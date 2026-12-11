#!/usr/bin/env python3
"""Compare our code layout (the recipe: Ghidra's analysis, and the functions we lift) with the
GameRecomp TropicoRecomp discovery (`recomp discover` -> codemap.json) for the same Tropico.EXE.

usage: compare_codemap.py RECIPE CODEMAP GEN_DIR OUT_JSON
Prints a summary and writes every difference to OUT_JSON."""
import json, re, sys, glob, collections

recipe, codemap, gen, out = sys.argv[1:5]
ins, funcs, jt = {}, {}, collections.defaultdict(set)
last = None
for l in open(recipe):
    t = l[0]
    if t == 'I':
        _, a, n, f = l.split()
        a = int(a, 16); ins[a] = int(n); last = a
    elif t == 'F':
        p = l.split(); funcs[int(p[1], 16)] = p[2]
    elif t == 'J' and 'COMPUTED_JUMP' in l:
        jt[last].add(int(l.split()[1], 16))
# what the lifter really used, when it wrote them (lift.py: coverage.txt, tables.txt)
import os
decoded = dict(ins)
if os.path.exists(gen + '/coverage.txt'):
    ins = {int(l, 16): 0 for l in open(gen + '/coverage.txt') if l.strip()}
if os.path.exists(gen + '/tables.txt'):
    jt = collections.defaultdict(set)
    for l in open(gen + '/tables.txt'):
        p = l.split(); jt[int(p[0], 16)] = set(int(x, 16) for x in p[1:])
lifted = set()
for f in glob.glob(gen + '/lifted_*.c'):
    for m in re.finditer(r'^void f_([0-9a-f]+)\(rt_cpu', open(f).read(), re.M):
        lifted.add(int(m.group(1), 16))

m = json.load(open(codemap))
theirs = {f['addr']: f for f in m['functions']}
res = {'exe_sha256': None, 'counts': {}, 'functions_only_theirs': [], 'functions_only_ours': [],
       'blocks_not_in_our_insns': [], 'tables': []}
res['counts'] = {'our_decoded_instructions': len(decoded), 'our_lifted_instructions': len(ins), 'our_ghidra_functions': len(funcs), 'our_lifted_functions': len(lifted),
                 'their_functions': len(theirs), 'their_instructions': m['stats']['insns'],
                 'their_jump_tables': len(m['jump_tables']), 'our_computed_jumps': len(jt)}
# functions
for a, f in sorted(theirs.items()):
    if a not in lifted:
        res['functions_only_theirs'].append({'addr': hex(a), 'source': f['source'], 'kind': f['kind'],
            'insns': f['insns'], 'bytes': f['bytes'], 'in_our_insns': a in ins})
for a in sorted(lifted - set(theirs)):
    res['functions_only_ours'].append({'addr': hex(a), 'ghidra': funcs.get(a), 'in_their_blocks': None})
their_blocks = set(b for f in theirs.values() for b in f['blocks'])
for a in res['functions_only_ours']:
    a['in_their_blocks'] = int(a['addr'], 16) in their_blocks
# blocks we have no instruction for = code we never lift
fn_of = {}
for f in theirs.values():
    for b in f['blocks']: fn_of.setdefault(b, f['addr'])
for b in sorted(their_blocks - set(ins)):
    res['blocks_not_in_our_insns'].append({'block': hex(b), 'function': hex(fn_of[b]), 'source': theirs[fn_of[b]]['source']})
# jump tables
for t in m['jump_tables']:
    tg = set(t['targets']); ours = jt.get(t['jump'], set())
    if tg != ours:
        res['tables'].append({'jump': hex(t['jump']), 'table': hex(t['table']), 'bound': t['bound'],
            'their_targets': len(tg), 'our_targets': len(ours),
            'missing_in_ours': [hex(x) for x in sorted(tg - ours)], 'extra_in_ours': [hex(x) for x in sorted(ours - tg)]})
our_only_tables = sorted(set(jt) - set(t['jump'] for t in m['jump_tables']))
res['tables_only_ours'] = [{'jump': hex(a), 'targets': len(jt[a])} for a in our_only_tables]
res['their_unresolved_indirect_jumps'] = [hex(a) for a in m['indirect_jumps']]
json.dump(res, open(out, 'w'), indent=1)

c = res['counts']
print('\n'.join(f'{k:28} {v}' for k, v in c.items()))
src = collections.Counter(f['source'] for f in res['functions_only_theirs'])
print('functions only theirs (not lifted by us):', len(res['functions_only_theirs']), dict(src))
print('  of which not even decoded by us:', sum(not f['in_our_insns'] for f in res['functions_only_theirs']))
print('functions lifted only by us:', len(res['functions_only_ours']), ' inside their functions:', sum(f['in_their_blocks'] for f in res['functions_only_ours']))
bs = collections.Counter(b['source'] for b in res['blocks_not_in_our_insns'])
print('their blocks we never decode:', len(res['blocks_not_in_our_insns']), dict(bs))
print('jump tables differing:', len(res['tables']), ' (missing targets in ours:', sum(len(t['missing_in_ours']) for t in res['tables']),
      ', extra in ours:', sum(len(t['extra_in_ours']) for t in res['tables']), ')')
print('computed jumps only in ours:', len(our_only_tables))
print('their unresolved indirect jumps:', res['their_unresolved_indirect_jumps'])
