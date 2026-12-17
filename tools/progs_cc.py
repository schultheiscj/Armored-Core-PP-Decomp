#!/usr/bin/env python3
"""Compile a draft in a copy of its unit and diff it against retail, without touching src/ (the programs area's helper).

    venv/Scripts/python.exe tools/progs_cc.py UNIT FUNC DRAFT [-C N] [--all]

DRAFT (one definition, as setfn.py takes it) replaces FUNC's INCLUDE_ASM line in a copy of the unit's source under
build/USA/tmp/progs_cc/. The copy is compiled, FUNC's chunk of the cc1 output is assembled alone and its bytes are
compared with retail, relocated fields masked on both sides (so a symbol's address does not count, a member offset
in a plain immediate does). Prints MATCH or funcdiff's summary and diff. Exit 0 on a masked match: a draft that
passes still needs setfn.py and funcdiff.py (the real link) before it counts.

For trying drafts while another job (a sweep) rewrites the unit's source.
"""
import argparse
import difflib
import os
import re
import struct
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import build_ac  # noqa: E402
import funcdiff  # noqa: E402
import unitsrc  # noqa: E402

from elftools.elf.elffile import ELFFile  # noqa: E402
from elftools.elf.relocation import RelocationSection  # noqa: E402

MASK = {4: 0x3FFFFFF, 5: 0xFFFF, 6: 0xFFFF, 7: 0xFFFF}  # R_MIPS_26, HI16, LO16, GPREL16


