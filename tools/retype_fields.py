#!/usr/bin/env python3
"""Turn integer struct fields that are given pointers into pointer fields.

    cmake --build build --target dh1-game -- -k 0 > build.log 2>&1
    python tools/retype_fields.py build.log [--dry]

The game keeps many pointers in s32 fields. Once the source of such a value
has a pointer type, each store into the field is an error ("incompatible
pointer to integer conversion assigning to 's32' from 'T *'"). For every such
error clang resolves the left side to its field declaration, whichever struct
copy and file it is in, and `s32 name[...];` becomes `T *name[...];`.
Run from the repository root with a configured build.
"""
import json
import re
import shlex
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path.cwd()
log = Path(sys.argv[1]).read_text(encoding="utf-8", errors="replace")
dry = "--dry" in sys.argv
ERR = re.compile(r"^(\S+?\.c):(\d+):(\d+): error: incompatible pointer to integer conversion assigning to '([^']+)'(?: \(aka '[^']+'\))? from '([^']+?)'(?: \(aka '[^']+'\))?", re.M)
errs = defaultdict(list)
for m in ERR.finditer(log):
    errs[Path(m.group(1)).resolve()].append((int(m.group(2)), int(m.group(3)), m.group(5)))

cmds = {Path(c["file"]).resolve(): c for c in json.load(open(ROOT / "build/compile_commands.json"))}


def ast(path):
    c = cmds[path]
    args = [a.strip('"') for a in shlex.split(c["command"], posix=False)]
    out, skip = [], False
    for a in args:
        if skip: skip = False; continue
        if a in ("-o", "-c", "-MF", "-MT", "-MQ"): skip = True; continue
        if a in ("-MD", "-MMD"): continue
        out.append(a)
    out += ["-fsyntax-only", "-w", "-Wno-error", "-Wno-error=int-conversion", "-Wno-error=incompatible-pointer-types", "-ferror-limit=0", "-Xclang", "-ast-dump=json", str(path)]
    return json.loads(subprocess.run(out, capture_output=True, text=True, encoding="utf-8", errors="replace").stdout)


class W:
    def __init__(s): s.file = None; s.line = None
    def loc(s, l):
        if not l: return None
        for k in ("spellingLoc", "expansionLoc"):
            if k in l: s.loc(l[k])
        if "file" in l: s.file = l["file"]
        if "line" in l: s.line = l["line"]
        return (s.file, s.line, l.get("expansionLoc", l).get("col"))


changes = defaultdict(set)   # file -> {(line, field name, pointer type)}
for path, lst in errs.items():
    tree = ast(path)
    w = W()
    fields = {}       # FieldDecl id -> (file, line, name)
    assigns = []      # (start of the assignment, its left side)

    def visit(n):
        l = w.loc(n.get("loc"))
        r = n.get("range", {})
        b = w.loc(r.get("begin"))
        w.loc(r.get("end"))
        if n.get("kind") == "FieldDecl":
            fields[n["id"]] = (l[0], l[1], n.get("name"))
        kids = n.get("inner", [])
        if n.get("kind") in ("BinaryOperator",) and n.get("opcode") == "=":
            assigns.append((b, kids[0] if kids else None))
        for k in kids:
            visit(k)
    visit(tree)

    def member_of(expr):
        while expr is not None:
            if expr["kind"] == "MemberExpr":
                return expr.get("referencedMemberDecl")
            if expr["kind"] in ("ArraySubscriptExpr", "ImplicitCastExpr", "ParenExpr"):
                expr = expr.get("inner", [None])[0]
                continue
            return None
        return None

    for line, col, ptype in lst:
        hit, best = None, -1
        for l, lhs in assigns:
            if l and l[0] and Path(l[0]).resolve() == path and l[1] == line and l[2] is not None and best < l[2] <= col:
                hit, best = member_of(lhs), l[2]
        if hit is None or hit not in fields:
            print(f"unresolved {path.name}:{line}")
            continue
        f, fl, name = fields[hit]
        changes[Path(f).resolve()].add((fl, name, ptype))

for f, items in changes.items():
    lines = f.read_text(encoding="utf-8").split("\n")
    for fl, name, ptype in sorted(items):
        old = lines[fl - 1]
        base = ptype[:ptype.index("[")].strip() if ptype.endswith("]") else ptype.rstrip().rstrip("*").rstrip()
        new = re.sub(rf"^(\s*)(?:volatile\s+)?(?:unsigned\s+|signed\s+)?\w+\s+{name}\b", rf"\g<1>{base} *{name}", old)
        print(f"{f.name}:{fl}: {old.strip()}  ->  {new.strip()}")
        lines[fl - 1] = new
    if not dry:
        f.write_text("\n".join(lines), encoding="utf-8", newline="\n")
