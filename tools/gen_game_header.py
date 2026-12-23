#!/usr/bin/env python3
"""Write include/dh1.h: one prototype for every game function.

    python tools/gen_game_header.py

Needs a configured build (build/compile_commands.json); clang parses each
game file and reports its function definitions.

The decomp leans on C89 implicit declarations, and each file declares the
other files' functions itself, sometimes with different types. On a 64-bit
build an undeclared call returns int and cuts a returned pointer in half, so
the port gives every game function one prototype in include/dh1.h and
removes the files' own file-scope prototypes of those functions.

A signature that uses a type defined only in its own file goes in dh1.h when
the type is a named struct (`Foo *` becomes `struct Foo *`, with a forward
declaration). Signatures that use an unnamed struct typedef stay local; they
are listed at the end of the run so each one can be given a named struct.
tools/import_decomp.py runs this after tools/strip_sdk_decls.py.
"""

import json
import re
import shlex
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HEADER = ROOT / "include" / "dh1.h"
INCLUDE_LINE = '#include "dh1.h"'


def clang_ast(entry):
    args = [a.strip('"') for a in shlex.split(entry["command"], posix=False)]
    cmd, skip = [], False
    for a in args:
        if skip:
            skip = False
        elif a in ("-o", "-c", "-MF", "-MT", "-MQ"):
            skip = True
        elif a not in ("-MD", "-MMD"):
            cmd.append(a)
    cmd += ["-fsyntax-only", "-w", "-Wno-error", "-ferror-limit=0",
            "-Xclang", "-ast-dump=json", entry["file"]]
    p = subprocess.run(cmd, capture_output=True, text=True, encoding="utf-8",
                       errors="replace")
    return json.loads(p.stdout)


class Walker:
    """Track the current file through the JSON dump, which only prints a
    location's file when it differs from the previously printed one."""

    def __init__(self):
        self.file = None

    def _loc(self, loc):
        if not loc:
            return None
        for key in ("spellingLoc", "expansionLoc"):
            if key in loc:
                self._loc(loc[key])
        if "file" in loc:
            self.file = loc["file"]
        return loc.get("expansionLoc", loc)

    def visit(self, node):
        loc = self._loc(node.get("loc"))
        rng = node.get("range", {})
        b = self._loc(rng.get("begin"))
        file_at_begin = self.file
        e = self._loc(rng.get("end"))
        for child in node.get("inner", []):
            self.visit(child)
        return loc, b, e, file_at_begin


def file_decls(path, ast):
    """Top-level declarations written in `path` itself."""
    w = Walker()
    out = []
    for node in ast.get("inner", []):
        loc, b, e, f = w.visit(node)
        if node.get("isImplicit") or not f or Path(f).name != path.name:
            continue
        body = next((i for i in node.get("inner", []) if i["kind"] == "CompoundStmt"), None)
        out.append({
            "kind": node["kind"],
            "name": node.get("name"),
            "type": node.get("type", {}).get("qualType", ""),
            "static": node.get("storageClass") == "static",
            "begin": b["offset"] if b else None,
            "end": e["offset"] + e.get("tokLen", 0) if e else None,
            "body": body["range"]["begin"].get("expansionLoc", body["range"]["begin"])["offset"] if body else None,
        })
    return out


def end_of_statement(text, pos):
    """Index just past the ';' ending the declaration that reaches `pos`,
    plus the rest of the line when only whitespace follows."""
    semi = text.index(";", pos)
    nl = text.find("\n", semi)
    if nl != -1 and text[semi + 1:nl].strip() == "":
        return nl + 1
    return semi + 1


def kr_params(head):
    """`T f(a, b) T1 a; T2 b;` -> `T f(T1 a, T2 b)`, or None if `head` is
    already prototype style."""
    m = re.fullmatch(r"(.*?\b\w+\s*)\(([\w\s,]*)\)((?:[^;()]+;)+)\s*", head, re.S)
    if not m or not m.group(2).strip():
        return None
    names = [n.strip() for n in m.group(2).split(",")]
    types = {}
    for decl in m.group(3).split(";"):
        decl = " ".join(decl.split())
        if not decl:
            continue
        first = re.match(r"(.*?)(\**\s*\w+(?:\[[^\]]*\])*)$", decl.split(",")[0])
        base = first.group(1).strip()
        for part in decl[len(base):].split(","):
            part = part.strip()
            name = re.search(r"(\w+)(?:\[[^\]]*\])*$", part).group(1)
            types[name] = f"{base} {part}"
    params = ", ".join(" ".join(types.get(n, f"int {n}").split()) for n in names)
    return f"{m.group(1).rstrip()}({params})"


