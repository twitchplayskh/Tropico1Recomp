#!/usr/bin/env python3
"""Discovery and lifting counts of a build, as JSON, checked against a baseline.

Reads the recipe, and what tools/lift.py wrote in build/gen (coverage.txt: every lifted
instruction; tables.txt: every computed jump with its targets; lifted_table.c: the functions;
the generated C for rt_missing calls, which are branches to code no function holds).

usage: discovery_stats.py [--recipe R] [--gen DIR] [--baseline B.json] [--write-baseline] [--out OUT.json]
Exit status 1 when a count that must not fall falls, or one that must stay 0 does not: more
functions is not by itself better, so only coverage and the counts of known defects are gated."""
import argparse, glob, json, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ap = argparse.ArgumentParser()
ap.add_argument('--recipe', default=os.path.join(ROOT, 'tools', 'recipe', 'tropico.recipe'))
ap.add_argument('--gen', default=os.path.join(ROOT, 'build', 'gen'))
ap.add_argument('--baseline', default=os.path.join(ROOT, 'tools', 'recipe', 'baseline.json'))
ap.add_argument('--write-baseline', action='store_true')
ap.add_argument('--out', default=None)
a = ap.parse_args()

ins, nbytes, funcs, jl, comp = 0, 0, 0, 0, set()
last = None
sha = None
for l in open(a.recipe):
    t = l[0]
    if t == 'H': sha = l.split()[1]
    elif t == 'I':
        p = l.split(); ins += 1; nbytes += int(p[2]); last = p[1]
    elif t == 'F': funcs += 1
    elif t == 'J' and 'COMPUTED_JUMP' in l: jl += 1; comp.add(last)
s = {'exe_sha256': sha, 'recipe_instructions': ins, 'recipe_code_bytes': nbytes, 'recipe_functions': funcs,
     'recipe_table_targets': jl, 'recipe_computed_jumps_with_targets': len(comp)}
cov = os.path.join(a.gen, 'coverage.txt')
if os.path.exists(cov):
    s['lifted_instructions'] = sum(1 for l in open(cov) if l.strip())
tab = os.path.join(a.gen, 'tables.txt')
if os.path.exists(tab):
    rows = [l.split() for l in open(tab) if l.strip()]
    s['lifted_computed_jumps'] = len(rows); s['lifted_table_targets'] = sum(len(r) - 1 for r in rows)
lt = os.path.join(a.gen, 'lifted_table.c')
if os.path.exists(lt):
    s['lifted_functions'] = len(re.findall(r'^\s*\{0x[0-9a-f]+u, f_', open(lt).read(), re.M))
miss = set()
unres = 0
for f in glob.glob(os.path.join(a.gen, 'lifted_*.c')):
    t = open(f).read()
    miss.update(re.findall(r'rt_missing\(0x([0-9a-f]+)u\)', t))
    unres += len(re.findall(r'switch \(t_\) \{ default:', t))    # computed jumps with no known target
s['branches_to_unlifted_code'] = len(miss)
s['computed_jumps_without_targets'] = unres
print(json.dumps(s, indent=1))
if a.out: json.dump(s, open(a.out, 'w'), indent=1)
if a.write_baseline:
    json.dump(s, open(a.baseline, 'w', newline='\n'), indent=1); print(f'baseline written: {a.baseline}', file=sys.stderr)
    sys.exit(0)
if os.path.exists(a.baseline):
    b = json.load(open(a.baseline))
    bad = []
    if b.get('exe_sha256') != s['exe_sha256']: bad.append('a different executable')
    for k in ('lifted_instructions', 'lifted_table_targets', 'recipe_table_targets', 'recipe_instructions'):
        if k in b and k in s and s[k] < b[k]: bad.append(f'{k} fell: {b[k]} -> {s[k]}')
    for k in ('branches_to_unlifted_code', 'computed_jumps_without_targets'):
        if k in b and s.get(k, 0) > b[k]: bad.append(f'{k} rose: {b[k]} -> {s[k]}')
    for x in bad: print('REGRESSION:', x, file=sys.stderr)
    sys.exit(1 if bad else 0)
