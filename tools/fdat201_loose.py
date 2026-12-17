#!/usr/bin/env python3
"""Near-twin ports into one unit: a sibling's C whose object equals the target's with registers and
immediates masked (tools/xport.py --loose), renamed like an exact port, with the differing literal
constants swapped in where the C spells them once. Build-verified per port (tools/portlib.py batch).

    venv/Scripts/python.exe tools/fdat201_loose.py UNIT [--src moa|ac1] [--max N] [--dry] [--funcs F...]

Written for the fdat201 area (docs/PARALLEL.md), but takes any unit.
"""
import argparse
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import portlib  # noqa: E402
import xport  # noqa: E402

NUM = re.compile(r"-?\b(?:0x[0-9a-f]+|\d+)\b")


def nums(ins):
    op, _, ops = ins.partition(" ")
    ops = re.sub(r"\b(zero|at|v[01]|a[0-3]|t\d|s[0-8]|k[01]|gp|sp|fp|ra)\b", "r", ops)
    return [int(x, 0) for x in NUM.findall(ops)]


def const_swaps(src_norm, dst_norm):
    """{src value: dst value} for immediates that differ, when each src value maps to one dst value."""
    m = {}
    for a, b in zip(src_norm, dst_norm):
        if a.startswith(("b", "j ")) or a.startswith("jal"):
            continue
        na, nb = nums(a), nums(b)
        if len(na) != len(nb):
            return None
        for x, y in zip(na, nb):
            if x != y:
                if m.setdefault(x, y) != y:
                    return None
    return m


def literal_forms(v):
    out = {str(v), hex(v), "0x%X" % v}
    if v < 0:
        out |= {"-0x%X" % -v, "-0x%x" % -v}
    return out


def apply_swaps(text, swaps):
    head, sep, body = text.partition("{")
    for x, y in swaps.items():
        hits = [f for f in literal_forms(x) if re.search(r"(?<![\w.])%s(?![\w.])" % re.escape(f), body)]
        n = sum(len(re.findall(r"(?<![\w.])%s(?![\w.])" % re.escape(f), body)) for f in hits)
        if n != 1:
            return None
        f = hits[0]
        rep = ("0x%X" % y if y >= 0 else "-0x%X" % -y) if f.lower().startswith(("0x", "-0x")) else str(y)
        body = re.sub(r"(?<![\w.])%s(?![\w.])" % re.escape(f), rep, body)
    return head + sep + body


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("--src", default="moa", choices=["moa", "ac1"])
    ap.add_argument("--max", type=int, default=1 << 30)
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--funcs", nargs="*", default=None)
    a = ap.parse_args()
    xport.SRC, xport.AC1, xport.PREF = a.src, os.path.join(os.path.dirname(ROOT), xport.SIBLINGS[a.src]), xport.PREFS[a.src]
    index, by = xport.load_index(True)
    ok, out = portlib.build_ok(a.unit)
    if not ok:
        sys.exit("%s does not build OK" % a.unit)
    portlib._symcache.pop(a.unit, None)
    left = xport.asm_left(a.unit)
    fs = xport.moa_funcs(a.unit)
    pref = xport.PREF.get(a.unit, [])
    h = open(os.path.join(ROOT, "include", a.unit + ".h"), encoding="utf-8").read()
    types = None
    if a.src == "ac1" and os.path.exists(os.path.join(ROOT, "include", "ac1f", a.unit + ".h")):
        types = "ac1f/" + a.unit
    ports, why = [], {}
    for name, (norm, msyms, n) in sorted(fs.items(), key=lambda kv: kv[1][2]):
        if name not in left or 4 * n > a.max or (a.funcs and name not in a.funcs):
            continue
        keys = by.get(xport.loosen(norm))
        if not keys:
            continue
        keys = sorted(keys, key=lambda k: (k.split(":")[0] not in pref, k))
        port = None
        for key in keys[:4]:
            p, w = xport.make_port(a.unit, name, msyms, key, index)
            if not p:
                why[name] = w
                continue
            swaps = const_swaps(index[key]["norm"], norm)
            if swaps is None:
                why[name] = "immediates differ inconsistently"
                continue
            if swaps:
                t = apply_swaps(p.body, swaps)
                if t is None:
                    why[name] = "constants %s not spelled once" % ",".join(hex(x) for x in swaps)
                    continue
                p.body = t
            if types:
                p.types = types
            port = p
            break
        if port:
            ports.append(port)
    print("%s: %d near-twin candidates" % (a.unit, len(ports)))
    if a.dry:
        for n, w in sorted(why.items())[:20]:
            print("  skip %s: %s" % (n, w))
        return
    kept = portlib.batch(a.unit, ports)
    print("%s: kept %d of %d" % (a.unit, len(kept), len(ports)))
    for p in kept:
        print("  ok " + p.func)


if __name__ == "__main__":
    main()
