#!/usr/bin/env python3
"""AC1's types for one Phantasma unit, minus every name the unit already defines (include/ac1f/<unit>.h).

    venv/Scripts/python.exe tools/ac1_filter.py UNIT AC1UNIT

A unit that took MOA's types first (include/moa/<unit>.h through its own header) cannot also include AC1's
type copy for the same code: both define `ShopHead`, `MsnVec`, ... under the same names. This writes AC1's
header for AC1UNIT flattened (cpp -dD: its own includes expanded, macros kept) with every type definition,
struct/union/enum tag and inline function whose name the unit's header already defines left out, so code
ported from AC1 uses the unit's existing definition. A same-named type with another layout then shows up as a
build mismatch, which tools/portlib.py's batch rejects. tools/xport.py --src ac1 port calls this per unit.
"""
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cstmt  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CPP = os.path.join(ROOT, "tools", "windows", "gcc-win", "bin", "gcc.exe")
LINE = '#include "ac1f/%s.h"'
TAG = re.compile(r"\b(?:struct|union|enum)\s+([A-Za-z_]\w*)\s*\{")


def flatten(path, keep_macros):
    cmd = [CPP, "-E", "-P", "-undef", "-nostdinc", "-D_LANGUAGE_C", "-DVER_USA", "-I", "include", "-I", "build/USA"]
    if keep_macros:
        cmd.append("-dD")
    r = subprocess.run(cmd + [path], cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        raise RuntimeError("cpp %s: %s" % (path, r.stderr[:400]))
    return r.stdout


def type_names(kind, st):
    core = cstmt._strip(st)
    names = set(TAG.findall(core))
    if kind == "type" and core.startswith("typedef"):
        names.update(cstmt.declared_names(re.sub(r"\{.*\}", " X ", core, flags=re.S)[len("typedef"):]))
    elif kind == "fndef":
        names.update(cstmt.declared_names(st))
    # enum constants: a second definition of one is an error too
    for body in re.findall(r"\benum\b[^{;]*\{([^}]*)\}", core, re.S):
        names.update(re.findall(r"([A-Za-z_]\w*)\s*(?:=[^,]*)?(?:,|$)", body.strip()))
    return names


def defined(unit):
    """Names the unit's header defines (types, tags, enum constants, inline functions, macros), without the
    ac1f include itself."""
    h = open(os.path.join(ROOT, "include", unit + ".h"), encoding="utf-8").read()
    h = "\n".join(l for l in h.split("\n") if (LINE % unit) not in l)
    tmp = os.path.join(ROOT, "build", "ac1f_%s_base.h" % unit)
    os.makedirs(os.path.dirname(tmp), exist_ok=True)
    # the header's own includes are relative to include/: write the copy there under build/ and point -I at include
    open(tmp, "w", encoding="utf-8", newline="\n").write(h)
    text = flatten(tmp, True)
    names, macros = set(), set()
    for kind, st in cstmt.statements(text):
        if kind == "pp":
            m = re.match(r"\s*#\s*define\s+(\w+)", st)
            if m:
                macros.add(m.group(1))
            continue
        if kind in ("type", "fndef", "decl"):
            names |= type_names(kind, st)
    return names, macros


def build(unit, aunit):
    names, macros = defined(unit)
    src = os.path.join("include", "ac1", aunit + ".h")
    text = flatten(src, True)
    out, dropped = [], 0
    for kind, st in cstmt.statements(text):
        if kind == "pp":
            m = re.match(r"\s*#\s*define\s+(\w+)", st)
            if m and (m.group(1) in macros or m.group(1).startswith("__")):
                continue
            if re.match(r"\s*#\s*undef\b", st):
                continue
            out.append(st)
        elif kind in ("type", "fndef"):
            if type_names(kind, st) & names:
                dropped += 1
                continue
            out.append(st)
        else:   # declarations and file-scope asm: the unit declares what it uses itself
            continue
    guard = "AC1F_%s_H" % unit.upper()
    body = ("/* AC1's %s types for %s, without the names %s.h already defines (tools/ac1_filter.py; generated,\n"
            " * do not edit). */\n#ifndef %s\n#define %s\n\n%s\n\n#endif\n") % (aunit, unit, unit, guard, guard,
                                                                         "".join(out).strip())
    dst = os.path.join(ROOT, "include", "ac1f", unit + ".h")
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    open(dst, "w", encoding="utf-8", newline="\n").write(body)
    return dropped


if __name__ == "__main__":
    print("%s: %d definitions left out" % (sys.argv[1], build(sys.argv[1], sys.argv[2])))