def rewrite_sources(files):
    """Source changes the header needs; returns what was changed.

    Old-style definitions get prototype-style heads: with a prototype in
    scope, `f(x) s16 x;` would clash (x is promoted to int). Unnamed struct
    typedefs that appear in function signatures get their typedef name as a
    tag, so dh1.h can name them as `struct Foo *`."""
    changed = []
    heads = set()
    for path, decls in files.items():
        text = path.read_text(encoding="utf-8")
        for d in decls:
            if d["kind"] == "FunctionDecl" and d["body"] is not None and not d["static"]:
                heads.update(re.findall(r"\b[A-Za-z_]\w*\b", text[d["begin"]:d["body"]]))
    for path, decls in files.items():
        text = path.read_text(encoding="utf-8")
        tags = {d["name"] for d in decls if d["kind"] == "RecordDecl" and d["name"]}
        for d in sorted(decls, key=lambda d: -(d["begin"] or 0)):
            if d["kind"] == "FunctionDecl" and d["body"] is not None:
                new = kr_params(text[d["begin"]:d["body"]])
                if new:
                    text = text[:d["begin"]] + new + " " + text[d["body"]:]
                    changed.append(f"{path.name}: {d['name']} (old-style definition)")
            elif d["kind"] == "TypedefDecl" and d["name"] in heads:
                m = re.match(r"typedef\s+(struct|union)\s*\{", text[d["begin"]:])
                if m and d["name"] not in tags:
                    at = d["begin"] + len(m.group(0)) - 1
                    text = text[:at] + d["name"] + " " + text[at:]
                    changed.append(f"{path.name}: {d['name']} (tagged)")
        path.write_text(text, encoding="utf-8", newline="\n")
    return changed


def main():
    cmds = json.load(open(ROOT / "build" / "compile_commands.json"))
    game = [c for c in cmds if Path(c["file"]).parent.name == "dh1"]
    for attempt in range(2):
        files = {Path(c["file"]): file_decls(Path(c["file"]), clang_ast(c)) for c in game}
        changed = rewrite_sources(files) if attempt == 0 else []
        if not changed:
            break
        print(f"rewrote {len(changed)} declarations")

    protos, forwards, local_only = {}, set(), []
    for path, decls in files.items():
        text = path.read_text(encoding="utf-8")
        named = {}   # typedef name -> struct tag, for typedefs of named structs
        unnamed = set()
        for d in decls:
            if d["kind"] == "TypedefDecl":
                # clang prints `typedef struct {...} Foo` as `struct Foo`, so
                # read the tag from the source
                m = re.match(r"typedef\s+(struct|union)\s+(\w+)", text[d["begin"]:])
                if m:
                    named[d["name"]] = f"{m.group(1)} {m.group(2)}"
                else:
                    unnamed.add(d["name"])
        records = {d["name"] for d in decls if d["kind"] == "RecordDecl" and d["name"]}
        for d in decls:
            if d["kind"] != "FunctionDecl" or d["body"] is None or d["static"]:
                continue
            head = " ".join(text[d["begin"]:d["body"]].split())
            ids = set(re.findall(r"\b[A-Za-z_]\w*\b", head))
            if ids & unnamed:
                local_only.append((d["name"], path.name, sorted(ids & unnamed)))
                continue
            for t in ids & set(named):
                head = re.sub(rf"(?<!struct )(?<!union )\b{t}\b", named[t], head)
                forwards.add(named[t])
            for t in ids & records:
                forwards.add(f"struct {t}")
            if d["name"] in protos:
                print(f"{d['name']} is defined twice", file=sys.stderr)
            protos[d["name"]] = (head + ";", path.name)

    lines = [
        "#ifndef DH1_H",
        "#define DH1_H",
        "",
        "/*",
        " * Prototypes for the game's functions, one each, written by",
        " * tools/gen_game_header.py from the definitions in src/dh1/.",
        " */",
        "",
        '#include "common.h"',
        '#include "psyq/libspu.h"',
        "",
    ]
    lines += [f"{f};" for f in sorted(forwards)]
    by_file = {}
    for name, (proto, fname) in protos.items():
        by_file.setdefault(fname, []).append((name, proto))
    for fname in sorted(by_file):
        lines += ["", f"/* {fname} */"]
        lines += [p for _, p in sorted(by_file[fname])]
    lines += ["", "#endif /* DH1_H */", ""]
    HEADER.write_text("\n".join(lines), encoding="utf-8", newline="\n")

    # Drop each file's own file-scope prototypes of functions dh1.h declares,
    # and include dh1.h.
    removed = 0
    for path, decls in files.items():
        text = path.read_text(encoding="utf-8")
        cuts = []
        for d in decls:
            if d["kind"] == "FunctionDecl" and d["body"] is None and d["name"] in protos:
                start = text.rfind("\n", 0, d["begin"]) + 1
                if text[start:d["begin"]].strip():
                    continue   # shares a line with something else
                cuts.append((start, end_of_statement(text, d["end"] - 1)))
        for start, end in sorted(cuts, reverse=True):
            text = text[:start] + text[end:]
        removed += len(cuts)
        if INCLUDE_LINE not in text:
            text = text.replace('#include "psyq/libspu.h"\n',
                                '#include "psyq/libspu.h"\n' + INCLUDE_LINE + "\n", 1)
        path.write_text(text, encoding="utf-8", newline="\n")

    print(f"dh1.h: {len(protos)} prototypes, {len(forwards)} forward declarations;"
          f" removed {removed} local prototypes")
    if local_only:
        print(f"{len(local_only)} functions use an unnamed struct type and keep local prototypes:")
        for name, fname, types in sorted(local_only, key=lambda x: (x[1], x[0])):
            print(f"  {fname}: {name} ({', '.join(types)})")
    return 0


if __name__ == "__main__":
    sys.exit(main())
