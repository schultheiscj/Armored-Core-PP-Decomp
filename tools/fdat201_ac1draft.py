#!/usr/bin/env python3
"""A draft of an AC1 near twin's C for a Phantasma function, its symbols renamed (the fdat201 session's tool).

    venv/Scripts/python.exe tools/fdat201_ac1draft.py UNIT FUNC AC1UNIT:AC1FUNC [--src ac1|moa] [-o FILE]

tools/fuzzy.py pairs FUNC with a similar sibling function; this aligns the two instruction sequences
(difflib over the normalized instructions, registers kept) and maps every relocated operand that lines up
(LO16 and jumps; a HI16 may serve several LO16s) from the sibling's symbol to FUNC's address, named as
tools/portlib.py names it. A sibling symbol that maps to two addresses, or to none, is left as it is and
listed in the header comment, with the sibling's prototypes of the mapped functions. A draft, not a port:
check it with tools/funcdiff.py after tools/setfn.py.
"""
import argparse
import difflib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))


MOA_H = os.path.join(ROOT, "include", "moa", "fdat206.h")
SIZES = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "int": 4, "char": 1, "short": 2, "long": 4}
FIELD = re.compile(r"^\s*(?:struct\s+)?(\w+)\s*(\*+)?\s*(\w+)\s*(?:\[(\w+)\])?\s*;\s*$")
FNPTR = re.compile(r"^\s*[\w\s\*]+\(\s*\*\s*(\w+)\s*\)\s*\([^;]*\)\s*;\s*$")
_moa = None


def moa_types():
    """{name: body text} of MOA's typedef structs."""
    global _moa
    if _moa is None:
        t = open(MOA_H, encoding="utf-8").read()
        _moa = {m.group(1): m.group(0) for m in
                re.finditer(r"^typedef struct (\w+) \{\n(?:.*\n)*?\} \1;", t, re.M)}
    return _moa


def shifted(name, body):
    """MOA's task type in Phantasma's layout (4 bytes fewer between 0x24 and 0x44: AC1's task head), or None."""
    if re.search(r"^\s*TASK_HEAD\s*$", body, re.M):
        return body.replace("TASK_HEAD", "PP_TASK_HEAD")
    off = 0
    out = []
    done = False
    lines = body.split("\n")
    for line in lines[1:-1]:
        if done:   # past the shift: the rest keeps its fields, whatever their sizes
            out.append(line)
            continue
        m = FIELD.match(line)
        f = FNPTR.match(line)
        if f:
            size, n = 4, 1
        elif m:
            typ, ptr, fld, cnt = m.groups()
            if ptr:
                size = 4
            elif typ in SIZES:
                size = SIZES[typ]
            else:
                return None
            n = int(cnt, 0) if cnt else 1
        else:
            return None
        if m and m.group(3).startswith("_pad") and off <= 0x24 and off + size * n >= 0x44 and size == 1:
            line = line.replace("[%s]" % m.group(4), "[0x%X]" % (n - 4))
            done = True
            n -= 4
        elif off >= 0x24 and off < 0x44:
            return None   # a named field where the layouts differ
        off += size * n
        out.append(line)
    if not done:
        return None
    return "\n".join([lines[0]] + out + [lines[-1]])


def refs(name, body):
    """MOA type names body refers to (other than name)."""
    types = moa_types()
    rest = body.split("\n", 1)[1]
    return [w for w in sorted(set(re.findall(r"\w+", rest))) if w in types and w != name]


# MOA types that are not tasks and keep MOA's layout in Phantasma (the render global and its buffers): never copied
NOSHIFT = {"Gfx206", "Gfx206F", "HudDb206", "Buf801D1500"}
# MOA types Phantasma's code reaches with another type: the draw task's order tables sit at 0x18 (AC1's DrawEnv201)
RETYPE = {"Env206": "DrawEnv201", "HudTask206": "DrawEnv201"}


