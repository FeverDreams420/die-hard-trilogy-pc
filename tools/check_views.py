#!/usr/bin/env python3
"""Find structs that describe the same object but disagree on 64-bit.

    python tools/check_views.py [--fix [--dry]]

The decomp describes one object through many structs, each with the fields one
function needs and byte arrays for the rest. On the PS1 they line up by
construction. Natively a pointer takes 8 bytes, so a struct that has a pointer
where another has padding moves every field after it.

The tool reads each pointer cast from clang's AST and groups the struct types
that are used on the same memory: a direct cast from one to the other, or
casts from the same untyped source (a task's data, a void * variable, field,
parameter or return value). For every pair in a group it reports fields with
the same PS1 offset and a different native offset. It also reports raw byte
offsets into structs (`*(s16 *)((u8 *)obj + 0x24)`) that are wrong natively.

--fix splits the padding of the structs that are wrong so that it holds the
pointers the other views show. With --dry it only prints them.
"""

import re
import subprocess
import sys
from collections import defaultdict
from concurrent.futures import ThreadPoolExecutor
from itertools import combinations

from dwarf_types import ROOT, compile_units

SRC = ROOT / "src" / "dh1"
OUT = ROOT / "build" / "ast"
LINE = re.compile(r"^([ |`\-]*?)([A-Z]\w+) 0x[0-9a-f]+ ?(.*)$")
QUOTED = re.compile(r"'([^']*)'(?::'([^']*)')?")
SPAWN = {"func_80021264": 0, "func_80021358": 0, "func_80021454": 1}
# memory cursors and allocators: every kind of data passes through them
CURSORS = {"D_800A33E4", "D_800A3304", "D_800A310C", "D_800A3154", "D_800A3374", "D_800A30A4",
           "D_800A340C", "func_8001FE84", "func_8003E414", "func_8003219C", "func_8001FF20"}
# task functions that start over with the task's data in a new layout
RESTART = {"func_80063E0C", "func_800619C8"}
# handlers called only through a table of the executable: (parameter, view the
# caller has of it, functions)
TABLES = [
    # D_8008008C: set up a level record
    (0, ("dh1_2b.c", "Unk800584A4"), """func_80058C04 func_80033490 func_80056C94 func_800358F0 func_800360C8
        func_800582A0 func_800584A4 func_80058898 func_8005942C func_80059540 func_80059BC4 func_800365C0
        func_80036688 func_80036918"""),
    # D_80080254: draw the record that stands in a map cell
    (2, ("dh1_2b.c", "GridCell"), """func_800325DC func_80032770 func_80058E74 func_800328C0 func_8005704C
        func_80035B38 func_8003614C func_800583AC func_80058520 func_800589E8 func_800594E4 func_8005963C
        func_80059D64 func_80036644 func_800369B8"""),
]
# menu entries (tables D_80087A88 and D_80087B98) that run inside the menu's task
MENU_TASK, MENU_ENTRIES = "func_800680A4", ("func_80068540", "func_800685FC", "func_800688B4")
CURRENT, RESUME = "D_800A317C", "D_800A34A4"
# library types and types used as plain vectors at the start of objects
PLAIN = re.compile(r"^(SVECTOR|VECTOR|MATRIX|CVECTOR|DVECTOR|RECT|Vec\w*|POLY_\w+|SPRT\w*|TILE\w*|LINE_\w+|DR_\w+|"
                   r"P_TAG|O_TAG|OT_TYPE|Cdl\w+|Spu\w+|Unk800A317CVals|FILE|DISPENV|DRAWENV|va_list)$")


class Node:
    __slots__ = ("kind", "text", "kids", "parent")

    def __init__(self, kind, text):
        self.kind, self.text, self.kids = kind, text, []


def parse_ast(text):
    root, stack = Node("Root", ""), []
    for line in text.splitlines():
        m = LINE.match(line)
        if not m:
            continue
        depth = len(m[1]) // 2
        n = Node(m[2], m[3])
        del stack[depth:]
        (stack[-1] if stack else root).kids.append(n)
        while len(stack) < depth:
            stack.append(n)
        stack.append(n)
    return root


