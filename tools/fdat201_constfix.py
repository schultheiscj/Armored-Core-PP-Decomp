#!/usr/bin/env python3
"""Swap a draft's literal constants for retail's, from tools/funcdiff.py's output (the fdat201 session's tool).

    venv/Scripts/python.exe tools/fdat201_constfix.py DRAFT DIFF [-o OUT]

funcdiff.py prints retail's instruction with `-` and the candidate's with `+` at the same offset. Where the two
differ only in one immediate (same mnemonic and registers), the candidate's value is retail's in the source:
each such pair whose candidate value is spelled exactly once in the draft (as hex or decimal; with --all, every
spelling) is replaced by retail's value. Exits 1 when nothing was replaced.
"""
import argparse
import re
import sys

LINE = re.compile(r"^\s*([-+])\s+([0-9a-f]+)\s+(\S+)\s*(.*)$")
NUM = re.compile(r"-?\b(?:0x[0-9a-f]+|\d+)\b")


def parse(ops):
    nums = NUM.findall(ops)
    shape = NUM.sub("#", ops)
    return shape, [int(n, 0) for n in nums]


MASK_OPS = ("andi", "ori", "xori")


def by_position(lines, body):
    """For a whole listing (funcdiff.py --all -C 100000): when one value maps to several (a sibling's masks that
    differ from retail's one occurrence at a time), pair the k-th hex spelling of value c in the source with the
    k-th candidate mask instruction carrying c, provided the counts agree, and give each retail's value."""
    stream = []   # candidate's (op, value) of mask instructions, in order, with retail's value where it differs
    retail = {}
    for l in lines:
        m = LINE.match(l) or re.match(r"^\s{2,}()([0-9a-f]+)\s+(\S+)\s*(.*)$", l)
        if not m:
            continue
        sign, off, op, ops = m.groups()
        if sign == "-":
            retail[off] = (op, ops)
            continue
        if op not in MASK_OPS:
            continue
        nums = NUM.findall(ops)
        if not nums:
            continue
        c = int(nums[-1], 0)
        r = c
        if sign == "+" and off in retail and retail[off][0] == op:
            rn = NUM.findall(retail[off][1])
            if rn and NUM.sub("#", retail[off][1]) == NUM.sub("#", ops):
                r = int(rn[-1], 0)
        stream.append((c, r))
    done = 0
    for c in sorted({c for c, r in stream if c != r}):
        want = [r for cc, r in stream if cc == c]
        spans = sorted({m.span() for p in (r"\b0x%X\b" % c, r"\b0x%x\b" % c) for m in re.finditer(p, body)})
        if len(spans) != len(want):   # only the spellings in a mask: after `&`, `|`, `&=`, `|=` or `~`
            spans = [(s, e) for s, e in spans if re.search(r"(?:[&|]=?|~)\s*\(?\s*$", body[max(0, s - 8):s])]
        if len(spans) != len(want):
            continue
        for (s, e), r in sorted(zip(spans, want), reverse=True):
            if r != c:
                body = body[:s] + "0x%X" % r + body[e:]
        done += 1
    return body, done


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("draft")
    ap.add_argument("diff")
    ap.add_argument("-o")
    ap.add_argument("--all", action="store_true", help="replace every spelling of a value, not only a single one")
    a = ap.parse_args()
    lines = open(a.diff, encoding="utf-8").read().split("\n")
    retail, cand = {}, {}
    for l in lines:
        m = LINE.match(l)
        if m:
            (retail if m.group(1) == "-" else cand)[m.group(2)] = (m.group(3), m.group(4))
    swaps = {}
    for off, (op, ops) in retail.items():
        if off not in cand or cand[off][0] != op:
            continue
        rs, rn = parse(ops)
        cs, cn = parse(cand[off][1])
        if rs != cs or len(rn) != len(cn):
            continue
        diff = [(c, r) for c, r in zip(cn, rn) if c != r]
        if len(diff) != 1:
            continue
        c, r = diff[0]
        if op in ("lui",):
            continue
        if swaps.setdefault(c, r) != r:
            swaps[c] = None
    text = open(a.draft, encoding="utf-8").read()
    head, sep, body = text.partition("*/\n")
    if not sep:
        head, body = "", text
    done = 0
    for c, r in swaps.items():
        if r is None:
            continue
        for v, rv in ((c, r), (-c, -r)):
            pats = [r"\b0x%X\b" % v, r"\b0x%x\b" % v] + ([] if a.all else [r"(?<![\w.])%d\b" % v])
            if v < 0:
                pats = []   # (every spelling: hex masks only, as small decimals are counts and shifts too)
            hits = [(p, m) for p in pats for m in re.finditer(p, body)]
            spans = {m.span() for p, m in hits}
            if spans and (len(spans) == 1 or a.all):
                for s, e in sorted(spans, reverse=True):
                    new = ("0x%X" % rv) if body[s:e].lower().startswith("0x") else str(rv)
                    body = body[:s] + new + body[e:]
                done += 1
                break
    if not done:
        body, done = by_position(lines, body)
    if not done:
        sys.exit(1)
    out = (head + sep if sep else "") + body
    open(a.o or a.draft, "w", encoding="utf-8").write(out)
    print("replaced %d constant(s)" % done)


if __name__ == "__main__":
    main()
