#!/usr/bin/env python3
"""Remove the decomp's local copies of PsyQ declarations from the game files.

    python tools/strip_sdk_decls.py src/dh1/*.c

The decomp keeps its headers minimal, so each game file declares the PsyQ
types and functions it uses itself. In the port those come from PsyZ's SDK
headers (include/psyq/libspu.h), and the local copies clash with them. This
removes, at file scope only:

  - typedefs whose name PsyZ's headers also define (struct blocks included)
  - function prototypes whose name PsyZ's headers declare
  - macros PsyZ's headers also define (setaddr, addPrim, setPolyFT4, ...),
    whose decomp versions assume the PS1's 32-bit packet tags

Game types and game functions are left alone. tools/import_decomp.py runs
this after every import.
"""

import re
import sys
from pathlib import Path

PSYZ_INCLUDE = Path(__file__).resolve().parent.parent / "third_party/psyz/psyz/include"

TYPEDEF_TAIL = re.compile(r"}\s*(\w+)\s*;")
TYPEDEF_LINE = re.compile(r"^\s*typedef\b[^{;]*?\b(\w+)\s*(\[[^\]]*\])?\s*;", re.M)
MACRO_TYPE = re.compile(r"^#define\s+(\w+)\s+(struct\b|u_long\b)", re.M)
PROTO = re.compile(r"^[A-Za-z_][\w\s\*]*?\b(\w+)\s*\([^;{]*\)\s*;", re.M)
# functions returning a function pointer: void (*CdDataCallback(void (*)()))();
PROTO_FNPTR = re.compile(r"^[A-Za-z_][\w\s\*]*\(\s*\*\s*(\w+)\s*\(", re.M)


def sdk_names():
    types, funcs, macros = set(), set(), set()
    for h in PSYZ_INCLUDE.glob("*.h"):
        text = h.read_text(encoding="utf-8", errors="replace")
        text = re.sub(r"/\*.*?\*/", "", text, flags=re.S)
        text = re.sub(r"//[^\n]*", "", text)
        types.update(TYPEDEF_TAIL.findall(text))
        types.update(m.group(1) for m in TYPEDEF_LINE.finditer(text))
        types.update(m.group(1) for m in MACRO_TYPE.finditer(text))
        funcs.update(m.group(1) for m in PROTO.finditer(text))
        funcs.update(m.group(1) for m in PROTO_FNPTR.finditer(text))
        # libc.h etc. map open/read/... onto psyz_* names
        funcs.update(re.findall(r"^#define\s+(\w+)\s+psyz_\w+", text, re.M))
        macros.update(re.findall(r"^\s*#\s*define\s+(\w+)\(", text, re.M))
    # `extern void (*fp)(void);` reads as a function named `void`
    keywords = {"void", "char", "short", "int", "long", "unsigned", "signed",
                "float", "double", "const", "volatile", "extern", "static"}
    return types, funcs - types - keywords, macros


def strip(text, types, funcs, macros):
    lines = text.split("\n")
    out, i, removed = [], 0, []
    depth = 0
    while i < len(lines):
        line = lines[i]
        m = re.match(r"#\s*define\s+(\w+)\(", line)
        if m and m.group(1) in macros:
            removed.append(m.group(1) + "!")
            while lines[i].rstrip().endswith("\\"):
                i += 1
            i += 1
            continue
        if depth == 0 and re.match(r"typedef\s+(struct|union)\b[^;]*\{", line):
            # find the end of the block
            j, d = i, 0
            while True:
                d += lines[j].count("{") - lines[j].count("}")
                if d == 0 and ";" in lines[j]:
                    break
                j += 1
            m = TYPEDEF_TAIL.search(lines[j])
            if m and m.group(1) in types:
                removed.append(m.group(1))
                i = j + 1
                continue
            out.extend(lines[i:j + 1])
            i = j + 1
            continue
        if depth == 0:
            m = re.match(r"typedef\b[^{;]*?\b(\w+)\s*;", line)
            if m and m.group(1) in types:
                removed.append(m.group(1))
                i += 1
                continue
            # prototypes, possibly spanning lines
            if re.match(r"(extern\s+)?[A-Za-z_][\w\s\*]*?\b\w+\s*\(", line) and not line.rstrip().endswith("{"):
                j = i
                while ";" not in lines[j] and "{" not in lines[j] and j < i + 6:
                    j += 1
                block = "\n".join(lines[i:j + 1])
                m = re.match(r"(?:extern\s+)?[A-Za-z_][\w\s\*]*?\b(\w+)\s*\([^;{]*\)\s*;\s*(//.*)?$", block, re.S)
                if m and m.group(1) in funcs and not re.match(r"[^(]*\(\s*\*", block):
                    removed.append(m.group(1) + "()")
                    i = j + 1
                    continue
        depth += line.count("{") - line.count("}")
        out.append(line)
        i += 1
    return "\n".join(out), removed


def main():
    types, funcs, macros = sdk_names()
    total = 0
    for name in sys.argv[1:]:
        p = Path(name)
        new, removed = strip(p.read_text(encoding="utf-8"), types, funcs, macros)
        if removed:
            p.write_text(new, encoding="utf-8", newline="\n")
            total += len(removed)
            print(f"{p.name}: {len(removed)} removed")
    print(f"{total} declarations removed")


if __name__ == "__main__":
    main()