def struct_ptr(ty):
    """The struct name of a single pointer type, else None."""
    m = re.fullmatch(r"(?:const |volatile )*(?:struct |union )?(\w+) \*(?:const|volatile)?", ty)
    return m[1] if m else None


class File:
    def __init__(self, path, unit, facts):
        self.name, self.unit, self.facts = path.name, unit, facts
        self.types = {}
        for d in unit.dies.values():
            if d.name and d.tag in ("typedef", "structure_type", "union_type"):
                t = unit.strip(d)
                if t is not None and t.tag in ("structure_type", "union_type") and \
                        any(c.tag == "member" for c in t.children):
                    self.types.setdefault(d.name, t)
        # unnamed structs that a field points to are known by that field
        named = {id(t) for t in self.types.values()}
        for name, t in list(self.types.items()):
            for c in t.children:
                s = unit.strip(unit.type_of(c)) if c.tag == "member" else None
                if s is not None and s.tag == "pointer_type":
                    to = unit.type_of(s)
                    to = unit.strip(to) if to is not None else None
                    if to is not None and to.tag in ("structure_type", "union_type") and id(to) not in named and \
                            any(k.tag == "member" for k in to.children):
                        self.types[f"{name}.{c.name}"] = to

    def ptr_type(self, node):
        q = QUOTED.search(node.text)
        s = struct_ptr(q[1]) if q else None
        return s if s in self.types and not PLAIN.match(s) else None

    @staticmethod
    def is_ptr(node):
        q = QUOTED.search(node.text)
        return bool(q) and (q[2] or q[1]).rstrip().endswith("*")

    def run(self, root):
        for n in root.kids[0].kids:
            if n.kind == "FunctionDecl" and any(k.kind == "CompoundStmt" for k in n.kids):
                self.fn = re.search(r"(\w+) '", n.text)[1]
                self.spawned = {}
                params = [re.search(r"(\w+) '", k.text)[1] for k in n.kids
                          if k.kind == "ParmVarDecl" and re.search(r"(\w+) '", k.text)]
                self.facts.params[self.fn] = params
                self.facts.views[self.fn] = [(self.name, self.ptr_type(k)) for k in n.kids if k.kind == "ParmVarDecl"]
                self.walk(n)

    @staticmethod
    def bare(n):
        while n.kind in ("ParenExpr", "ImplicitCastExpr", "CStyleCastExpr") and n.kids:
            n = n.kids[-1]
        return n

    def ref(self, n):
        n = self.bare(n)
        if n.kind == "DeclRefExpr":
            m = re.search(r"(Var|ParmVar|Function) 0x[0-9a-f]+ '(\w+)'", n.text)
            return (m[1], m[2]) if m else None
        return None

    def slot(self, n):
        """The index of the shared task slot (D_801F7D24_slots) that n reads or
        writes, else None. Views of a slot name its fields by PS1 offset."""
        at, n = 0, self.bare(n)
        while True:
            if n.kind == "UnaryOperator" and n.kids:
                n = self.bare(n.kids[0])
            elif n.kind == "MemberExpr":
                m = re.search(r"(?:->|\.)unk([0-9A-F]+) 0x", n.text)
                if not m:
                    return None
                at += int(m[1], 16) // 4
                n = self.bare(n.kids[0])
            elif n.kind == "ArraySubscriptExpr":
                i = self.bare(n.kids[1])
                m = re.search(r"' (\d+)$", i.text) if i.kind == "IntegerLiteral" else None
                if not m:
                    return None
                at += int(m[1])
                n = self.bare(n.kids[0])
            else:
                r = self.ref(n)
                return at if r and r[1] == "D_801F7D24_slots" else None

    def spawn_target(self, n):
        """The task function if n is a call that creates a task."""
        n = self.bare(n)
        if n.kind == "CallExpr":
            r = self.ref(n.kids[0])
            if r and r[1] in SPAWN:
                f = self.ref(n.kids[1 + SPAWN[r[1]]])
                return f[1] if f and f[0] == "Function" else None
        return None

    def key(self, n):
        """A name for the memory an untyped pointer expression points to."""
        n = self.bare(n)
        if n.kind == "DeclRefExpr":
            r = self.ref(n)
            if not r or r[0] == "Function" or r[1] in CURSORS:
                return None
            return f"glob:{r[1]}" if r[1].startswith("D_") else f"loc:{self.fn}.{r[1]}"
        if n.kind == "MemberExpr":
            m = re.search(r"(?:->|\.)(\w+) 0x", n.text)
            base = self.ref(n.kids[0])
            if m and m[1] in ("vals", "data"):
                if base and base[1] == CURRENT:
                    return f"data:{self.fn}"
                if base and base[1] in self.spawned:
                    return f"data:{self.spawned[base[1]]}"
                g = self.spawn_target(n.kids[0])
                if g:
                    return f"data:{g}"
                s = self.slot(n.kids[0])
                if s is not None:
                    return f"slot:{s}"
            q = QUOTED.search(n.kids[0].text)
            t = q[1].replace("struct ", "").rstrip(" *") if q else "?"
            return f"field:{t}.{m[1]}" if m and t not in ("Task", "Unk8003BA6C_Task") else None
        if n.kind == "ArraySubscriptExpr":
            base = self.key(n.kids[0])
            i = self.bare(n.kids[1])
            lit = re.search(r"' (\d+)$", i.text) if i.kind == "IntegerLiteral" else None
            return f"{base}[{lit[1] if lit else ''}]" if base else None
        if n.kind == "CallExpr":
            r = self.ref(n.kids[0])
            return f"ret:{r[1]}" if r and r[1] not in CURSORS else None
        if n.kind == "UnaryOperator" and "prefix '*'" in n.text:
            k = self.key(n.kids[0])
            return f"*{k}" if k else None
        return None

    def flow(self, dst, src):
        """src is assigned to dst, both nodes or keys."""
        f = self.facts
        sk = src if isinstance(src, str) else self.key(src)
        dk = dst if isinstance(dst, str) else self.key(dst)
        if sk and dk:
            f.union(sk, dk)
        st = None if isinstance(src, str) else self.ptr_type(self.source(src))
        if st and dk:
            f.attach[dk][(self.name, st)].add(self.fn)

    def walk(self, n):
        f = self.facts
        if n.kind in ("CStyleCastExpr", "ImplicitCastExpr") and "<BitCast>" in n.text:
            dst, src = self.ptr_type(n), n.kids[-1]
            st = self.ptr_type(src)
            if dst and st and dst != st:
                f.pairs[((self.name, st), (self.name, dst))].add(self.fn)
            elif dst and not st:
                k = self.key(src)
                if k:
                    f.attach[k][(self.name, dst)].add(self.fn)
            elif st and not dst:
                f.raw_views[n] = (self.name, st, self.fn)
        if n.kind == "MemberExpr" and re.search(r"->(vals|data) 0x", n.text):
            b = self.ref(n.kids[0])
            if b and b[1] == CURRENT:
                f.users.add(self.fn)
        if n.kind == "BinaryOperator" and n.text.endswith("'='"):
            self.assign(n.kids[0], n.kids[1])
        if n.kind == "VarDecl" and n.kids and self.is_ptr(n):
            m = re.search(r"(\w+) '", n.text)
            if m:
                self.spawned.pop(m[1], None)
                g = self.spawn_target(n.kids[-1])
                if g:
                    self.spawned[m[1]] = g
                self.flow(f"loc:{self.fn}.{m[1]}", n.kids[-1])
        if n.kind == "ReturnStmt" and n.kids and self.is_ptr(n.kids[0]):
            self.flow(f"ret:{self.fn}", n.kids[0])
        if n.kind == "CallExpr":
            r = self.ref(n.kids[0])
            if r and r[0] == "Function":
                f.calls.add((self.fn, r[1]))
                for i, a in enumerate(n.kids[1:]):
                    if self.is_ptr(a):
                        t = self.ptr_type(self.unwrap(a))
                        f.args.append((r[1], i, self.key(a), (self.name, t) if t else None, self.fn))
        self.offsets(n)
        for k in n.kids:
            self.walk(k)

    @staticmethod
    def source(n):
        """n without the conversions the compiler added."""
        while n.kind in ("ParenExpr", "ImplicitCastExpr") and n.kids:
            n = n.kids[-1]
        return n

    def unwrap(self, n):
        while n.kind in ("ParenExpr", "ImplicitCastExpr") and n.kids:
            n = n.kids[-1]
        return n

    def assign(self, dst, src):
        f, d = self.facts, self.bare(dst)
        fn = self.ref(src)
        if fn and fn[0] == "Function":
            if fn[1] in RESTART:
                return
            if d.kind == "MemberExpr" and re.search(r"->(func|saved) 0x", d.text):
                b = self.ref(d.kids[0])
                if b and b[1] == CURRENT:
                    f.union(f"data:{self.fn}", f"data:{fn[1]}")
                elif b and b[1] in self.spawned:
                    f.union(f"data:{self.spawned[b[1]]}", f"data:{fn[1]}")
            elif self.ref(d) and self.ref(d)[1] == RESUME:
                f.union(f"data:{self.fn}", f"data:{fn[1]}")
            return
        if not self.is_ptr(dst):
            return
        r, s = self.ref(d), self.slot(d)
        if s is not None:
            g = self.spawn_target(src)
            v = self.ref(src)
            if not g and v:
                g = self.fn if v[1] == CURRENT else self.spawned.get(v[1])
            if g:
                f.union(f"slot:{s}", f"data:{g}")
        if r:
            self.spawned.pop(r[1], None)
            g = self.spawn_target(src)
            if g:
                self.spawned[r[1]] = g
        self.flow(d, src)

    def offsets(self, n):
        """Constant offsets from a struct pointer cast to a scalar pointer."""
        if n.kind == "ArraySubscriptExpr" or (n.kind == "BinaryOperator" and n.text.endswith("'+'")):
            if len(n.kids) != 2:
                return
            base, idx = n.kids
            c = base
            while c.kind in ("ParenExpr", "ImplicitCastExpr") and "<BitCast>" not in c.text and c.kids:
                c = c.kids[-1]
            if c.kind not in ("CStyleCastExpr", "ImplicitCastExpr") or "<BitCast>" not in c.text:
                return
            st = self.ptr_type(c.kids[-1])
            q = QUOTED.search(c.text)
            to = (q[2] or q[1]).replace("volatile ", "").replace("const ", "")
            size = {"unsigned char *": 1, "signed char *": 1, "char *": 1, "short *": 2,
                    "unsigned short *": 2, "int *": 4, "unsigned int *": 4}.get(to)
            i = self.bare(idx)
            m = re.search(r"' (\d+)$", i.text) if i.kind == "IntegerLiteral" else None
            if st and size:
                self.facts.raw.add((self.name, self.fn, st, size, int(m[1]) if m else None))


