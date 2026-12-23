#!/usr/bin/env python3
"""Turn `extern` declarations of undefined globals into definitions.

    python tools/define_globals.py <decomp checkout>

In the decomp a global is only an address in the linker script or a blob of
the original executable, so every game file declares it `extern`. A native
build needs one definition. This picks the file that owns each undefined
global, drops the `extern` there and gives open arrays their length, which is
the distance to the next object in the original executable divided by the
size of an element on the PS1. Only globals the port
uses count: the decomp's other symbols are often fields or elements of the
object before them. The BSS and initialised data that holds pointers are defined this way. All
other initialised data stays extern: tools/gen_exe_data.py places those names
inside one image of the player's DH1.EXE, in the original layout, because the
game also indexes from one table into the next.

A few names point inside another global (ALIASES): the original code reads a
field or a table column directly. Those become macros over the outer object,
in every file that declared them.

Needs the decomp's build/dh1.elf for the symbol addresses. Prints the globals
whose declared type is larger than the room they have, which means two
symbols name parts of one object.
"""

import re
import subprocess
import sys
from pathlib import Path

from dwarf_types import OUT, ROOT, compile_units

SRC = ROOT / "src" / "dh1"
EXE_DATA = (0x8007A6E4, 0x800A2D00)
BSS_END = 0x80200000
SYM = re.compile(r"\bD_[0-9A-F]{8}\b")
POINTER_TABLES = {"D_8007FF9C", "D_8008001C"}
# defined by the port: data that has to be converted when it is loaded
# (src/port/exe_data.c)
PORT_DEFINED = {
    "D_80087CA8", "D_80080F24", "D_8007F9A8", "D_8007FB14", "D_8007FC48",
    "D_8007FDB4", "D_80084B64", "D_80084C74", "D_80084D84", "D_80084E94",
    "D_80084FA4", "D_800850B4", "D_80087A88", "D_80087B98", "D_8008AA08",
    "D_8008AB18", "D_8008AC28", "D_8008AD38", "D_8008AE48", "D_8008AF58",
    "D_8008B068", "D_8008B178", "D_801F7D24_slots",
}
# data sections of the executable by owning file (decomp's config/dh1.yaml)
DATA = [(0x8007C268, "main.c"), (0x8007C3BC, "dh1.c"), (0x80085370, "end.c")]


# inner name: outer name. The offset is the same on the PS1 and natively (none
# of these has a pointer field in front of it), except in tables of pointers.
ALIASES = {
    "D_8007C4FE": "D_8007C4FC", "D_8007C500": "D_8007C4FC",
    "D_80080E32": "D_80080E30", "D_800A2FC6": "D_800A2FC4",
    "D_800A34F8": "D_800A34F4", "D_800A79F2": "D_800A79F0",
    "D_800A79F4": "D_800A79F0", "D_800A79FE": "D_800A79F0",
    "D_800A7A28": "D_800A7A20", "D_801F9EE6": "D_801F985C",
    "D_801C1F1A": "D_801C1F14",
    **dict.fromkeys(["D_801C0986", "D_801C098A", "D_801C0A54", "D_801C0A5C",
                     "D_801C0A60", "D_801C0A74", "D_801C0B08", "D_801C0B10",
                     "D_801C0B14", "D_801C0B2C"], "D_801C0964"),
    **dict.fromkeys(["D_801C1B9E", "D_801C1E2C", "D_801C1E2E", "D_801C1E30",
                     "D_801C1E32", "D_801C1E34"], "D_801C1B9C"),
    "D_800A3146": "D_800A3144", "D_800A32AE": "D_800A32AC",
    # the options: main.c clears 32 entries
    **dict.fromkeys([f"D_801C1{n:03X}" for n in range(0xED6, 0xF14, 2)], "D_801C1ED4"),
    # tables of 32 polygon routines, entered in the middle
    "D_8007FFB4": "D_8007FF9C", "D_8008008C": "D_8008001C",
}


def replace_aliases(text, addrs):
    """Turn the extern declarations of ALIASES names into macros."""
    for a, b in reversed(list(statements(text))):
        st = text[a:b]
        names = [s for s in SYM.findall(st) if s in ALIASES]
        if not names:
            continue
        fn = re.fullmatch(r"extern\s+(\w+) \(\*(D_\w{8})(\[\w*\])?\)(\(.*\));", st)
        m = re.fullmatch(r"extern\s+([\w ]+?\s*\**)\s*(D_\w{8})(\[\w*\])?;", st)
        if fn:
            ptype, s, arr = f"{fn[1]} (**){fn[4]}", fn[2], fn[3]
        elif m:
            ptype, s, arr = f"{m[1].strip()} *", m[2], m[3]
        elif all(s in ALIASES for s in SYM.findall(st)):
            # extern s16 A, B, C;
            ctype = st.split()[1]
            defs = []
            for s in names:
                o = ALIASES[s]
                defs.append(f"#define {s} (*({ctype} *)({o}_bytes + {addrs[s] - addrs[o]:#x}))")
            text = text[:a] + "\n".join(defs) + text[b:]
            continue
        else:
            raise SystemExit(f"cannot alias: {st}")
        outer = ALIASES[s]
        off = addrs[s] - addrs[outer]
        off = f"{off // 4} * sizeof(void *)" if outer in POINTER_TABLES else f"{off:#x}"
        view = f"({ptype})({outer}_bytes + {off})"
        text = (text[:a] + f"#define {s} " + (f"({view})" if arr else f"(*{view})")
                + text[b:])
    return text


