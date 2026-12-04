#!/usr/bin/env python3
"""User-side replacement for the Ghidra export: recipe + the user's own Tropico.EXE ->
the export file tools/lift.py reads (the format of tools/ghidra/ExportPcode.java).

The recipe (tools/make_recipe.py) says where each instruction is; its bytes, disassembly and
raw p-code are made here with pypcode (Ghidra's SLEIGH decoder, same x86 language), so the
release never carries any of the game's code.
usage: export_pcode.py RECIPE EXE OUT [--no-check]"""
import hashlib, re, struct, sys, time
import pypcode

recipe, exe, out = sys.argv[1:4]
check = '--no-check' not in sys.argv

img = open(exe, 'rb').read()
sha = hashlib.sha256(img).hexdigest()

# ---------------------------------------------------------------- PE image
pe = struct.unpack_from('<I', img, 0x3c)[0]
nsec, optsz = struct.unpack_from('<H', img, pe + 6)[0], struct.unpack_from('<H', img, pe + 20)[0]
base = struct.unpack_from('<I', img, pe + 24 + 28)[0]
secs = []
s = pe + 24 + optsz
for _ in range(nsec):
    vsz, va, rsz, rptr = struct.unpack_from('<IIII', img, s + 8)
    secs.append((base + va, min(vsz, rsz), rptr)); s += 40
def read(a, n):
    for va, size, p in secs:
        if va <= a < va + size:
            return img[p + a - va: p + min(a - va + n, size)]
    raise ValueError(f'{a:x} is not in the image')

# ---------------------------------------------------------------- p-code text
ctx = pypcode.Context('x86:LE:32:default')
def vn(v):
    sp = v.space.name
    if sp == 'const': return f'#{v.offset:x}:{v.size}'
    if sp == 'register': return f'%{v.getRegisterName() or "reg%x" % v.offset}:{v.offset:x}:{v.size}'
    if sp == 'unique': return f'u{v.offset:x}:{v.size}'
    if sp == 'ram': return f'@{v.offset:x}:{v.size}'
    return f'?{sp}:{v.offset:x}:{v.size}'
LOADSTORE = {pypcode.OpCode.LOAD, pypcode.OpCode.STORE}
# Ghidra's names for the ops pypcode calls FLOAT_*
OPNAME = {'FLOAT_FLOAT2FLOAT': 'FLOAT2FLOAT', 'FLOAT_INT2FLOAT': 'INT2FLOAT', 'FLOAT_TRUNC': 'TRUNC',
          'FLOAT_ROUND': 'ROUND', 'FLOAT_CEIL': 'CEIL', 'FLOAT_FLOOR': 'FLOOR'}

# Ghidra's Instruction.toString(): operands joined by ',' without a space, and addresses (a
# memory operand [0x...] other than LEA's or a segment's, a branch or call target) padded to
# eight digits. Checked against the Ghidra export: every instruction's text matches.
def ghidra_text(mn, body):
    if not body: return mn
    out = []
    for o in body.replace(', ', ',').split(','):
        if mn != 'LEA': o = re.sub(r'(?<!:)\[0x([0-9a-f]+)\]', lambda m: '[0x%08x]' % int(m.group(1), 16), o)
        if re.fullmatch(r'0x[0-9a-f]+', o) and (mn.startswith('J') or mn == 'CALL'): o = '0x%08x' % int(o, 16)
        out.append(o)
    return mn + ' ' + ','.join(out)

def emit(w, addr, length, fall, jrefs):
    code = read(addr, 16)
    dx = ctx.disassemble(code, base_address=addr, max_instructions=1).instructions
    if not dx or dx[0].length != length:
        raise RuntimeError(f'{addr:x}: decodes to {dx[0].length if dx else 0} bytes, recipe says {length}')
    ins = dx[0]
    text = ghidra_text(ins.mnem, ins.body)
    w.write(f'I {addr:x} {length} {code[:length].hex()} {fall} {text}\n')
    for j in jrefs: w.write(j)
    for op in ctx.translate(code, base_address=addr, max_instructions=1).ops:
        if op.opcode == pypcode.OpCode.IMARK: continue
        parts = ['P', OPNAME.get(op.opcode.name, op.opcode.name), '-' if op.output is None else vn(op.output)]
        for i, v in enumerate(op.inputs):
            if i == 0 and op.opcode in LOADSTORE: parts.append(v.getSpaceFromConst().name)
            elif i == 0 and op.opcode == pypcode.OpCode.CALLOTHER: parts.append(v.getUserDefinedOpName())
            else: parts.append(vn(v))
        w.write(' '.join(parts) + '\n')

t0 = time.time()
n = 0
with open(recipe) as f, open(out, 'w', newline='\n', buffering=1 << 20) as w:
    lines = f.read().splitlines(keepends=True)
    i = 0
    if lines and lines[0].startswith('H '):
        want = lines[0].split()[1]
        if check and want != sha:
            sys.exit(f'{exe}: sha256 {sha}\nthis recipe is for {want} (a different version of the game)')
        i = 1
    while i < len(lines):
        line = lines[i]; i += 1
        if line[0] != 'I':
            w.write(line); continue
        _, a, ln, fall = line.split()
        j = []
        while i < len(lines) and lines[i][0] == 'J':
            j.append(lines[i]); i += 1
        emit(w, int(a, 16), int(ln), fall, j)
        n += 1
        if n % 50000 == 0: print(f'{n} instructions, {time.time() - t0:.0f}s', file=sys.stderr)
print(f'{out}: {n} instructions in {time.time() - t0:.0f}s', file=sys.stderr)
