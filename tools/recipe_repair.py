#!/usr/bin/env python3
"""Check and repair a recipe (tools/make_recipe.py) against the game's EXE.

Ghidra's analysis, which the recipe keeps, has two kinds of holes this finds and fills:
  * an instruction stream that Ghidra started in the middle of an instruction (it decoded at
    0x43002e and 0x4ca452, one and four bytes into the real ones, so the real instructions at
    0x43002d and 0x4ca44e, a `push 1` and a `call`, were never lifted and their code ran into
    rt_missing);
  * computed jumps `jmp [reg*4 + table]` whose targets it did not find (switches bounded by
    `cmp reg,N` through another register, two-level switches with a byte index table).
Every new instruction is decoded with pypcode (Ghidra's SLEIGH x86, as tools/export_pcode.py),
and decoding goes on until it meets code the recipe already has. A recipe instruction that
overlaps a decoded one is dropped (two instructions cannot share bytes in this program). A
table's entries are taken only when the EXE's relocation table relocates them, and its size
comes from the bounds check before the jump; without one, consecutive relocated entries are
taken and the table is reported as bounded by relocations.

usage: recipe_repair.py RECIPE EXE OUT_RECIPE [--report REPORT.json]
Running it on its own output changes nothing (the repair is a fixed point)."""
import argparse, json, re, struct, sys
import pypcode

ap = argparse.ArgumentParser()
ap.add_argument('recipe'); ap.add_argument('exe'); ap.add_argument('out')
ap.add_argument('--report', default=None)
a = ap.parse_args()

# ---------------------------------------------------------------- the EXE
img = open(a.exe, 'rb').read()
pe = struct.unpack_from('<I', img, 0x3c)[0]
nsec, optsz = struct.unpack_from('<H', img, pe + 6)[0], struct.unpack_from('<H', img, pe + 20)[0]
base = struct.unpack_from('<I', img, pe + 24 + 28)[0]
secs = []
s = pe + 24 + optsz
for _ in range(nsec):
    name = img[s:s + 8].rstrip(b'\0').decode()
    vsz, va, rsz, rptr = struct.unpack_from('<IIII', img, s + 8)
    secs.append((name, base + va, min(vsz, rsz), rptr)); s += 40
text = next(x for x in secs if x[0] == '.text')
TEXT_LO, TEXT_HI = text[1], text[1] + text[2]
def read(addr, n):
    for _, va, size, p in secs:
        if va <= addr < va + size:
            return img[p + addr - va: p + min(addr - va + n, size)]
    return None
def rd32(addr):
    b = read(addr, 4)
    return struct.unpack('<I', b)[0] if b and len(b) == 4 else None
def rd8(addr):
    b = read(addr, 1)
    return b[0] if b else None
