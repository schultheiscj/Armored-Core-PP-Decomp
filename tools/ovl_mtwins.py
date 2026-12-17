#!/usr/bin/env python3
"""tools/mtwins.py for the stage overlays, whose units take their types from different sibling headers.

    venv/Scripts/python.exe tools/ovl_mtwins.py SRC_UNIT [FUNC ...] [--to UNIT ...] [--dry]

mtwins copies the typedefs a port needs only from the source unit's own header and adds the source's
include/ac1/*.h includes to the target, which redefines the types the target's own sibling headers (moa/,
ac1f/) already hold. Here the typedefs come from the source's whole include closure (its preprocessed .i)
and no include is added: a port gets only the definitions of the names its target does not define yet
(read from the target's .i), dependencies first. Everything else (renaming, c_syms, build check per
target, bisecting) is mtwins'. Labels inside the target's asm body (`alabel`) get c_syms entries relative to
the function, and a body with a `switch` is also tried with `JTBL_PAD();` after it.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import cstmt  # noqa: E402
import mtwins  # noqa: E402
import portlib  # noqa: E402
import xport  # noqa: E402


def dot_i(unit):
    return os.path.join(ROOT, "build", "USA", "tmp", "src_%s_%s.c.i" % (unit, unit))


def closure_defs(unit):
    """typedef name -> definition text, for every typedef in the unit's preprocessed source."""
    d = {}
    text = open(dot_i(unit), encoding="utf-8", errors="replace").read()
    for kind, st in cstmt.statements(text):
        if kind != "type":
            continue
        core = cstmt._strip(st)
        core = "\n".join(l for l in core.split("\n") if not l.startswith("#"))
        m = re.search(r"\}\s*(\w+)\s*;\s*$", core) or re.match(r"typedef\s+.*?\b(\w+)\s*;\s*$", core, re.S)
        if m and m.group(1) not in d:
            t = re.search(r"\btypedef\b", core)
            d[m.group(1)] = (core[t.start():] if t else core).strip() + "\n"
    return d


def defined_names(unit):
    text = cstmt._strip(open(dot_i(unit), encoding="utf-8", errors="replace").read())
    names = set(re.findall(r"\}\s*(\w+)\s*;", text))
    names |= set(re.findall(r"\b(?:struct|union|enum)\s+(\w+)\s*\{", text))
    names |= set(re.findall(r"typedef\s+[^;{}()]*?\b(\w+)\s*;", text))
    names |= set(re.findall(r"typedef\s+[^;{}]*\(\s*\*\s*(\w+)\s*\)", text))
    return names


_make_port = mtwins.make_port
_cache = {}


def norm(t):
    return re.sub(r"\s+", " ", t).strip()


def adapt(q, src, dst, ddefs, have):
    """Reuse the target's identical typedefs, copy the missing ones, rename the ones the target defines
    otherwise (`Name_<src>`), dependencies first."""
    renames, out = {}, []
    for n, text in q.type_defs:
        t = portlib.rename(text, renames)
        if n in ddefs and norm(ddefs[n]) == norm(t):
            continue
        if n in have:
            renames[n] = "%s_%s" % (n, src[-3:])
            t = portlib.rename(t, {n: renames[n]})
            n = renames[n]
        out.append((n, t))
    q.type_defs = out
    if renames:
        q.body = portlib.rename(q.body, renames)
        q.decls = [(u, nm, portlib.rename(d, renames)) for u, nm, d in q.decls]


def make_port(src, fname, ssyms, dst, dname, dsyms, decls, types, tdefs):
    p, why = _make_port(src, fname, ssyms, dst, dname, dsyms, decls, types, tdefs)
    if p is None:
        return p, why
    if dst not in _cache:
        _cache[dst] = (closure_defs(dst), defined_names(dst))
    ddefs, have = _cache[dst]
    if getattr(p, "alt", None) is None and re.search(r"\bswitch\b", p.body):
        # a jump table the target pads (the source's next rodata was aligned otherwise)
        alt = portlib.Port(dst, dname, p.body.rstrip() + "\nJTBL_PAD();", p.decls, p.csyms, types=None)
        alt.type_list, alt.type_defs = p.type_list, p.type_defs
        p.alt = alt
    inner = inner_labels(dst, dname)
    for q in (p, getattr(p, "alt", None)):
        if q is not None:
            adapt(q, src, dst, ddefs, have)
            for n, e in inner.items():
                q.csyms.setdefault(n, e)
    return p, why


def inner_labels(unit, func):
    """c_syms entries for the labels inside func's asm (splat's `alabel`, an address other code takes): once the
    function is C its .s no longer defines them."""
    path = os.path.join(ROOT, "asm", "USA", unit, "nonmatchings", unit, func + ".s")
    if not os.path.exists(path):
        return {}
    base = int(func.split("_")[1][:8], 16)
    return {n: "%s = %s + 0x%X;" % (n, func, int(n[2:10], 16) - base)
            for n in re.findall(r"^\s*alabel\s+(D_[0-9A-F]{8})\s*$", open(path, encoding="utf-8").read(), re.M)}


def functions(obj, keep=None):
    """xport.functions, with a `D_` label in .text (an asm body's inner `alabel`) kept inside its function, so an
    asm body that has one compares equal to its C twin."""
    out = xport.run([xport.OBJDUMP, "-dr", "-z", "-M", "no-aliases", "-j", ".text", obj]).stdout
    funcs = {}
    cur, start, rows = None, 0, []

    def flush():
        if cur and (keep is None or cur in keep):
            funcs[cur] = xport.finish(rows, start)
    for l in out.split("\n"):
        m = xport.FUNC_HDR.match(l)
        if m:
            name = m.group(2)
            if name.startswith(".L") or name.startswith("L") or (name.startswith("D_") and cur):
                continue
            flush()
            cur, start, rows = name, int(m.group(1), 16), []
            continue
        m = xport.INS_LINE.match(l)
        if m and cur:
            rows.append([int(m.group(1), 16), m.group(3), None, int(m.group(2), 16)])
            continue
        m = xport.REL_LINE.match(l)
        if m and cur and rows:
            rows[-1][2] = (m.group(2), m.group(3))
    flush()
    return funcs


def main():
    xport.functions = functions
    mtwins.type_includes = lambda unit: []
    mtwins.type_defs = closure_defs
    mtwins.make_port = make_port
    _build_ok = portlib.build_ok

    def build_ok(unit):
        _cache.pop(unit, None)   # a kept port adds typedefs
        return _build_ok(unit)
    portlib.build_ok = build_ok
    if "--no-ac1" not in sys.argv:
        sys.argv.append("--no-ac1")
    mtwins.main()


if __name__ == "__main__":
    main()
