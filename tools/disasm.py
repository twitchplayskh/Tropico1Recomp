#!/usr/bin/env python3
"""Print exported disassembly from an address for N instructions (or until RET)."""
import sys, os
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
start = int(sys.argv[1], 16); n = int(sys.argv[2]) if len(sys.argv) > 2 else 200
out = 0; on = False
for l in open(os.path.join(ROOT, 'build', 'export', 'tropico.pcode')):
    if l[0] != 'I': continue
    p = l.split(None, 5)
    a = int(p[1], 16)
    if a == start: on = True
    if on:
        print(f'{a:08x}  {p[3]:<16} {p[5].rstrip()}')
        out += 1
        if out >= n: break