def chunk(s_text, func):
    """FUNC's part of a cc1 .s: from after the previous `.end` (or the file's header) to `.end FUNC`."""
    lines = s_text.splitlines()
    end = next(i for i, l in enumerate(lines) if re.match(r"\s*\.end\s+%s\s*$" % re.escape(func), l))
    ent = next(i for i, l in enumerate(lines) if re.match(r"\s*\.ent\s+%s\s*$" % re.escape(func), l))
    start = ent
    while start > 0 and not re.match(r"\s*\.end\s", lines[start - 1]):
        start -= 1
    # drop the INCLUDE_ASM blocks between functions (#APP ... .include ... #NO_APP), keep inline asm
    body, block = [], None
    for l in lines[start:end + 1]:
        if l.strip() == "#APP":
            block = [l]
        elif l.strip() == "#NO_APP" and block is not None:
            block.append(l)
            if not any(".include" in b for b in block):
                body.extend(block)
            block = None
        elif block is not None:
            block.append(l)
        else:
            body.append(l)
    head = [l for l in lines[:5] if l.lstrip().startswith(".file")]
    return "\n".join(head) + "\n\t.include \"include/labels.inc\"\n\t.text\n" + "\n".join(body) + "\n"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("func")
    ap.add_argument("draft")
    ap.add_argument("-C", type=int, default=3)
    ap.add_argument("--all", action="store_true")
    a = ap.parse_args()

    path, sub = unitsrc.file_for(a.unit, a.func)
    src = open(path, encoding="utf-8").read()
    stub = 'INCLUDE_ASM("asm/USA/%s/nonmatchings/%s", %s);' % (a.unit, sub, a.func)
    if stub not in src:
        print("%s is not an INCLUDE_ASM in %s" % (a.func, os.path.relpath(path, ROOT)))
        return 2
    draft = open(a.draft, encoding="utf-8").read().split("//---\n")[0].strip()
    src = src.replace(stub, draft)

    tmp = os.path.join(ROOT, build_ac.BUILD, "tmp", "progs_cc")
    os.makedirs(tmp, exist_ok=True)
    base = os.path.join(tmp, "%s_%s" % (a.unit, a.func))
    c_file, i_file, s_file = base + ".c", base + ".i", base + ".s"
    fs_file, obj = base + "_f.s", base + ".o"
    open(c_file, "w", encoding="utf-8").write(src)
    cpp, cc1 = build_ac.cpp_bin(), build_ac.cc1_bin()
    r = subprocess.run([cpp] + build_ac.CPP_FLAGS + ["-o", i_file, c_file], cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print("preprocessing failed\n" + r.stderr[-2000:])
        return 2
    flags = build_ac.CC1_FLAGS + build_ac.UNIT_CC1.get(a.unit, [])
    r = subprocess.run([cc1, i_file] + flags + ["-o", s_file], cwd=ROOT, capture_output=True, text=True,
                       stdin=subprocess.DEVNULL)
    if r.returncode:
        err = [l for l in r.stderr.splitlines() if l.strip()]
        print("compile failed\n" + "\n".join(err[:20]))
        return 2
    open(fs_file, "w", encoding="utf-8").write(chunk(open(s_file, encoding="utf-8").read(), a.func))
    build_ac.rdata_word_align(fs_file)
    mflags = [f for f in build_ac.MASPSX_FLAGS if not f.startswith("--aspsx-version")]
    mflags.append("--aspsx-version=" + build_ac.UNIT_ASPSX.get(a.unit, "2.56"))
    cmd = [sys.executable, build_ac.maspsx_py()] + mflags + [
        "--gnu-as-path=%s" % os.path.abspath(build_ac.tool("as"))] + build_ac.MASPSX_AS_FLAGS + ["-o", obj, fs_file]
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, stdin=subprocess.DEVNULL)
    if r.returncode:
        print("assembling failed\n" + (r.stdout + r.stderr)[-2000:])
        return 2

    with open(obj, "rb") as f:
        elf = ELFFile(f)
        text = elf.get_section_by_name(".text")
        tdata = text.data()
        sym = next(s for s in elf.get_section_by_name(".symtab").iter_symbols() if s.name == a.func)
        cstart, csize = sym["st_value"], sym["st_size"] or len(tdata) - sym["st_value"]
        masks = {}
        for sec in elf.iter_sections():
            if isinstance(sec, RelocationSection) and sec.name in (".rel.text", ".rela.text"):
                for rel in sec.iter_relocations():
                    t = rel["r_info_type"]
                    if t in MASK and cstart <= rel["r_offset"] < cstart + csize:
                        masks[(rel["r_offset"] - cstart) // 4] = MASK[t]
    got = tdata[cstart:cstart + csize]

    off, vram, size = funcdiff.retail_range(a.unit, a.func)
    retail_file, _ = build_ac.UNITS[a.unit]
    want = open(os.path.join(ROOT, retail_file), "rb").read()[off:off + size]

    def masked(blob):
        n = len(blob) // 4
        w = list(struct.unpack("<%dI" % n, blob[:n * 4]))
        for k, m in masks.items():
            if k < n:
                w[k] &= ~m & 0xFFFFFFFF
        return struct.pack("<%dI" % n, *w)

    mg, mw = masked(got), masked(want)
    if len(got) == len(want) and mg == mw:
        print("MATCH (masked) %s %s (0x%x bytes)" % (a.unit, a.func, size))
        return 0
    x = funcdiff.norm(vram, funcdiff.disasm(mw, vram))
    y = funcdiff.norm(vram, funcdiff.disasm(mg, vram))
    same = sum(1 for p, q in zip(x, y) if p == q)
    print("NO MATCH %s %s: retail %d insns, candidate %d insns, %d/%d equal by position"
          % (a.unit, a.func, len(x), len(y), same, len(x)))
    sm = difflib.SequenceMatcher(a=x, b=y, autojunk=False)
    print("similarity %.1f%%" % (100 * sm.ratio()))
    shown = 0
    for grp in sm.get_grouped_opcodes(a.C):
        for tag, i1, i2, j1, j2 in grp:
            if tag == "equal":
                for k in range(i1, i2):
                    print("   %4x  %s" % (k * 4, x[k]))
            else:
                for k in range(i1, i2):
                    print(" - %4x  %s" % (k * 4, x[k]))
                for k in range(j1, j2):
                    print(" + %4x  %s" % (k * 4, y[k]))
        print("   ----")
        shown += 1
        if shown >= 6 and not a.all:
            print("   (more hunks; --all to show)")
            break
    return 1


if __name__ == "__main__":
    sys.exit(main())