# base relocations: the addresses of the dwords the loader fixes up (type 3, HIGHLOW)
relocs = set()
rva, size = struct.unpack_from('<II', img, pe + 24 + 96 + 5 * 8)
p = next(sec[3] + (base + rva - sec[1]) for sec in secs if sec[1] <= base + rva < sec[1] + sec[2])
end = p + size
while p < end:
    page, bsz = struct.unpack_from('<II', img, p)
    if bsz < 8: break
    for k in range((bsz - 8) // 2):
        e = struct.unpack_from('<H', img, p + 8 + 2 * k)[0]
        if e >> 12 == 3: relocs.add(base + page + (e & 0xfff))
    p += bsz

ctx = pypcode.Context('x86:LE:32:default')
tcache = {}
def ttext(addr):
    """the instruction's text only (cheap)"""
    if addr not in tcache:
        code = read(addr, 16); dx = ctx.disassemble(code, base_address=addr, max_instructions=1).instructions if code else []
        tcache[addr] = f'{dx[0].mnem} {dx[0].body.replace(", ", ",")}'.strip() if dx else ''
    return tcache[addr]
dcache = {}
def decode(addr):
    """(length, text, fall or None, direct targets, call target or None, indirect jump)"""
    if addr in dcache: return dcache[addr]
    code = read(addr, 16)
    r = None
    if code:
        dx = ctx.disassemble(code, base_address=addr, max_instructions=1).instructions
        if dx:
            i = dx[0]
            txt = f'{i.mnem} {i.body.replace(", ", ",")}'.strip()
            tg, call, ind, fall = [], None, False, addr + i.length
            for op in ctx.translate(code, base_address=addr, max_instructions=1).ops:
                o = op.opcode
                if o in (pypcode.OpCode.BRANCH, pypcode.OpCode.CBRANCH) and op.inputs[0].space.name == 'ram':
                    tg.append(op.inputs[0].offset)
                    if o == pypcode.OpCode.BRANCH: fall = None
                elif o == pypcode.OpCode.CALL and op.inputs[0].space.name == 'ram':
                    call = op.inputs[0].offset
                elif o in (pypcode.OpCode.BRANCHIND, pypcode.OpCode.RETURN):
                    fall = None; ind = o == pypcode.OpCode.BRANCHIND
            if i.mnem in ('INT3', 'HLT'): fall = None
            r = (i.length, txt, fall, tg, call, ind)
    dcache[addr] = r
    return r

# ---------------------------------------------------------------- the recipe
lines = open(a.recipe).read().splitlines()
ins, jrefs, order = {}, {}, []      # addr -> [len, fall]; addr -> [J lines]; line order
other = []                           # (index of the I it follows or -1, line) for non-I/J lines
cur = None
for ln in lines:
    t = ln[:1]
    if t == 'I':
        _, ad, n, f = ln.split()
        cur = int(ad, 16); ins[cur] = [int(n), f]; jrefs[cur] = []; order.append(('I', cur))
    elif t == 'J' and cur is not None:
        jrefs[cur].append(ln)
    else:
        order.append(('L', ln))
orig = set(ins)
rep = {'all_tables': [], 'decoded': [], 'dropped': [], 'tables': [], 'unbounded_tables': [], 'warnings': []}
start_of = {}                         # byte -> start of the recipe instruction holding it
for ad, (n, _) in ins.items():
    for k in range(1, n): start_of[ad + k] = ad

def descend(seed, why):
    """decode from seed until meeting the recipe's code; returns the addresses added"""
    work, added = [seed], []
    while work:
        ad = work.pop()
        if ad in ins or not (TEXT_LO <= ad < TEXT_HI): continue
        d = decode(ad)
        if not d:
            rep['warnings'].append(f'{ad:x}: does not decode ({why})'); continue
        n, txt, fall, tg, call, ind = d
        for k in range(n):                      # recipe instructions sharing these bytes go
            for o in ([ad + k] if k else []) + ([start_of[ad + k]] if ad + k in start_of else []):
                if o in ins and o != ad and o in orig:
                    rep['dropped'].append({'addr': f'{o:x}', 'len': ins[o][0], 'overlaps': f'{ad:x}'})
                    for kk in range(1, ins[o][0]): start_of.pop(o + kk, None)
                    del ins[o]; jrefs.pop(o, None)
        ins[ad] = [n, '-' if fall is None else f'{fall:x}']; jrefs[ad] = []
        for k in range(1, n): start_of[ad + k] = ad
        added.append(ad); rep['decoded'].append({'addr': f'{ad:x}', 'text': txt, 'why': why})
        if fall is not None: work.append(fall)
        work.extend(tg)
        if call is not None: work.append(call)
    return added

# 1. fall-throughs into bytes the recipe never decoded
changed = True
while changed:
    changed = False
    for ad in sorted(ins):
        if ad not in ins: continue
        n, f = ins[ad]
        nxt = [] if f == '-' else [int(f, 16)]   # (direct targets: all decoded, and new code's own are followed)
        for t in nxt:
            if TEXT_LO <= t < TEXT_HI and t not in ins:
                if descend(t, f'flow from {ad:x}'): changed = True

# 2. code pointers in the data sections (relocated dwords outside .text that point into it):
#    functions reached only through a pointer (the C library's x87 dispatch tables, handlers)
dptrs = set(int(ln.split()[1], 16) for kind, ln in order if kind == 'L' and ln.startswith('D '))
newd = []
for r in sorted(relocs):
    if TEXT_LO <= r < TEXT_HI: continue
    t = rd32(r)
    if t is None or not (TEXT_LO <= t < TEXT_HI) or t in dptrs: continue
    if t not in ins:
        if not descend(t, f'pointer at {r:x}'): continue
    dptrs.add(t); newd.append(t)
order.extend(('L', f'D {t:x}') for t in newd)
rep['data_pointers_added'] = [f'{t:x}' for t in newd]

# 3. computed jumps through a table
JT = re.compile(r'JMP dword ptr \[(\w+)\*0x4 \+ 0x([0-9a-f]+)\]$')
def preds(ad):
    return [p for p in prevmap.get(ad, ())]
R32 = {'AL': 'EAX', 'CL': 'ECX', 'DL': 'EDX', 'BL': 'EBX'}
def bound_of(jad, reg):
    """walk back from the jump: (entries or None, index table or None, how)"""
    seen, p, lim_reg, idx = 0, jad, reg, None
    movs = {}
    chain = []
    while seen < 12:
        pp = prevmap.get(p)
        if not pp: break
        p = pp[0]; seen += 1
        chain.append((p, ttext(p)))
    for i, (p, t) in enumerate(chain):             # nearest first
        m = re.match(r'CMP (\w+),0x([0-9a-f]+)$', t)
        if m and m.group(1) == lim_reg:
            return int(m.group(2), 16) + 1, idx, 'cmp'
        m = re.match(r'CMP (\w+),(\w+)$', t)
        if m and m.group(1) == lim_reg:
            for q, tt in chain[i + 1:]:
                mm = re.match(rf'MOV {m.group(2)},0x([0-9a-f]+)$', tt)
                if mm: return int(mm.group(1), 16) + 1, idx, 'cmp-reg'
            return None, idx, None
        m = re.match(r'MOVZ?X? ?(\w+),byte ptr \[(\w+) \+ 0x([0-9a-f]+)\]$', t)
        if m and idx is None and R32.get(m.group(1), m.group(1)) == lim_reg and TEXT_LO <= int(m.group(3), 16) < TEXT_HI:
            idx = int(m.group(3), 16); lim_reg = m.group(2); continue   # two-level: the byte table's index
        if re.match(rf'(MOV|LEA|POP|XOR) {lim_reg},', t) and not re.match(rf'XOR {lim_reg},{lim_reg}$', t):
            return None, idx, None                  # the index was made otherwise: no bound known here
    return None, idx, None

changed = True
done = set()
while changed:
    changed = False
    prevmap = {}
    for ad, (n, f) in ins.items():
        if f != '-': prevmap.setdefault(int(f, 16), []).append(ad)
    tables_at = set()
    for ad in sorted(ins):
        if ad in done: continue
        m = JT.match(ttext(ad))
        if not m: continue
        done.add(ad)
        reg, tab = m.group(1), int(m.group(2), 16)
        have = set(int(l.split()[1], 16) for l in jrefs.get(ad, []) if 'COMPUTED_JUMP' in l)
        cnt, idx, how = bound_of(ad, reg)
        if idx is not None and cnt:                # two-level: the byte table selects the entry
            cnt = max(rd8(idx + k) for k in range(cnt)) + 1; how += '+index'
        ent = []
        if cnt:
            for k in range(cnt):
                ea = tab + 4 * k; t = rd32(ea)
                if ea not in relocs or t is None or not (TEXT_LO <= t < TEXT_HI):
                    rep['warnings'].append(f'table {tab:x} at {ad:x}: entry {k} at {ea:x} is not a relocated code address')
                    ent = None; break
                ent.append(t)
        elif not have:                              # nothing known: relocated entries in a row
            k = 0
            while k < 512:
                ea = tab + 4 * k; t = rd32(ea)
                if ea not in relocs or t is None or not (TEXT_LO <= t < TEXT_HI): break
                if k and (ea in ins or ea in start_of): break
                ent.append(t); k += 1
            how = 'relocations'
            if ent: rep['unbounded_tables'].append(f'{ad:x}')
        if not ent:
            if have: rep['all_tables'].append({'jump': f'{ad:x}', 'table': f'{tab:x}', 'bound': 'ghidra (no bound found here)', 'entries': len(have), 'index_table': None, 'targets': [f'{t:x}' for t in sorted(have)]})
            continue
        rep['all_tables'].append({'jump': f'{ad:x}', 'table': f'{tab:x}', 'bound': how or 'ghidra', 'entries': len(ent),
                                  'index_table': f'{idx:x}' if idx is not None else None,
                                  'targets': [f'{t:x}' for t in sorted(set(ent) | (have if not cnt else set()))]})
        bogus = sorted(have - set(ent)) if cnt else []
        if bogus:                                   # Ghidra's targets that are not entries
            jrefs[ad] = [l for l in jrefs[ad] if 'COMPUTED_JUMP' not in l or int(l.split()[1], 16) not in bogus]
            rep['warnings'].append(f'table {tab:x} at {ad:x}: dropped targets that are not its entries: ' + ' '.join(f'{x:x}' for x in bogus))
        new = [t for t in dict.fromkeys(ent) if t not in have]   # (a table may name a target twice)
        if not new and not bogus: continue
        for t in new:
            jrefs.setdefault(ad, []).append(f'J {t:x} COMPUTED_JUMP')
            if t not in ins: descend(t, f'table {tab:x} of {ad:x}')
        rep['tables'].append({'jump': f'{ad:x}', 'table': f'{tab:x}', 'bound': how, 'entries': len(ent),
                              'had': len(have), 'dropped': [f'{x:x}' for x in bogus], 'added': [f'{t:x}' for t in sorted(set(new))],
                              'index_table': f'{idx:x}' if idx is not None else None})
        changed = True

# ---------------------------------------------------------------- write
out = []
written = set()
for kind, v in order:
    if kind == 'L': out.append(v); continue
    if v not in ins or v in written: continue
    out.append(f'I {v:x} {ins[v][0]} {ins[v][1]}'); out.extend(jrefs.get(v, [])); written.add(v)
for v in sorted(set(ins) - written):
    out.append(f'I {v:x} {ins[v][0]} {ins[v][1]}'); out.extend(jrefs.get(v, []))
open(a.out, 'w', newline='\n').write('\n'.join(out) + '\n')
rep['counts'] = {'instructions_before': len(orig), 'instructions_after': len(ins), 'decoded': len(rep['decoded']),
                 'dropped': len(rep['dropped']), 'tables_completed': len(rep['tables']),
                 'targets_added': sum(len(t['added']) for t in rep['tables']), 'data_pointers_added': len(rep['data_pointers_added']),
                 'relocations': len(relocs)}
if a.report: json.dump(rep, open(a.report, 'w'), indent=1)
print(json.dumps(rep['counts']), file=sys.stderr)
for w in rep['warnings'][:20]: print('warning:', w, file=sys.stderr)