def needed(name, memo, busy):
    """Whether MOA's type needs a Phantasma copy: its own layout shifts, or a type it refers to has a copy."""
    if name in memo:
        return memo[name]
    if name in busy or name in NOSHIFT:
        return False
    busy.add(name)
    body = moa_types()[name]
    r = shifted(name, body) is not None or any(needed(m, memo, busy) for m in refs(name, body))
    busy.discard(name)
    memo[name] = r
    return r


def pp_layout(text, unit, made=None):
    """Rename MOA task types in text to Phantasma-layout copies (PpM_*), adding them (and the types they refer to
    that need copies, those first) to include/UNIT.h."""
    types = moa_types()
    memo = {}
    used = [n for n in types if re.search(r"\b%s\b" % re.escape(n), text) and needed(n, memo, set())]
    order = []

    def visit(n, path):
        if n in order or n in path:
            return
        body = types[n]
        for m in refs(n, body):
            # a `struct M *` reference needs no definition before this one (and may close a cycle)
            if needed(m, memo, set()) and not re.search(r"struct\s+%s\s*\*" % re.escape(m), body):
                visit(m, path | {n})
        if n not in order:
            order.append(n)
        for m in refs(n, body):
            if needed(m, memo, set()):
                visit(m, path | {n})
    for n in used:
        visit(n, frozenset())
    ren = {n: "PpM_" + n for n in order}

    def rename(t):
        for n, pn in ren.items():
            t = re.sub(r"\b%s\b" % re.escape(n), pn, t)
        return t
    h = os.path.join(ROOT, "include", unit + ".h")
    t = open(h, encoding="utf-8", newline="").read()
    # the copies go before this marker, ahead of the prototypes that drafts add before the fork types' end
    mark = "/* fdat201 session: end of MOA-layout types */"
    add = ""
    if mark not in t:
        end = "/* fdat201 session: end of fork types */"
        t = t.replace(end, (moa_head() + mark + "\n").replace("\n", "\r\n") + end, 1)
    for n in order:
        if "} %s;" % ren[n] in t:
            continue
        b = shifted(n, types[n]) or types[n]
        add += rename(b) + "\n"
    if add:
        t = t.replace(mark, add.replace("\n", "\r\n") + mark, 1)
        open(h, "w", encoding="utf-8", newline="").write(t)
    return rename(text), [ren[n] for n in used]


