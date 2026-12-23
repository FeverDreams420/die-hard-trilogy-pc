"""Read C type layouts from the debug info of a compiled game file.

Shared by define_globals.py and gen_exe_data.py. The PS1 layout of a type
follows from its native one: pointers are 4 bytes, everything else keeps its
size, and a struct's fields are packed with their natural alignment.
"""

import hashlib
import json
import pickle
import re
import shutil
import subprocess
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "build" / "dwarf"
DIE = re.compile(r"^ <(\d+)><([0-9a-f]+)>: Abbrev Number: \d+(?: \((\w+)\))?")
ATTR = re.compile(r"^    <[0-9a-f]+>\s+(DW_AT_\w+)\s*: (.*)$")


def find_objdump():
    for name in ("objdump", r"C:\msys64\mingw64\bin\objdump.exe"):
        p = shutil.which(name)
        if p:
            v = subprocess.run([p, "--version"], capture_output=True, text=True).stdout
            if "GNU objdump" in v:
                return p
    raise SystemExit("GNU objdump (binutils) is needed to read the debug info")


class Die:
    __slots__ = ("tag", "attrs", "children")

    def __init__(self, tag):
        self.tag, self.attrs, self.children = tag, {}, []

    @property
    def name(self):
        return self.attrs.get("DW_AT_name")


class Unit:
    """The types and variables of one source file."""

    def __init__(self, text):
        self.dies, self.vars = {}, {}
        stack, cur = [], None
        for line in text.splitlines():
            m = DIE.match(line)
            if m:
                if m.group(3) is None:
                    cur = None
                    continue
                depth = int(m.group(1))
                cur = Die(m.group(3)[7:])
                self.dies[int(m.group(2), 16)] = cur
                del stack[depth:]
                if stack:
                    stack[-1].children.append(cur)
                stack.append(cur)
                continue
            m = ATTR.match(line)
            if m and cur is not None:
                v = m.group(2).strip()
                if v.startswith("(indirect string"):
                    v = v.split("): ", 1)[1]
                cur.attrs[m.group(1)] = v
        for d in stack[0].children if stack else []:
            if d.tag == "variable" and d.name:
                self.vars[d.name] = self.type_of(d)

    def type_of(self, die):
        t = die.attrs.get("DW_AT_type")
        return self.dies[int(t.strip("<>").replace("0x", ""), 16)] if t else None

    def strip(self, t):
        while t is not None and t.tag in ("typedef", "const_type", "volatile_type"):
            t = self.type_of(t)
        return t

    @staticmethod
    def num(die, attr, default=0):
        v = die.attrs.get(attr)
        return int(v.split()[0], 0) if v else default

    def dims(self, t):
        return [self.num(c, "DW_AT_count", 0) or
                (self.num(c, "DW_AT_upper_bound", -1) + 1)
                for c in t.children if c.tag == "subrange_type"]

    def layout(self, t):
        """(native size, PS1 size, PS1 alignment, fields); fields are
        (native offset, PS1 offset, kind, size), kind 'raw' or 'ptr'."""
        t = self.strip(t)
        if t is None:
            return 1, 1, 1, [(0, 0, "raw", 1)]
        if t.tag == "pointer_type":
            return 8, 4, 4, [(0, 0, "ptr", 8)]
        if t.tag in ("base_type", "enumeration_type"):
            n = self.num(t, "DW_AT_byte_size")
            return n, n, n, [(0, 0, "raw", n)]
        if t.tag == "array_type":
            n = 1
            for d in self.dims(t):
                n *= d
            es, ps, al, ef = self.layout(self.type_of(t))
            if len(ef) == 1 and ef[0][2] == "raw" and es == ps:
                return n * es, n * ps, al, ([(0, 0, "raw", n * es)] if n else [])
            return n * es, n * ps, al, [(i * es + a, i * ps + b, k, s)
                                        for i in range(n) for a, b, k, s in ef]
        if t.tag in ("structure_type", "union_type"):
            size = self.num(t, "DW_AT_byte_size")
            off, align, fields = 0, 1, []
            members = [c for c in t.children if c.tag == "member"]
            if any("DW_AT_data_bit_offset" in c.attrs or "DW_AT_bit_size" in c.attrs
                   for c in members):
                return size, size, 4, [(0, 0, "raw", size)]
            for i, c in enumerate(members):
                ns, ps, al, f = self.layout(self.type_of(c))
                # PsyZ's 16-byte packet tag is one word on the PS1
                if c.name == "len" and i and members[i - 1].name == "tag":
                    ps, f = 0, []
                elif c.name == "tag" and ns == 8:
                    ps, al, f = 4, 4, []
                elif (c.name or "").startswith("native_"):
                    ps, al, f = 0, 1, []    # room the PS1 struct does not have
                pos = 0 if t.tag == "union_type" else -(-off // al) * al
                base = self.num(c, "DW_AT_data_member_location")
                align = max(align, al)
                if t.tag == "union_type":
                    off = max(off, ps)
                    if any(k == "ptr" for _, _, k, _ in f) or not fields:
                        fields = [(base + a, pos + b, k, s) for a, b, k, s in f]
                else:
                    off = pos + ps
                    fields += [(base + a, pos + b, k, s) for a, b, k, s in f]
            return size, -(-off // align) * align, align, fields
        if t.tag == "subroutine_type":
            return 1, 1, 1, []
        raise ValueError(t.tag)


def compile_units(files):
    """Compile the game files with DWARF 4 and return {file name: Unit}."""
    objdump = find_objdump()
    OUT.mkdir(parents=True, exist_ok=True)
    cmds = {Path(e["file"]).name: e for e in
            json.loads((ROOT / "build" / "compile_commands.json").read_text())}
    headers = b"".join(f.read_bytes() for f in sorted((ROOT / "include").rglob("*.h")))
    headers += Path(__file__).read_bytes()
    any_cmd = next(e for e in cmds.values() if "dh1-game" in e["command"])

    def one(path):
        path = Path(path)
        cmd = any_cmd["command"].split(" -o ")[0].replace(" -O2 ", " -O0 ").replace(" -g ", " ")
        if path.name == "main.c":
            cmd += " -Dmain=dh1_main"
        obj = OUT / (path.stem + ".o")
        # Skip files that have not changed since the last run.
        key = hashlib.sha1(headers + cmd.encode() + path.read_bytes()).hexdigest()
        cache = OUT / f"{path.stem}.{key}.pickle"
        if cache.exists():
            unit, code = pickle.loads(cache.read_bytes())
            obj.write_bytes(code)
            return path.name, unit
        r = subprocess.run(f'{cmd} -w -gdwarf-4 -o "{obj}" -c "{path}"',
                           capture_output=True, text=True, cwd=any_cmd["directory"])
        if r.returncode:
            raise SystemExit(f"{path.name}:\n{r.stderr[:4000]}")
        d = subprocess.run([objdump, "--dwarf=info", str(obj)], capture_output=True,
                           text=True, errors="replace")
        unit = Unit(d.stdout)
        for old in sorted(OUT.glob(path.stem + ".*.pickle"), key=lambda f: f.stat().st_mtime)[:-3]:
            old.unlink()
        cache.write_bytes(pickle.dumps((unit, obj.read_bytes())))
        return path.name, unit

    with ThreadPoolExecutor(3) as pool:
        return dict(pool.map(one, files))
