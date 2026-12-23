#!/usr/bin/env python3
"""Make symbols that are fixed entries of one pointer table use the table.

    python tools/slot_table.py TABLE BASE_HEX COUNT ELEM_TYPE src/dh1/*.c
    python tools/slot_table.py D_801F7D24_slots 801F7D24 128 "void *" src/dh1/*.c

On the PS1 a table of COUNT 4-byte pointers at BASE has entries the decomp
names as separate globals (D_801F7D44 is entry 8 of the table at
0x801F7D24). With 8-byte pointers those addresses no longer line up, so each
file's `extern T NAME;` (or `extern struct {...} NAME;`) becomes a typed macro
over the entry, `#define NAME (*(T *)&TABLE[index])`, and the table is
declared after `#include "dh1.h"`.
"""
import re
import sys
from pathlib import Path

table, base, count, elem = sys.argv[1], int(sys.argv[2], 16), int(sys.argv[3]), sys.argv[4]
files = [Path(f) for f in sys.argv[5:]]


def slot(name):
    a = int(name[2:], 16)
    if base <= a < base + 4 * count and (a - base) % 4 == 0:
        return (a - base) // 4
    return None


def macro(name, decl_type, is_array, idx):
    """decl_type: the type of the slot, e.g. 'struct Task *volatile'."""
    if is_array:
        return f"#define {name} (({decl_type} *)&{table}[{idx}])"
    return f"#define {name} (*({decl_type} *)&{table}[{idx}])"


report = []
for f in files:
    text = f.read_text(encoding="utf-8")
    out = []
    lines = text.split("\n")
    i = 0
    depth = 0
    while i < len(lines):
        line = lines[i]
        if depth == 0:
            # single line: extern TYPE NAME;  extern TYPE NAME[];
            m = re.match(r"^extern\s+(.+?)\s*\b(D_[0-9A-F]{8})\s*(\[[^\]]*\])?\s*;\s*$", line)
            if m and slot(m.group(2)) is not None and "{" not in line:
                t, name, arr = m.group(1), m.group(2), m.group(3)
                out.append(macro(name, t.strip(), bool(arr), slot(name)))
                report.append(f"{f.name}: {name} -> [{slot(name)}] ({t.strip()}{' []' if arr else ''})")
                i += 1
                continue
            # multi-line: extern struct {...} *NAME;  or  extern struct {...} NAME;
            if re.match(r"^extern\s+(struct|union)\s*(\w+\s*)?\{\s*$", line):
                j, d = i, 0
                while True:
                    d += lines[j].count("{") - lines[j].count("}")
                    if d == 0 and ";" in lines[j]:
                        break
                    j += 1
                m = re.match(r"^\}\s*(\*?)\s*(D_[0-9A-F]{8})\s*;\s*$", lines[j])
                if m and slot(m.group(2)) is not None:
                    star, name = m.group(1), m.group(2)
                    head = re.sub(r"^extern\s+", "typedef ", line)
                    out.append(head)
                    out.extend(lines[i + 1:j])
                    out.append(f"}} {star}{name}_t;")
                    out.append(macro(name, f"{name}_t", False, slot(name)))
                    report.append(f"{f.name}: {name} -> [{slot(name)}] (struct{' *' if star else ''})")
                    i = j + 1
                    continue
        depth += line.count("{") - line.count("}")
        out.append(line)
        i += 1
    new = "\n".join(out)
    if new != text:
        decl = f"extern {elem} {table}[{count}];\n"
        if decl not in new:
            new = new.replace('#include "dh1.h"\n', '#include "dh1.h"\n' + decl, 1)
        f.write_text(new, encoding="utf-8", newline="\n")
print("\n".join(report))
print(len(report), "declarations")