def moa_head():
    t = open(MOA_H, encoding="utf-8").read()
    m = re.search(r"^#define TASK_HEAD \\\n(?:.*\\\n)*.*\n", t, re.M)
    h = m.group(0).replace("TASK_HEAD", "PP_TASK_HEAD").replace("u8 unk24[0x20];", "u8 unk24[0x1C];")
    assert "unk24[0x1C]" in h
    return ("/* MOA's task head in Phantasma's (AC1's) layout: 4 bytes fewer before 0x44, for MOA drafts "
            "(tools/fdat201_ac1draft.py). */\n" + h)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("func")
    ap.add_argument("sib")
    ap.add_argument("--src", default="ac1", choices=["ac1", "moa"])
    ap.add_argument("-o")
    ap.add_argument("--obj", help="the unit's object to read FUNC from (default: the build's)")
    ap.add_argument("--elf", help="the unit's linked ELF for symbol addresses (default: the build's)")
    a = ap.parse_args()
    import xport
    xport.SRC = a.src
    xport.AC1 = os.path.join(os.path.dirname(ROOT), xport.SIBLINGS[a.src])
    import portlib
    if a.elf:   # portlib.symtab reads the build's ELF, which a failed link removes
        import build_ac
        build = build_ac.BUILD
        build_ac.BUILD = os.path.dirname(a.elf)
        portlib.symtab(a.unit)
        build_ac.BUILD = build
    sunit, sname = a.sib.split(":")
    index = json.load(open(os.path.join(ROOT, "build", "xport", "%s_index.json" % a.src)))
    e = index[a.sib]
    snorm = e["norm"]
    ssyms = e["syms"]
    obj = a.obj or os.path.join(ROOT, "build", "USA", "src", a.unit, a.unit + ".c.o")
    fn = xport.functions(obj, keep={a.func})
    if a.func not in fn:
        sys.exit("%s not in %s" % (a.func, obj))
    pnorm, psyms, _ = fn[a.func]
    pnorm = [x if isinstance(x, str) else " ".join(str(y) for y in x) for x in pnorm]

    def at_index(norm):
        out, k = [], 0
        for x in norm:
            n = x.count("@")
            out.append(list(range(k, k + n)))
            k += n
        return out
    sidx, pidx = at_index(snorm), at_index(pnorm)
    key = lambda x: (x.split(" ")[0], x.count("@"))   # registers and immediates differ between near twins
    sm = difflib.SequenceMatcher(None, [key(x) for x in snorm], [key(x) for x in pnorm], autojunk=False)
    targets, bad = {}, set()
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag not in ("equal", "replace") or i2 - i1 != j2 - j1:
            continue
        for i, j in zip(range(i1, i2), range(j1, j2)):
            if snorm[i].split(" ")[0] != pnorm[j].split(" ")[0] or len(sidx[i]) != len(pidx[j]):
                continue
            for si, pi in zip(sidx[i], pidx[j]):
                es, ep = ssyms[si], psyms[pi]
                if es[0].startswith(".") or ep[0].startswith("."):
                    continue
                if "HI16" in (es[2:3] + ep[2:3]):
                    continue
                base = portlib.addr_of(a.unit, ep[0])
                if base is None:
                    continue
                t = base + ep[1] - es[1]
                if targets.setdefault(es[0], t) != t:
                    bad.add(es[0])
    # every draft's alignment is remembered: a symbol this one leaves unmapped may have lined up in another
    mpath = os.path.join(ROOT, "build", "xport", "%s_%s_symmap.json" % (a.unit, a.src))
    seen = json.load(open(mpath)) if os.path.exists(mpath) else {}
    for s, t in targets.items():
        if s in bad or s == sname:
            continue
        if seen.setdefault(s, t) != t:
            seen[s] = None   # two addresses: never used
    json.dump(seen, open(mpath, "w"), indent=0, sort_keys=True)
    body, defines = xport.ac1_body(sunit, sname)
    if body is None:
        sys.exit("no source for " + a.sib)
    for s in set(xport.ADDRNAME.findall(portlib.strip_comments(body))) - set(targets) - {sname}:
        if seen.get(s) is not None:
            targets[s] = seen[s]
    mapping = {sname: a.func}
    csyms = []
    for s, t in targets.items():
        if s in bad or s == sname:
            continue
        name, entry = portlib.name_for(a.unit, t, s.startswith("func_"), like=s)
        mapping[s] = name
        if entry:
            csyms.append(entry)
    new = portlib.rename(body, mapping)
    left = sorted(set(xport.ADDRNAME.findall(portlib.strip_comments(new))) - set(mapping.values()))
    known = xport.ac1_decls(sunit)
    decls = [portlib.rename(known[s], mapping) for s in mapping if s in known and s != sname]
    types = []
    if a.src == "moa":
        for n, pn in RETYPE.items():
            new = re.sub(r"\b%s\b" % n, pn, new)
            decls = [re.sub(r"\b%s\b" % n, pn, d) for d in decls]
        new, types = pp_layout(new, a.unit)
        decls = [pp_layout(d, a.unit, types)[0] for d in decls]
    head = ["/* %s %s %s (draft, ratio %.2f)" % (a.src.upper(), sunit, sname, sm.ratio())]
    for t in types:
        head.append(" * type: " + t)
    if left:
        head.append(" * unmapped: " + ", ".join(left))
    if bad:
        head.append(" * two addresses: " + ", ".join(sorted(bad)))
    for c in csyms:
        head.append(" * c_syms: " + c)
    for d in decls:
        head.append(" * decl: " + d)
    head.append(" */")
    text = "\n".join(head) + "\n" + "".join(portlib.rename(l, mapping) + "\n" for l in defines) + new + "\n"
    if a.o:
        open(a.o, "w", encoding="utf-8").write(text)
    else:
        sys.stdout.write(text)


if __name__ == "__main__":
    main()
