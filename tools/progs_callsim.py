"""Rank a sibling unit's functions by call-sequence similarity to unmatched bodies here.

    venv/Scripts/python.exe tools/progs_callsim.py UNIT SIBUNIT FUNC ... [--src moa|ac1]

Callees are mapped through the "/* MOA|AC1 fdatX func_Y */" comments of UNIT's source; the sibling is MOA's
checkout beside this one (--src ac1: AC1's, callees mapped through the AC1 names in the comment block before each
definition). Prints the four best per FUNC (score, function, its length, ours)."""
import os, re, sys, difflib, glob
ROOT = os.getcwd()
SRC = 'moa'
args = []
it = iter(sys.argv[1:])
for a in it:
    if a == '--src':
        SRC = next(it)
    else:
        args.append(a)
MOA = os.path.join(ROOT, '..', 'Armored Core' if SRC == 'ac1' else 'Armored Core Master of Arena')
unit, munit = args[0], args[1]
src = open(os.path.join(ROOT, 'src', unit, unit + '.c'), encoding='utf-8').read()
pairs = {}
if SRC == 'ac1':
    # the AC1 name anywhere in the comment block right before a definition
    for m in re.finditer(r'((?:/\*(?:(?!\*/).)*\*/\n)+)[^\n(;]*?\b(func_[0-9A-F]+)\(', src, re.S):
        a = re.search(r'AC1 (fdat\d+) (func_[0-9A-F]+)', m.group(1))
        if a:
            pairs[m.group(2)] = a.group(2)
else:
    for m in re.finditer(r'/\* (?:MOA|AC1) (fdat\d+) (func_[0-9A-F]+)[^\n]*\*/\n(?:/\*.*?\*/\n)?[^\n(]*?\b(func_[0-9A-F]+)\(', src, re.S):
        pairs[m.group(3)] = m.group(2)

def seq(path):
    out = []
    for l in open(path, encoding='utf-8', errors='replace'):
        m = re.search(r'\bjal\s+(\w+)', l)
        if m:
            out.append(m.group(1))
        m = re.search(r'%(?:hi|lo)\((D_\w+)\)', l)
        if m and '%hi' in l:
            out.append('G')
        if re.search(r'\bjr\s+\$ra', l):
            out.append('R')
        if re.search(r'\bb\w*\s', l) and 'jal' not in l:
            out.append('b')
    return out

def asmpath(u, f, root):
    for d in ('nonmatchings', 'matchings'):
        p = glob.glob(os.path.join(root, 'asm', 'USA', u, d, '**', f + '.s'), recursive=True)
        if p:
            return p[0]
    return None

mfiles = {}
for d in ('nonmatchings', 'matchings'):
    for p in glob.glob(os.path.join(MOA, 'asm', 'USA', munit, d, '**', 'func_*.s'), recursive=True):
        mfiles[os.path.basename(p)[:-2]] = p
mseq = {f: seq(p) for f, p in mfiles.items()}
for func in args[2:]:
    p = asmpath(unit, func, ROOT)
    s = [pairs.get(x, x) for x in seq(p)]
    calls = [x for x in s if x.startswith('func_')]
    best = []
    for f, t in mseq.items():
        r = difflib.SequenceMatcher(None, s, t, autojunk=False).ratio()
        tc = [x for x in t if x.startswith('func_')]
        rc = difflib.SequenceMatcher(None, calls, tc, autojunk=False).ratio() if calls or tc else 0
        best.append((round(r * 0.5 + rc * 0.5, 3), f, len(t), len(s)))
    best.sort(reverse=True)
    print(func, best[:4])