class Facts:
    def __init__(self):
        self.parent = {}
        self.pairs = defaultdict(set)
        self.attach = defaultdict(lambda: defaultdict(set))
        self.raw_views, self.raw = {}, set()
        self.calls, self.users, self.args, self.params = set(), set(), [], {}
        self.views = {}

    def find(self, k):
        while self.parent.setdefault(k, k) != k:
            self.parent[k] = self.parent[self.parent[k]]
            k = self.parent[k]
        return k

    def union(self, a, b):
        self.parent[self.find(a)] = self.find(b)


def flatten(unit, t, native=0, ps1=0, path="", owners=None):
    """[(PS1 offset, native offset, PS1 size, name, is pointer)] of a struct.
    owners gets {name: (struct, member, PS1 offset of the member in it)}."""
    out, off = [], 0
    for c in t.children:
        if c.tag != "member" or (c.name or "").startswith("native_"):
            continue
        ct = unit.type_of(c)
        ns, ps, al, _ = unit.layout(ct)
        pos = 0 if t.tag == "union_type" else -(-off // al) * al
        off = max(off, pos + ps)
        base = native + unit.num(c, "DW_AT_data_member_location")
        name, s = path + (c.name or ""), unit.strip(ct)
        if owners is not None:
            owners[name] = (t, c.name, pos)
        if s.tag in ("structure_type", "union_type"):
            out += flatten(unit, s, base, ps1 + pos, name + ".", owners)
        elif s.tag == "array_type":
            n = 1
            for d in unit.dims(s):
                n *= d
            et = unit.strip(unit.type_of(s))
            ens, eps, _, _ = unit.layout(et)
            if et.tag in ("structure_type", "union_type"):
                for i in range(n):
                    out += flatten(unit, et, base + i * ens, ps1 + pos + i * eps, f"{name}[{i}].", owners)
            elif et.tag == "pointer_type":
                out += [(ps1 + pos + i * eps, base + i * ens, eps, f"{name}[{i}]", True) for i in range(n)]
            elif ps:
                out.append((ps1 + pos, base, ps, name, False))
        else:
            out.append((ps1 + pos, base, ps, name, s.tag == "pointer_type"))
    return out


def pointers(file, t, ps1=0, out=None):
    """{PS1 offset: (struct name, member, struct it points to or None)} of a struct."""
    out = {} if out is None else out
    names, off = {id(s): n for n, s in file.types.items()}, 0
    for c in t.children:
        if c.tag != "member" or (c.name or "").startswith("native_"):
            continue
        ct = file.unit.type_of(c)
        _, ps, al, _ = file.unit.layout(ct)
        pos = 0 if t.tag == "union_type" else -(-off // al) * al
        off = max(off, pos + ps)
        s = file.unit.strip(ct)
        if s.tag in ("structure_type", "union_type"):
            pointers(file, s, ps1 + pos, out)
        elif s.tag == "pointer_type":
            to = file.unit.type_of(s)
            to = file.unit.strip(to) if to is not None else None
            to = names.get(id(to)) if to is not None else None
            out[ps1 + pos] = (names.get(id(t)), c.name, to if to and not PLAIN.match(to) else None)
    return out


TASK = re.compile(r"^(Task|Unk8003BA6C_Task|Unk8005EA78_Task|SlotTable)$")


def follow(files, facts, groups, pairs):
    """Adds pairs for what the views' pointer fields point to: two views of one
    object have the same pointer at the same offset, so its targets are the
    same memory too."""
    cache = {}

    def targets(ty):
        if ty not in cache:
            f = files[ty[0]]
            cache[ty] = {}
            for o, (owner, member, to) in pointers(f, f.types[ty[1]]).items():
                # some states keep a task in the slot at 0x124, others a number
                if o == 0x124 or member in ("func", "saved") or TASK.match(owner or ""):
                    continue
                known = set(groups.get(facts.find(f"field:{owner}.{member}"), ()))
                if to:
                    known.add((ty[0], to))
                cache[ty][o] = (member, {k for k in known if not TASK.match(k[1])})
        return cache[ty]

    todo = list(pairs)
    while todo:
        a, b = todo.pop()
        ta, tb = targets(a), targets(b)
        for o in ta.keys() & tb.keys():
            for x in ta[o][1]:
                for y in tb[o][1]:
                    p = tuple(sorted((x, y)))
                    if x != y and p not in pairs:
                        pairs[p] = (f"{a[1]}.{ta[o][0]} and {b[1]}.{tb[o][0]}", set())
                        todo.append(p)


def is_pad(name):
    return re.match(r"_?pad|unused", name.split(".")[-1]) is not None


def dump(path):
    flags = ["-DNON_MATCHING", "-D__psyz", "-w", "-std=gnu11", "-Wno-error=incompatible-pointer-types",
             *(["-Dmain=dh1_main"] if path.name == "main.c" else []),
             *(f"-I{ROOT / d}" for d in ("include", "third_party/psyz/psyz/include",
                                         "third_party/psyz/external/SDL/include"))]
    r = subprocess.run(["clang", *flags, "-fsyntax-only", "-Xclang", "-ast-dump",
                        "-fno-color-diagnostics", str(path)], capture_output=True, text=True, errors="replace")
    return parse_ast(r.stdout)


def collect():
    files = sorted(SRC.glob("*.c"))
    units = compile_units(files)
    facts = Facts()
    out = {}
    with ThreadPoolExecutor(3) as pool:
        for p, root in zip(files, pool.map(dump, files)):
            out[p.name] = File(p, units[p.name], facts)
            out[p.name].run(root)
    return out, facts


def link_menu(facts):
    for fn in MENU_ENTRIES:
        facts.union(f"data:{fn}", f"data:{MENU_TASK}")


def fix(files, fields, pairs, write=True):
    """Give the padding of each view the pointers its other views have."""
    known = {}
    for ty in {t for p in pairs for t in p}:
        known[ty] = {o for o, _, _, _, p in fields(ty)[0] if p}
    needs = defaultdict(set)
    origin = {(ty, x[0]): f"{ty[1]}.{x[3]}" for ty in known for x in fields(ty)[0] if x[4]}
    clash, change = set(), True
    while change:
        change = False
        for a, b in pairs:
            for x, y in ((a, b), (b, a)):
                for o in known[x] - known[y]:
                    if o >= fields(y)[1] or (y, o) in clash:
                        continue
                    hit = [f for f in fields(y)[0] if f[0] < o + 4 and o < f[0] + f[2]]
                    if hit and all(is_pad(f[3]) for f in hit):
                        if len(hit) > 1:
                            clash.add((y, o))
                            print(f"{y[0]} {y[1]} +{o:#x}: more than one pad")
                            continue
                        known[y].add(o)
                        origin[y, o] = origin[x, o]
                        needs[y].add((o, hit[0][3]))
                        change = True
                    elif hit:
                        clash.add((y, o))
                        print(f"{y[0]} {y[1]}.{hit[0][3]}: a pointer in {x[0]} {x[1]}")
    for y, offs in sorted(needs.items()):
        print(f"{y[0]} {y[1]}: " + ", ".join(f"{o:#x} from {origin[y, o]}" for o, _ in sorted(offs)))
    if not write:
        return
    edits = defaultdict(lambda: defaultdict(set))
    for (f, name), offs in needs.items():
        u, owners = files[f].unit, {}
        fl = flatten(u, files[f].types[name], owners=owners)
        starts = {x[3]: x[0] for x in fl}
        names = {id(t): n for n, t in files[f].types.items()}
        for o, pad in offs:
            t, member, _ = owners[pad]
            if id(t) not in names:
                print(f"{f} {name}.{pad} +{o:#x}: in an unnamed struct")
                continue
            edits[f][names[id(t)], member].add(o - starts[pad])
    n = 0
    for f, members in edits.items():
        path = SRC / f
        text = path.read_text(encoding="utf-8")
        for (name, member), offs in members.items():
            m = re.search(rf"^\}} {name};", text, re.M) or re.search(rf"^struct {name} \{{", text, re.M)
            if not m:
                print(f"{f}: no definition of {name}")
                continue
            if text[m.start()] == "}":
                start = max(text.rfind(s, 0, m.start()) for s in ("\ntypedef struct", "\ntypedef union"))
                end = m.start()
            else:
                start, end = m.start(), text.index("\n}", m.start())
            body = text[start:end]
            d = re.search(rf"^( *)(?:u8|s8|char|unsigned char|s16|u16|s32|u32|int) {member}(?:\[(\w+)\])?;", body, re.M)
            if not d:
                print(f"{f} {name}.{member}: not a simple array")
                continue
            unit = {"s16": 2, "u16": 2, "s32": 4, "u32": 4, "int": 4}.get(d[0].split()[0], 1)
            size, base = unit * int(d[2] or "1", 0), re.match(r"(_?pad)([0-9A-F]*)$", member)
            at = int(base[2] or "0", 16) if base else 0
            stem = base[1] if base else member + "_"
            lines, cur = [], 0
            for o in [*sorted(offs), None]:
                stop = size if o is None else o
                if stop > cur:
                    lines.append(f"{d[1]}u8 {stem}{at + cur:X}[{stop - cur:#x}];".replace("0x", "0x"))
                if o is not None:
                    lines.append(f"{d[1]}void *{stem}{at + o:X};")
                    cur = o + 4
            body = body[:d.start()] + "\n".join(lines) + body[d.end():]
            text = text[:start] + body + text[end:]
            n += 1
        path.write_text(text, encoding="utf-8", newline="\n")
    print(f"{n} pads split")


def main():
    files, facts = collect()
    link_menu(facts)
    flat = {}

    def fields(ty):
        if ty not in flat:
            f, name = ty
            u = files[f].unit
            t = files[f].types[name]
            flat[ty] = ([x for x in flatten(u, t)], u.layout(t)[1])
        return flat[ty]

    groups = defaultdict(lambda: defaultdict(set))
    for k, types in facts.attach.items():
        for t, fns in types.items():
            groups[facts.find(k)][t] |= fns
    pairs = {tuple(sorted(p)): ("cast", fns) for p, fns in facts.pairs.items()}
    for g, types in groups.items():
        for a, b in combinations(sorted(types), 2):
            pairs.setdefault((a, b), (g, types[a] | types[b]))

    # A helper's view against each caller's, but not the callers' views
    # against each other: they may be different kinds of object that only
    # share their first fields.
    def across(mine, theirs, why, fns):
        for a in mine:
            for b in theirs:
                if a != b:
                    pairs.setdefault(tuple(sorted((a, b))), (why, fns))

    for a, b in facts.calls:
        if a in facts.users and b in facts.users:
            across(groups[facts.find(f"data:{a}")], groups[facts.find(f"data:{b}")], f"data of {b}", {a, b})
    for fn, i, key, ty, caller in facts.args:
        names = facts.params.get(fn, [])
        if i < len(names):
            inside = dict(groups[facts.find(f"loc:{fn}.{names[i]}")])
            views = facts.views.get(fn, [])
            if i < len(views) and views[i][1]:
                inside[views[i]] = {fn}
            mine = [ty] if ty else groups[facts.find(key)] if key else []
            across(mine, inside, f"argument {names[i]} of {fn}", {caller, fn})

    for i, caller, fns in TABLES:
        for fn in fns.split():
            views = facts.views[fn]
            if i < len(views) and views[i][1] and views[i] != caller:
                pairs.setdefault(tuple(sorted((caller, views[i]))), ("table", {fn}))

    # copies of one struct in several files
    copies = defaultdict(list)
    for f in files.values():
        for name in f.types:
            if re.match(r"Unk8|Obj8", name):
                copies[name].append((f.name, name))
    for tys in copies.values():
        for a, b in combinations(tys, 2):
            pairs.setdefault((a, b), ("copies", set()))

    follow(files, facts, groups, pairs)
    if "--fix" in sys.argv:
        if "--dry" not in sys.argv:
            fix(files, fields, pairs)
            return 0
        fix(files, fields, pairs, write=False)
        return 0

    seen, bad = set(), 0
    for (a, b), (why, fns) in sorted(pairs.items()):
        fa, fb = fields(a)[0], fields(b)[0]
        at = {o: (n, name, p) for o, n, _, name, p in fb if not is_pad(name)}
        diff = [(o, n, name, at[o]) for o, n, _, name, p in fa
                if not is_pad(name) and o in at and at[o][0] != n]
        kind = [(o, n, name, at[o]) for o, n, sz, name, p in fa
                if not is_pad(name) and o in at and at[o][2] != p and sz == 4 and o not in {d[0] for d in diff}]
        sig = (a[1], b[1], tuple(diff), tuple(kind))
        if (diff or kind) and sig not in seen:
            seen.add(sig)
            bad += 1
            o, n, name, (n2, name2, _) = (diff or kind)[0]
            print(f"{'moved' if diff else 'type '} {a[1]}.{name} @{n:#x} / {b[1]}.{name2} @{n2:#x} "
                  f"(PS1 {o:#x}, {len(diff)} fields) [{a[0]} {b[0]}; {why}; {', '.join(sorted(fns)[:3])}]")
    for f, fn, st, size, i in sorted(facts.raw, key=str):
        fl = fields((f, st))[0]
        first = min((o for o, _, _, _, p in fl if p), default=None)
        if first is None:
            continue
        if i is None:
            if size == 1:
                print(f"raw   {st} + variable [{f} {fn}]")
                bad += 1
            continue
        off = i * size
        hit = [(o, n) for o, n, sz, _, _ in fl if o <= off < o + sz]
        if hit and hit[0][0] != hit[0][1]:
            print(f"raw   {st} + {off:#x}, natively {off - hit[0][0] + hit[0][1]:#x} [{f} {fn}]")
            bad += 1
    print(f"{len(pairs)} pairs of views, {bad} to fix")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