def statements(text):
    """(start, end) of every file-scope statement that begins with extern."""
    for m in re.finditer(r"^extern\b", text, re.M):
        depth, i = 0, m.end()
        while text[i] != ";" or depth:
            depth += {"{": 1, "}": -1}.get(text[i], 0)
            i += 1
        yield m.start(), i + 1


def symbol_addresses(decomp):
    out = subprocess.run(["llvm-nm", str(decomp / "build" / "dh1.elf")],
                         capture_output=True, text=True, check=True).stdout
    return {p[2]: int(p[0], 16) for p in (l.split() for l in out.splitlines())
            if len(p) == 3 and not p[2].startswith(".L")}


def undefined():
    """Compile the files as they are now and list the globals nobody defines."""
    files = sorted(SRC.glob("*.c"))
    compile_units(files)
    objs = [str(OUT / (p.stem + ".o")) for p in files]
    out = subprocess.run(["llvm-nm", *objs], capture_output=True, text=True, check=True).stdout
    und, defd = set(), set()
    for l in out.splitlines():
        p = l.split()
        if len(p) == 2 and p[0] == "U":
            und.add(p[1].removeprefix(".refptr."))
        elif len(p) == 3:
            defd.add(p[2])
    return {s for s in und - defd if SYM.fullmatch(s)}


def main():
    decomp = Path(sys.argv[1])
    addrs = symbol_addresses(decomp)
    texts = {p.name: p.read_text(encoding="utf-8") for p in sorted(SRC.glob("*.c"))}
    texts = {f: replace_aliases(t, addrs) for f, t in texts.items()}
    for f, t in texts.items():
        (SRC / f).write_text(t, encoding="utf-8", newline="\n")
    todo = undefined() - PORT_DEFINED
    used = set(SYM.findall(re.sub(r"^#define.*|^INCLUDE_.*", "", "\n".join(texts.values()), flags=re.M)))
    order = sorted({addrs[s] for s in used - set(ALIASES) if s in addrs})

    decls = {}
    for f, t in texts.items():
        for a, b in statements(t):
            names = SYM.findall(re.sub(r"\{.*\}", "", t[a:b], flags=re.S))
            for s in names:
                decls.setdefault(s, []).append((f, a, b, names))

    edits, owner = {}, {}
    for s in sorted(todo):
        if s not in decls:
            print(f"no file-scope declaration: {s}")
            continue
        best = None
        for f, a, b, names in decls[s]:
            text = texts[f][a:b]
            score = (any(x not in todo or (x in owner and owner[x] != (f, a)) for x in names),
                     "void *" in text, "char " in text or "u8 " in text,
                     re.search(r"\bstruct \w+ [*D]", text) is not None,
                     not any(f == n for lo, n in DATA if addrs[s] >= lo), a)
            if best is None or score < best[0]:
                best = (score, f, a, b, names)
        score, f, a, b, names = best
        if score[0]:
            # shares its statement with globals defined elsewhere
            print(f"split by hand: {s} in {f}: {texts[f][a:b]}")
            continue
        owner[s] = (f, a)
        edits.setdefault(f, {})[a] = b

    def write(lengths):
        for f, spans in edits.items():
            t = texts[f]
            for a in sorted(spans, reverse=True):
                b = spans[a]
                st = t[a:b].removeprefix("extern ")
                st = re.sub(r"\b(D_[0-9A-F]{8})\[\]",
                            lambda m: f"{m[1]}[{lengths.get(m[1], 1)}]", st)
                t = t[:a] + st + t[b:]
            (SRC / f).write_text(t, encoding="utf-8", newline="\n")

    write({})
    units = compile_units([SRC / f for f in edits])
    lengths, tight = {}, []
    for s, (f, a) in list(owner.items()):
        u = units[f]
        ns, ps, al, fields = u.layout(u.vars[s])
        if EXE_DATA[0] <= addrs[s] < EXE_DATA[1] and not any(k == "ptr" for _, _, k, _ in fields):
            edits[f].pop(a, None)
            del owner[s]
            continue
        nxt = next((x for x in order if x > addrs[s]), BSS_END)
        room = nxt - addrs[s]
        if re.search(rf"\b{s}\[\]", texts[f][a:edits[f][a]]):
            n = max(room // ps, 1)
            lengths[s] = n if n < 10 else hex(n)
            if room % ps >= al and room % ps:
                tight.append(f"{s} ({f}): {room:#x} bytes is not a multiple of {ps:#x}")
        if ps > room:
            tight.append(f"{s} ({f}): needs {ps:#x}, next symbol after {room:#x}")
    write(lengths)
    print(f"defined {len(owner)} of {len(todo)}")
    if "-v" in sys.argv:
        for s in sorted(lengths):
            print(f"  {s}[{lengths[s]}]")
    print("\n".join(tight))


if __name__ == "__main__":
    main()
