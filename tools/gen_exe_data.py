#!/usr/bin/env python3
"""Write src/port/exe_symbols.c: where the game's initialised data lives.

    python tools/gen_exe_data.py <decomp checkout>

The port has no copy of the original executable's data. At startup
src/port/exe_data.c reads the player's DH1.EXE into `exe_image`. The file
written here holds only names, addresses and layouts:

  - every data symbol without pointers, as a name for its place in exe_image
    (same order and distances as on the PS1, since the game also indexes from
    one table into the next)
  - for tables that hold pointers, where each field goes in the native table
  - the game functions those tables point to, by PS1 address

Run it after tools/define_globals.py, and again when a table's type changes.
Needs the decomp's build/dh1.elf and disc/DH1.EXE.
"""

import re
import struct
import subprocess
import sys
from pathlib import Path

from define_globals import ALIASES, EXE_DATA, PORT_DEFINED, SRC, SYM, symbol_addresses
from dwarf_types import OUT, ROOT, compile_units

TEXT = 0x8001D500


def main():
    decomp = Path(sys.argv[1])
    addrs = symbol_addresses(decomp)
    exe = (decomp / "disc" / "DH1.EXE").read_bytes()[0x800:]
    files = sorted(SRC.glob("*.c"))
    units = compile_units(files)
    objs = [str(OUT / (p.stem + ".o")) for p in files]
    out = subprocess.run(["llvm-nm", *objs], capture_output=True, text=True, check=True).stdout
    und, defd = set(), set()
    for line in out.splitlines():
        p = line.split()
        if len(p) == 2 and p[0] == "U":
            und.add(p[1].removeprefix(".refptr."))
        elif len(p) == 3:
            defd.add(p[2])

    def in_exe(s):
        return s in addrs and EXE_DATA[0] <= addrs[s] < EXE_DATA[1]

    plain = sorted((addrs[s], s) for s in und - defd if in_exe(s) and s not in PORT_DEFINED)
    tables = []
    for s in sorted((s for s in defd if in_exe(s) and SYM.fullmatch(s)), key=addrs.get):
        for u in units.values():
            t = u.vars.get(s)
            if t is None:
                continue
            a = u.strip(t)
            count = 1
            if a.tag == "array_type":
                for d in u.dims(a):
                    count *= d
                elem = u.type_of(a)
            else:
                elem = t
            if count == 0:
                continue
            ns, ps, _, fields = u.layout(elem)
            if any(f[2] == "ptr" for f in fields):
                tables.append((s, count, ns, ps, fields))
            break

    funcs = {a: n for n, a in addrs.items()
             if n.startswith("func_") and TEXT <= a < EXE_DATA[0] and n in defd}
    used = set()
    lo = EXE_DATA[0]
    for i in range(lo - TEXT, EXE_DATA[1] - TEXT, 4):
        w = struct.unpack_from("<I", exe, i)[0]
        if w in funcs:
            used.add(w)

    o = ["/* Written by tools/gen_exe_data.py. Do not edit. */", "",
         '#include "exe_data.h"', "",
         "/* data without pointers: names for places in exe_image */",
         "__asm__(", '    ".bss\\n"', '    ".balign 16\\n"', '    ".globl exe_image\\n"',
         '    "exe_image:\\n"', f'    ".space {EXE_DATA[1] - EXE_DATA[0]:#x}\\n"']
    for a, s in plain:
        o.append(f'    ".globl {s}\\n.set {s}, exe_image + {a - EXE_DATA[0]:#x}\\n"')
    o += ['    ".text\\n");', "", "/* tables with pointers */"]
    for s, *_ in tables:
        o.append(f"extern u8 {s}[];")
    for s, count, ns, ps, fields in tables:
        o.append(f"static const ExeField {s}_fields[] = {{")
        o += [f"    {{ {n:#x}, {p:#x}, {size if k == 'raw' else 0} }}," for n, p, k, size in fields]
        o.append("};")
    o += ["", "const ExeTable exe_tables[] = {"]
    for s, count, ns, ps, fields in tables:
        o.append(f"    {{ {s}, {addrs[s]:#x}, {count}, {ns:#x}, {ps:#x}, {len(fields)}, {s}_fields }},")
    o += ["};", f"const int exe_table_count = {len(tables)};", "",
          "/* functions the tables point to */"]
    o += [f"extern void {funcs[a]}(void);" for a in sorted(used)]
    o += ["", "const ExeFunc exe_funcs[] = {"]
    o += [f"    {{ {a:#x}, {funcs[a]} }}," for a in sorted(used)]
    o += ["};", f"const int exe_func_count = {len(used)};", ""]
    dest = ROOT / "src" / "port" / "exe_symbols.c"
    dest.write_text("\n".join(o), encoding="utf-8", newline="\n")
    print(f"{len(plain)} plain symbols, {len(tables)} tables, {len(used)} functions")

    # pointers to functions the port does not have
    for s, count, ns, ps, fields in tables:
        for i in range(count):
            for _, p, k, _ in fields:
                w = struct.unpack_from("<I", exe, addrs[s] + i * ps + p - TEXT)[0]
                if k == "ptr" and w and w not in funcs and not EXE_DATA[0] <= w < EXE_DATA[1]:
                    print(f"unknown pointer {w:#x} in {s}[{i}]")


if __name__ == "__main__":
    main()
