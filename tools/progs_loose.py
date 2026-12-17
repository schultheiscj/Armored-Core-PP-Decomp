#!/usr/bin/env python3
"""Draft from a near twin: port MOA's or AC1's C for a body whose instructions match with registers and
immediates masked (tools/xport.py --loose), install it, and diff (the programs area's helper).

    venv/Scripts/python.exe tools/progs_loose.py UNIT FUNC [--src moa|ac1] [--key SRCUNIT:FUNC] [--keep]

The symbols are renamed through the aligned relocations as `xport.py port` does, the declarations and the
sibling's type include go in the unit header. On a match the port stays. Otherwise the unit's files are
restored (unless --keep) and the renamed draft is written to build/loose/UNIT_FUNC.c to edit and install with
tools/setfn.py (its declarations are printed: add them to the header's @hand section first).
"""
import argparse
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import portlib  # noqa: E402
import xport  # noqa: E402


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("func")
    ap.add_argument("--src", default=None)
    ap.add_argument("--key", default=None)
    ap.add_argument("--keep", action="store_true")
    a = ap.parse_args()
    fs = xport.moa_funcs(a.unit)
    if a.func not in fs:
        # the objects can be missing while another session's build runs: build the unit once and look again
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                       cwd=ROOT, capture_output=True, text=True)
        fs = xport.moa_funcs(a.unit)
    if a.func not in fs:
        sys.exit("%s not in %s's objects (build the unit)" % (a.func, a.unit))
    norm, msyms, n = fs[a.func]
    ln = xport.loosen(norm)
    tried = []
    for src in ([a.src] if a.src else ["moa", "ac1"]):
        xport.SRC = src
        xport.AC1 = os.path.join(os.path.dirname(ROOT), xport.SIBLINGS[src])
        xport.PREF = xport.PREFS[src]
        index, by = xport.load_index(True)
        keys = [a.key] if a.key else by.get(ln, [])
        pref = xport.PREF.get(a.unit, [])
        keys = sorted(keys, key=lambda k: (k.split(":")[0] not in pref, k))
        for key in keys[:6]:
            port, why = xport.make_port(a.unit, a.func, msyms, key, index)
            if not port:
                tried.append("%s %s: %s" % (src, key, why))
                continue
            h = open(os.path.join(ROOT, "include", a.unit + ".h"), encoding="utf-8").read()
            if '#include "moa/' in h and src == "ac1" and '#include "ac1/' not in h:
                port.types = "ac1f/" + a.unit
                import ac1_filter
                ac1_filter.build(a.unit, key.split(":")[0])
            elif '#include "moa/' in h and src == "moa":
                import re
                have = re.findall(r'#include "moa/(\w+)\.h"', h)
                if key.split(":")[0] not in have:
                    port.types = "moa/" + have[0]   # one MOA type header per unit: keep the unit's
            snap = portlib.snapshot(a.unit)
            portlib.apply(port)
            r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                               cwd=ROOT, capture_output=True, text=True)
            out = r.stdout + r.stderr
            if r.returncode == 0:
                print("MATCH from %s %s" % (src, key))
                return 0
            print("from %s %s:\n%s" % (src, key, "\n".join(out.splitlines()[:40])))
            os.makedirs(os.path.join(ROOT, "build", "loose"), exist_ok=True)
            dpath = os.path.join(ROOT, "build", "loose", "%s_%s.c" % (a.unit, a.func))
            open(dpath, "w", encoding="utf-8", newline="\n").write(port.body.strip() + "\n")
            if not a.keep:
                portlib.restore(snap)
                # rebuild the restored unit, so a failed draft does not leave it without objects
                subprocess.run([sys.executable, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                               cwd=ROOT, capture_output=True, text=True)
            print("draft: %s" % os.path.relpath(dpath, ROOT))
            for _h, name, text in port.decls:
                print("decl: " + text)
            for name, e in port.csyms.items():
                print("csym: " + e)
            return 1
    print("no near twin portable: " + "; ".join(tried[:6]))
    return 2


if __name__ == "__main__":
    sys.exit(main())
