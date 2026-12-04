#!/usr/bin/env python3
"""Rank guest functions from a profile CSV (self/inclusive cycles, calls)."""
import csv, sys, os, argparse
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('csv')
ap.add_argument('-n', type=int, default=30)
ap.add_argument('--by', default='self', choices=['self', 'incl', 'calls'])
a = ap.parse_args()

names, sizes = {}, {}
exp = os.path.join(ROOT, 'build', 'export', 'tropico.pcode')
cur_f = None
for l in open(exp):
    if l[0] == 'F':
        p = l.split(); names[int(p[1], 16)] = p[2]
    elif l[0] == 'I':
        break
rows = []
for r in csv.DictReader(open(a.csv)):
    a_ = int(r['addr'], 16)
    if r.get('name'): names[a_] = 'HLE:' + r['name']
    rows.append((a_, int(r['calls']), int(r['incl_cycles']), int(r['self_cycles'])))
tot_self = sum(r[3] for r in rows) or 1
key = {'self': 3, 'incl': 2, 'calls': 1}[a.by]
rows.sort(key=lambda r: -r[key])
print(f'{len(rows)} functions executed, total self cycles {tot_self/1e9:.2f}G')
print(f'{"addr":>8} {"self%":>6} {"cum%":>6} {"self Gcyc":>9} {"incl%":>6} {"calls":>10} {"cyc/call":>9}  name')
cum = 0
for addr, calls, incl, slf in rows[:a.n]:
    cum += slf
    print(f'{addr:08x} {100*slf/tot_self:6.2f} {100*cum/tot_self:6.2f} {slf/1e9:9.3f} {100*incl/tot_self:6.1f} {calls:10d} {slf/max(calls,1):9.0f}  {names.get(addr, "")}')
