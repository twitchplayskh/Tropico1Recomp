#!/usr/bin/env python3
"""Ghidra export (build/export/tropico.pcode) -> recipe (tools/recipe/tropico.recipe).

The recipe is what the user-side build ships instead of the export: it keeps only what
Ghidra's analysis found about the program's layout, none of its code or data:
  R name off size base boff bsize   register table (the x86 language, not the game)
  F addr name [thunk]               function entries
  D addr                            code pointers found in data
  E addr                            entry point
  I addr len fall                   one per instruction: where it is, its length, fall-through
  J addr                            computed-flow targets of the instruction before
The bytes, disassembly and p-code are made again from the user's own Tropico.EXE by
tools/export_pcode.py. A line `H sha256` records which executable the recipe belongs to.
usage: make_recipe.py EXPORT EXE OUT"""
import hashlib, os, sys

exp, exe, out = sys.argv[1:4]
sha = hashlib.sha256(open(exe, 'rb').read()).hexdigest()
n = 0
os.makedirs(os.path.dirname(os.path.abspath(out)), exist_ok=True)
with open(exp) as f, open(out, 'w', newline='\n') as w:
    w.write(f'H {sha}\n')
    for line in f:
        t = line[0]
        if t == 'P': continue
        if t == 'I':
            p = line.split(' ', 5)
            w.write(f'I {p[1]} {p[2]} {p[4]}\n'); n += 1
        elif t in 'RFDEJ':
            w.write(line)
print(f'{out}: {n} instructions, exe sha256 {sha}')
# Ghidra's holes (instructions begun mid-way, switch tables it did not find) are filled in
import subprocess
r = subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'recipe_repair.py'), out, exe, out])
sys.exit(r.returncode)
