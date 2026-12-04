#!/usr/bin/env python3
"""Static recompiler: Ghidra p-code export -> C.

Pipeline per guest function:
  1. CFG discovery from the entry (fallthrough, direct branches, jump tables);
     branches into another function's entry become tail calls.
  2. Lowering: instructions -> p-code op list; REP MOVS/STOS and REPNE SCASB are
     rewritten into macro ops (memcpy/memset/strlen-style shortcuts).
  3. Strong-liveness over the op-level CFG -> dead op elimination. This is what
     gives lazy flag generation: CF/ZF/SF/OF/PF/AF computations (and x87 stack
     shuffles) are only emitted when a later op actually reads them.
  4. Forward "dirty" analysis -> registers are written back to the global CPU
     context only at calls/returns, and only if modified since the last sync;
     after a call only registers that are live are reloaded.
  5. C emission with gotos; guest memory is the host's flat 32-bit address space.
"""
import sys, os, collections, argparse, re

ap = argparse.ArgumentParser()
ap.add_argument('export')
ap.add_argument('outdir')
ap.add_argument('--overrides', default=None)
ap.add_argument('--hooks', default=None, help='file of guest addresses: hook_ADDR(cpu) runs before that instruction')
ap.add_argument('--files', type=int, default=48)
ap.add_argument('--only', default=None, help='comma separated hex entries (debug)')
args = ap.parse_args()

TEXT_LO, TEXT_HI = 0x401000, 0x401000 + 0x17a768
# LIFT_COUNT=hex,hex: count executions of every instruction of these functions (analysis
# builds; dumped to icount.csv at exit). Relift with build.py --relift after changing it.
COUNT_FNS = {int(x, 16) for x in os.environ.get('LIFT_COUNT', '').split(',') if x.strip()}

# ---------------------------------------------------------------- parsing
class Vn:
    __slots__ = ('k', 'off', 'size', 'name')
    def __init__(s, k, off, size, name=None):
        s.k, s.off, s.size, s.name = k, off, size, name
    def __repr__(s):
        return f'{s.k}{s.name or hex(s.off)}:{s.size}'

def pvn(t):
    c = t[0]
    if c == '#':
        o, z = t[1:].split(':'); return Vn('c', int(o, 16), int(z))
    if c == '%':
        n, o, z = t[1:].split(':'); return Vn('r', int(o, 16), int(z), n)
    if c == 'u':
        o, z = t[1:].split(':'); return Vn('u', int(o, 16), int(z))
    if c == '@':
        o, z = t[1:].split(':'); return Vn('m', int(o, 16), int(z))
    raise ValueError(t)

class Op:
    __slots__ = ('opc', 'out', 'ins', 'extra', 'flow')
    def __init__(s, opc, out, ins, extra=None):
        s.opc, s.out, s.ins, s.extra, s.flow = opc, out, ins, extra, None

class Ins:
    __slots__ = ('addr', 'length', 'fall', 'text', 'ops', 'jrefs', 'mnem')

regs = {}          # name -> (off,size,base,boff,bsize)
funcs = {}         # entry -> name
dataptrs = set()
entrypoints = []
insns = {}
print('parsing...', file=sys.stderr)
cur = None
with open(args.export) as f:
    for line in f:
        t = line[0]
        if t == 'P':
            p = line.split()
            opc = p[1]
            out = None if p[2] == '-' else pvn(p[2])
            if opc in ('LOAD', 'STORE'):
                ins = [p[3]] + [pvn(x) for x in p[4:]]
            elif opc == 'CALLOTHER':
                ins = [p[3]] + [pvn(x) for x in p[4:]]
            else:
                ins = [pvn(x) for x in p[3:]]
            cur.ops.append(Op(opc, out, ins))
        elif t == 'I':
            p = line.rstrip('\n').split(' ', 5)
            cur = Ins()
            cur.addr = int(p[1], 16); cur.length = int(p[2])
            cur.fall = None if p[4] == '-' else int(p[4], 16)
            cur.text = p[5]; cur.mnem = p[5].split()[0]
            cur.ops = []; cur.jrefs = []
            insns[cur.addr] = cur
        elif t == 'J':
            cur.jrefs.append(int(line.split()[1], 16))
        elif t == 'R':
            p = line.split()
            regs[p[1]] = (int(p[2], 16), int(p[3]), p[4], int(p[5], 16), int(p[6]))
        elif t == 'F':
            p = line.split(); funcs[int(p[1], 16)] = p[2]
        elif t == 'D':
            dataptrs.add(int(line.split()[1], 16))
        elif t == 'E':
            entrypoints.append(int(line.split()[1], 16))
print(f'{len(insns)} insns, {len(funcs)} funcs', file=sys.stderr)

# ---------------------------------------------------------------- jump tables Ghidra missed
# `JMP dword ptr [REG*0x4 + TABLE]` with no recovered targets: read the table from the image.
# The entry count comes from the bounds check `CMP REG,N / JA` just before it when present,
# otherwise entries are taken while they point at known instructions.
def _load_image():
    import struct
    path = os.path.join(os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico'), 'Tropico.EXE')
    if not os.path.exists(path): return None
    d = open(path, 'rb').read()
    pe = struct.unpack_from('<I', d, 0x3c)[0]
    nsec, optsz = struct.unpack_from('<H', d, pe + 6)[0], struct.unpack_from('<H', d, pe + 20)[0]
    base = struct.unpack_from('<I', d, pe + 24 + 28)[0]
    secs = []; s = pe + 24 + optsz
    for _ in range(nsec):
        vsz, va, rsz, rptr = struct.unpack_from('<IIII', d, s + 8); secs.append((base + va, min(vsz, rsz), rptr)); s += 40
    def rd32(a):
        for va, n, p in secs:
            if va <= a and a + 4 <= va + n: return struct.unpack_from('<I', d, p + a - va)[0]
        return None
    return rd32
_rd32 = _load_image()
if _rd32:
    _jt_re = re.compile(r'JMP dword ptr \[(\w+)\*0x4 \+ 0x([0-9a-f]+)\]')
    _prev = {}
    for _a, _i in insns.items():
        if _i.fall is not None: _prev[_i.fall] = _a
    _fixed = 0
    for _a, _i in list(insns.items()):
        m = _jt_re.match(_i.text)
        if not m: continue
        # Ghidra sometimes recovers only part of a table (one case of a 7-way switch at
        # 0x4ce2b8): with a bounds check the image table is merged in even then.
        had = [j for j in _i.jrefs if j in insns]
        reg, tab = m.group(1), int(m.group(2), 16)
        bound = None; p = _a
        for _ in range(8):                      # walk back over the JA / MOV / PUSHes to the CMP
            p = _prev.get(p)
            if p is None: break
            mm = re.match(r'CMP (\w+),0x([0-9a-f]+)$', insns[p].text)
            if mm and mm.group(1) == reg: bound = int(mm.group(2), 16) + 1; break
        if had and not bound: continue
        _i.jrefs = list(had)
        n = bound or 1024
        for k in range(n):
            t = _rd32(tab + 4 * k)
            if t is None or t not in insns:
                if bound: print(f'warning: jump table {tab:x} at {_a:x} entry {k} -> {t}', file=sys.stderr)
                break
            if t not in _i.jrefs: _i.jrefs.append(t)
        if len(_i.jrefs) > len(had):
            _fixed += 1
            if had: print(f'jump table {tab:x} at {_a:x}: {len(had)} -> {len(_i.jrefs)} targets', file=sys.stderr)
    print(f'{_fixed} jump tables recovered from the image', file=sys.stderr)

overrides = set()
if args.overrides and os.path.exists(args.overrides):
    for l in open(args.overrides):
        l = l.split('#')[0].strip()
        if l: overrides.add(int(l, 16))

# Instruction hooks: before each listed instruction the lifted code writes the guest
# registers back, calls hook_ADDR(cpu) (runtime C, may change registers and memory) and
# reloads the live registers. Flags are not touched, so a hook may sit between a compare
# and its branch.
hooks = set()
if args.hooks and os.path.exists(args.hooks):
    for l in open(args.hooks):
        l = l.split('#')[0].strip()
        if l: hooks.add(int(l, 16))
    for h in hooks:
        if h not in insns: sys.exit(f'hook {h:x} is not an instruction')

# ---------------------------------------------------------------- entries
def is_code(a): return a in insns
entries = set(a for a in funcs if is_code(a))
entries |= set(a for a in entrypoints if is_code(a))
for ins in insns.values():
    for op in ins.ops:
        if op.opc == 'CALL' and op.ins[0].k == 'm' and is_code(op.ins[0].off):
            entries.add(op.ins[0].off)
# Secondary entries: code addresses stored in data or built as immediates (function
# pointers, SEH filters/handlers). They get their own lifted function for indirect
# dispatch but do not split the functions that contain them.
secondary = set(a for a in dataptrs if is_code(a))
for ins in insns.values():
    if ins.mnem in ('CALL', 'JMP') or ins.mnem.startswith('J'): continue
    for op in ins.ops:
        if op.out is not None and op.out.k == 'r' and op.out.name in ('FPUInstructionPointer', 'FPUDataPointer'):
            continue
        for v in op.ins:
            if isinstance(v, Vn) and v.k == 'c' and v.size == 4 and TEXT_LO <= v.off < TEXT_HI \
                    and is_code(v.off) and v.off != ins.addr:
                secondary.add(v.off)
secondary -= entries
print(f'{len(entries)} primary entries, {len(secondary)} secondary', file=sys.stderr)

# ---------------------------------------------------------------- units
GPR = ['EAX', 'ECX', 'EDX', 'EBX', 'ESP', 'EBP', 'ESI', 'EDI']
STR = [f'ST{i}' for i in range(8)]
FLAGS = ['CF', 'PF', 'AF', 'ZF', 'SF', 'OF']
SYNC = GPR + STR + ['FPUControlWord']
IGNORED = {'FPUInstructionPointer', 'FPUDataPointer', 'FPULastInstructionOpcode', 'FPUTagWord', 'EIP', 'IP'}

def unit_of(v):
    """storage unit name, byte shift, unit size"""
    if v.k == 'u':
        return f'u{v.off:x}_{v.size}', 0, v.size
    r = regs[v.name]
    base, boff, bsize = r[2], r[3], r[4]
    return base, v.off - boff, bsize

def ctype(size):
    return {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t', 10: 'double', 16: 'u128'}[size]

def stype(size):
    return {1: 'int8_t', 2: 'int16_t', 4: 'int32_t', 8: 'int64_t'}[size]

MASK = {1: 0xff, 2: 0xffff, 4: 0xffffffff, 8: 0xffffffffffffffff}

def unit_ctype(name, size):
    if name in STR: return 'double'
    return ctype(size)

# ---------------------------------------------------------------- per-function lifting
class Fn:
    pass

SIDE = {'HOOK', 'STORE', 'CALL', 'CALLIND', 'BRANCH', 'CBRANCH', 'BRANCHIND', 'RETURN', 'CALLOTHER',
        'REPMOVS', 'REPSTOS', 'REPNE_SCASB', 'TAILCALL', 'TRAP'}

def macro_rewrite(ins):
    """CFG-level idiom rewriting of string instructions."""
    m = ins.mnem
    mm = re.match(r'(MOVS|STOS)([BWD])\.REP$', m)
    if mm:
        sz = {'B': 1, 'W': 2, 'D': 4}[mm.group(2)]
        if mm.group(1) == 'MOVS':
            return [Op('REPMOVS', None, [], sz)]
        return [Op('REPSTOS', None, [], sz)]
    if m == 'SCASB.REPNE':
        return [Op('REPNE_SCASB', None, [], 1)]
    return None

def op_uses_defs(op):
    """returns (uses:set(unit), defs_full:set(unit), defs_partial:set(unit))"""
    u = set(); dk = set(); dp = set()
    o = op.opc
    if o == 'REPMOVS':
        return {'EDI', 'ESI', 'ECX', 'DF'}, set(), {'EDI', 'ESI', 'ECX'}
    if o == 'REPSTOS':
        return {'EDI', 'ECX', 'EAX', 'DF'}, set(), {'EDI', 'ECX'}
    if o == 'REPNE_SCASB':
        fl = {'CF', 'ZF', 'SF', 'OF', 'PF', 'AF'}
        return {'EDI', 'ECX', 'EAX', 'DF'} | fl, set(), {'EDI', 'ECX'} | fl
    for v in op.ins:
        if isinstance(v, Vn) and v.k in ('r', 'u'):
            n, sh, bs = unit_of(v)
            if n not in IGNORED: u.add(n)
    if o == 'ROUND': u.add('FPUControlWord')   # rounding mode comes from the guest control word
    if op.out is not None and op.out.k in ('r', 'u'):
        n, sh, bs = unit_of(op.out)
        if n not in IGNORED:
            if sh == 0 and op.out.size == bs: dk.add(n)
            else: dp.add(n); u.add(n)
    return u, dk, dp

def discover(entry):
    """returns ordered list of instruction addrs belonging to the function, plus edge info"""
    seen = set(); work = [entry]; order = []
    while work:
        a = work.pop()
        if a in seen: continue
        if a not in insns: continue
        if a != entry and a in entries: continue  # tail call target
        seen.add(a)
        ins = insns[a]
        term = False
        for op in ins.ops:
            if op.opc in ('BRANCH', 'CBRANCH'):
                t = op.ins[0]
                if t.k == 'm': work.append(t.off)
            if op.opc == 'BRANCH' and op.ins[0].k == 'm': term = True
            if op.opc in ('RETURN', 'BRANCHIND'): term = True
        if ins.mnem.startswith('INT3') or ins.mnem == 'INT1': term = True
        if any(op.opc == 'BRANCHIND' for op in ins.ops):
            work.extend(ins.jrefs)
        if not term and ins.fall is not None:
            work.append(ins.fall)
    # entry first so the C function starts executing at the guest entry
    rest = sorted(a for a in seen if a != entry)
    return ([entry] if entry in seen else []) + [a for a in rest if a > entry] + [a for a in rest if a < entry]

def lift_function(entry):
    addrs = discover(entry)
    aset = set(addrs)
    # flatten ops
    flat = []           # list of Op
    ins_first = {}      # addr -> index of first op
    ins_of = []         # op index -> Ins
    for a in addrs:
        ins = insns[a]
        ops = macro_rewrite(ins) or ins.ops
        if not ops:
            ops = [Op('NOP', None, [])]
        if ins.mnem.startswith('INT3') or ins.mnem == 'INT1':
            ops = [Op('TRAP', None, [], a)]
        if a in hooks:
            ops = [Op('HOOK', None, [], a)] + list(ops)
        ins_first[a] = len(flat)
        for op in ops:
            flat.append(Op(op.opc, op.out, op.ins, op.extra)); ins_of.append(ins)
    n = len(flat)
    # successors
    succ = [[] for _ in range(n)]
    labels = set()
    for i, op in enumerate(flat):
        ins = ins_of[i]
        last_of_ins = (i + 1 == n) or (ins_of[i + 1] is not ins)
        nxt = None
        if not last_of_ins:
            nxt = i + 1
        else:
            if ins.fall is not None and ins.fall in ins_first:
                nxt = ins_first[ins.fall]
        o = op.opc
        if o == 'BRANCH':
            t = op.ins[0]
            if t.k == 'm' and t.off in ins_first:
                succ[i] = [ins_first[t.off]]; labels.add(t.off)
            else:
                op.opc = 'TAILCALL'; op.flow = ('tailto', t.off if t.k == 'm' else None)
            continue
        if o == 'CBRANCH':
            t = op.ins[0]
            if t.k == 'm' and t.off in ins_first:
                succ[i] = [ins_first[t.off]] + ([nxt] if nxt is not None else []); labels.add(t.off)
            else:
                op.flow = ('tail', t.off)
                succ[i] = [nxt] if nxt is not None else []
            continue
        if o == 'BRANCHIND':
            tg = [ins_first[j] for j in ins.jrefs if j in ins_first]
            for j in ins.jrefs:
                if j in ins_first: labels.add(j)
            succ[i] = tg
            continue
        if o in ('RETURN', 'TRAP', 'TAILCALL'):
            continue
        if nxt is not None:
            succ[i] = [nxt]
        else:
            if last_of_ins and ins.fall is not None:
                op.flow = ('fallout', ins.fall)  # falls into another entry or undecoded
    # use/def
    ud = [op_uses_defs(op) for op in flat]
    units = set()
    for u, dk, dp in ud: units |= u | dk | dp
    units -= IGNORED
    ulist = sorted(units)
    uidx = {u: k for k, u in enumerate(ulist)}
    def mask(s):
        m = 0
        for x in s:
            if x in uidx: m |= 1 << uidx[x]
        return m
    SYNCM = mask(SYNC)
    FLAGM = mask(FLAGS)
    USE = [0] * n; KILL = [0] * n; DEF = [0] * n; SE = [False] * n
    for i, op in enumerate(flat):
        u, dk, dp = ud[i]
        USE[i] = mask(u); KILL[i] = mask(dk); DEF[i] = mask(dk | dp)
        o = op.opc
        SE[i] = o in SIDE or (op.out is not None and op.out.k == 'm')   # direct memory writes
        if o in ('CALL', 'CALLIND'):
            USE[i] |= SYNCM; KILL[i] |= SYNCM | FLAGM; DEF[i] |= SYNCM | FLAGM
        elif o == 'HOOK':
            USE[i] |= SYNCM; KILL[i] |= SYNCM; DEF[i] |= SYNCM
        elif o in ('RETURN', 'TAILCALL'):
            USE[i] |= SYNCM
        elif o == 'BRANCHIND':
            USE[i] |= SYNCM   # dynamic dispatch fallback
        elif o == 'CBRANCH' and op.flow is not None and op.flow[0] == 'tail':
            USE[i] |= SYNCM
        elif op.flow is not None and op.flow[0] == 'fallout':
            USE[i] |= SYNCM
    # strong liveness (backward)
    preds = [[] for _ in range(n)]
    for i in range(n):
        for s in succ[i]: preds[s].append(i)
    live_in = [0] * n; live_out = [0] * n
    work = list(range(n - 1, -1, -1)); inwork = [True] * n
    while work:
        i = work.pop(); inwork[i] = False
        lo = 0
        for s in succ[i]: lo |= live_in[s]
        live_out[i] = lo
        if SE[i] or (DEF[i] & lo):
            li = USE[i] | (lo & ~KILL[i])
        else:
            li = lo
        if li != live_in[i]:
            live_in[i] = li
            for p in preds[i]:
                if not inwork[p]: inwork[p] = True; work.append(p)
    keep = [SE[i] or bool(DEF[i] & live_out[i]) for i in range(n)]
    # forward dirty analysis for sync units
    work = [0] if n else []
    dirty_in = [-1] * n
    if n: dirty_in[0] = 0
    inw = [False] * n
    while work:
        i = work.pop(); inw[i] = False
        d = dirty_in[i]
        o = flat[i].opc
        if not keep[i]:
            dout = d
        elif o in ('CALL', 'CALLIND', 'HOOK'):
            dout = 0          # written back before the call, reloaded after
        else:
            dout = d | (DEF[i] & SYNCM)
        for s in succ[i]:
            nd = dout if dirty_in[s] < 0 else (dirty_in[s] | dout)
            if nd != dirty_in[s]:
                dirty_in[s] = nd
                if not inw[s]: inw[s] = True; work.append(s)
    for i in range(n):
        if dirty_in[i] < 0: dirty_in[i] = 0
    fn = Fn()
    fn.entry = entry; fn.addrs = addrs; fn.flat = flat; fn.ins_of = ins_of; fn.ins_first = ins_first
    fn.keep = keep; fn.live_out = live_out; fn.dirty_in = dirty_in; fn.ulist = ulist; fn.uidx = uidx
    fn.labels = labels; fn.succ = succ; fn.SYNCM = SYNCM; fn.DEF = DEF
    return fn

# ---------------------------------------------------------------- C emission
class Emitter:
    def __init__(s, fn):
        s.fn = fn
        s.units = {}  # unit -> (ctype, size)
        s.tail_targets = set()
        s.missing = set()

    def unit_info(s, name):
        if name.startswith('u'):
            z = int(name.rsplit('_', 1)[1]); return ctype(z), z
        if name in regs:
            r = regs[name]; return unit_ctype(name, r[1]), r[1]
        raise KeyError(name)

    def cname(s, unit):
        return 'r_' + unit if not unit.startswith('u') else unit

    def rd(s, v, want_float=False):
        """C expression of varnode value (ints as uintN, size-10 as double)"""
        if v.k == 'c':
            if v.size == 8: return f'0x{v.off:x}ULL'
            if v.size == 10: return f'{float(v.off)}'
            return f'0x{v.off & MASK[v.size]:x}u'
        if v.k == 'm':
            return s.load_expr(f'0x{v.off:x}u', v.size)
        n, sh, bs = unit_of(v)
        if n in IGNORED: return '0'
        if n == 'FS_OFFSET': return 'cpu->fs_base'
        cn = s.cname(n)
        if sh == 0 and v.size == bs: return cn
        if bs == 10: raise ValueError('partial float reg')
        t = ctype(v.size)
        if sh == 0: return f'(({t}){cn})'
        return f'(({t})({cn} >> {sh*8}))'

    def wr(s, v, expr):
        if v.k == 'm':
            return s.store_stmt(f'0x{v.off:x}u', v.size, expr)
        n, sh, bs = unit_of(v)
        if n in IGNORED: return ''
        if n == 'FS_OFFSET': return ''
        cn = s.cname(n)
        if sh == 0 and v.size == bs: return f'{cn} = {expr};'
        bt = ctype(bs)
        m = (MASK[v.size] << (sh * 8)) & MASK[bs]
        return f'{cn} = ({bt})(({cn} & 0x{(~m) & MASK[bs]:x}u) | (({bt})({expr}) << {sh*8}));'

    def load_expr(s, addr, size):
        if size == 10: return f'ld80({addr})'
        return f'M{size*8}({addr})'

    def store_stmt(s, addr, size, expr):
        if size == 10: return f'st80({addr}, {expr});'
        return f'W{size*8}({addr}, {expr});'

    def fget(s, v):
        e = s.rd(v)
        if v.size == 10: return e
        if v.size == 4: return f'u2f({e})'
        if v.size == 8: return f'u2d({e})'
        raise ValueError('fsize')

    def fput(s, size, dexpr):
        if size == 10: return f'({dexpr})'
        if size == 4: return f'f2u((float)({dexpr}))'
        if size == 8: return f'd2u({dexpr})'
        raise ValueError('fsize')

    def sync_store(s, m):
        out = []
        for k, u in enumerate(s.fn.ulist):
            if m >> k & 1 and u in SYNC:
                out.append(f'cpu->{u} = r_{u};')
        return ' '.join(out)

    def sync_load(s, m):
        out = []
        for k, u in enumerate(s.fn.ulist):
            if m >> k & 1 and u in SYNC:
                out.append(f'r_{u} = cpu->{u};')
        return ' '.join(out)

    def call_target(s, t):
        if t in entries or t in secondary:
            return f'f_{t:x}(cpu);'
        s.missing.add(t)
        return f'rt_missing(0x{t:x}u);'

    def emit_op(s, i, op):
        fn = s.fn
        o = op.opc
        ins = fn.ins_of[i]
        out = op.out
        I = op.ins
        dirty = fn.dirty_in[i]
        if o == 'NOP': return ''
        if o == 'HOOK':
            return f'{{ {s.sync_store(dirty)} hook_{op.extra:x}(cpu); {s.sync_load(fn.live_out[i])} }}'
        if o == 'COPY':
            if out.size == 10 and I[0].size != 10:
                return s.wr(out, s.fget(I[0]))
            return s.wr(out, s.rd(I[0]))
        if o == 'LOAD':
            return s.wr(out, s.load_expr(s.rd(I[1]), out.size))
        if o == 'STORE':
            return s.store_stmt(s.rd(I[1]), I[2].size, s.rd(I[2]))
        bin_ops = {'INT_ADD': '+', 'INT_SUB': '-', 'INT_MULT': '*', 'INT_AND': '&', 'INT_OR': '|', 'INT_XOR': '^',
                   'BOOL_AND': '&', 'BOOL_OR': '|', 'BOOL_XOR': '^'}
        if o in bin_ops:
            t = ctype(out.size)
            return s.wr(out, f'({t})({s.rd(I[0])} {bin_ops[o]} {s.rd(I[1])})')
        cmp_ops = {'INT_EQUAL': '==', 'INT_NOTEQUAL': '!=', 'INT_LESS': '<', 'INT_LESSEQUAL': '<='}
        if o in cmp_ops:
            return s.wr(out, f'(uint8_t)({s.rd(I[0])} {cmp_ops[o]} {s.rd(I[1])})')
        scmp = {'INT_SLESS': '<', 'INT_SLESSEQUAL': '<='}
        if o in scmp:
            st = stype(I[0].size)
            return s.wr(out, f'(uint8_t)(({st}){s.rd(I[0])} {scmp[o]} ({st}){s.rd(I[1])})')
        if o == 'BOOL_NEGATE':
            return s.wr(out, f'(uint8_t)(!{s.rd(I[0])})')
        if o == 'INT_NEGATE':
            return s.wr(out, f'({ctype(out.size)})(~{s.rd(I[0])})')
        if o == 'INT_2COMP':
            return s.wr(out, f'({ctype(out.size)})(-{s.rd(I[0])})')
        if o == 'INT_ZEXT':
            return s.wr(out, f'({ctype(out.size)}){s.rd(I[0])}')
        if o == 'INT_SEXT':
            return s.wr(out, f'({ctype(out.size)})({stype(out.size)})({stype(I[0].size)}){s.rd(I[0])}')
        if o == 'INT_CARRY':
            t = ctype(I[0].size)
            return s.wr(out, f'(uint8_t)(({t})({s.rd(I[0])} + {s.rd(I[1])}) < ({t}){s.rd(I[0])})')
        if o == 'INT_SCARRY':
            return s.wr(out, f'SCARRY{I[0].size*8}({s.rd(I[0])}, {s.rd(I[1])})')
        if o == 'INT_SBORROW':
            return s.wr(out, f'SBORROW{I[0].size*8}({s.rd(I[0])}, {s.rd(I[1])})')
        if o in ('INT_LEFT', 'INT_RIGHT', 'INT_SRIGHT'):
            nm = {'INT_LEFT': 'SHL', 'INT_RIGHT': 'SHR', 'INT_SRIGHT': 'SAR'}[o]
            return s.wr(out, f'{nm}{out.size*8}({s.rd(I[0])}, {s.rd(I[1])})')
        if o in ('INT_DIV', 'INT_REM'):
            t = ctype(out.size); op_ = '/' if o == 'INT_DIV' else '%'
            return s.wr(out, f'({t})(({t}){s.rd(I[0])} {op_} ({t}){s.rd(I[1])})')
        if o in ('INT_SDIV', 'INT_SREM'):
            t = ctype(out.size); st = stype(out.size); op_ = '/' if o == 'INT_SDIV' else '%'
            return s.wr(out, f'({t})(({st}){s.rd(I[0])} {op_} ({st}){s.rd(I[1])})')
        if o == 'SUBPIECE':
            k = I[1].off
            src = s.rd(I[0])
            if I[0].size == 10: raise ValueError('subpiece of float')
            if k == 0: return s.wr(out, f'({ctype(out.size)})({src})')
            return s.wr(out, f'({ctype(out.size)})((uint64_t)({src}) >> {k*8})')
        if o == 'POPCOUNT':
            return s.wr(out, f'({ctype(out.size)})__builtin_popcountll((uint64_t){s.rd(I[0])})')
        # floating point
        fbin = {'FLOAT_ADD': '+', 'FLOAT_SUB': '-', 'FLOAT_MULT': '*', 'FLOAT_DIV': '/'}
        if o in fbin:
            return s.wr(out, s.fput(out.size, f'{s.fget(I[0])} {fbin[o]} {s.fget(I[1])}'))
        fcmp = {'FLOAT_LESS': '<', 'FLOAT_LESSEQUAL': '<=', 'FLOAT_EQUAL': '==', 'FLOAT_NOTEQUAL': '!='}
        if o in fcmp:
            return s.wr(out, f'(uint8_t)({s.fget(I[0])} {fcmp[o]} {s.fget(I[1])})')
        if o == 'FLOAT_NAN':
            return s.wr(out, f'(uint8_t)isnan({s.fget(I[0])})')
        if o == 'FLOAT_NEG':
            return s.wr(out, s.fput(out.size, f'-{s.fget(I[0])}'))
        if o == 'FLOAT_ABS':
            return s.wr(out, s.fput(out.size, f'fabs({s.fget(I[0])})'))
        if o == 'FLOAT_SQRT':
            return s.wr(out, s.fput(out.size, f'sqrt({s.fget(I[0])})'))
        if o == 'FLOAT2FLOAT':
            return s.wr(out, s.fput(out.size, s.fget(I[0])))
        if o == 'INT2FLOAT':
            return s.wr(out, s.fput(out.size, f'(double)({stype(I[0].size)}){s.rd(I[0])}'))
        if o == 'TRUNC' and out.size == 10:
            return s.wr(out, f'trunc({s.fget(I[0])})')
        if o == 'TRUNC':
            return s.wr(out, f'({ctype(out.size)})x87_trunc{out.size*8}({s.fget(I[0])})')
        if o == 'ROUND':
            return s.wr(out, s.fput(out.size, f'x87_round({s.fget(I[0])}, r_FPUControlWord)'))
        if o == 'CALLOTHER':
            name = I[0]
            a = I[1:]
            if name in ('LOCK', 'UNLOCK'): return ''
            if name == 'swi': return f'rt_trap(0x{ins.addr:x}u);'
            if name == 'in': return s.wr(out, '0') if out is not None else ''
            if name in ('fsin', 'fcos'):
                return s.wr(out, f'{name[1:]}({s.fget(a[0])})')
            if name == 'fpatan':
                return s.wr(out, f'atan2({s.fget(a[0])}, {s.fget(a[1])})')
            if name == 'fscale':
                return s.wr(out, f'ldexp({s.fget(a[0])}, (int)trunc({s.fget(a[1])}))')
            if name == 'log2':
                return s.wr(out, f'log2({s.fget(a[0])})')
            if name == 'f2xm1':
                return s.wr(out, f'(exp2({s.fget(a[0])}) - 1.0)')
            raise ValueError('callother ' + name)
        # control flow
        if o == 'CBRANCH':
            cond = s.rd(I[1])
            if op.flow is not None and op.flow[0] == 'tail':
                t = op.flow[1]
                return f'if ({cond}) {{ {s.sync_store(dirty)} PROF_EXIT(); {s.call_target(t)} return; }}'
            return f'if ({cond}) goto L_{I[0].off:x};'
        if o == 'BRANCH':
            return f'goto L_{I[0].off:x};'
        if o == 'TAILCALL':
            t = op.flow[1]
            if t is None:
                return f'{{ {s.sync_store(dirty)} PROF_EXIT(); rt_dispatch(cpu, {s.rd(I[0])}); return; }}'
            return f'{{ {s.sync_store(dirty)} PROF_EXIT(); {s.call_target(t)} return; }}'
        if o == 'RETURN':
            return f'{{ {s.sync_store(dirty)} PROF_EXIT(); return; }}'
        if o == 'CALL':
            t = I[0].off
            lo = s.fn.live_out[i]
            return f'{{ {s.sync_store(dirty)} {s.call_target(t)} {s.sync_load(lo)} }}'
        if o == 'CALLIND':
            lo = s.fn.live_out[i]
            # shortcut: call [IAT slot] -> direct HLE call
            tgt = I[0]
            return f'{{ uint32_t t_ = {s.rd(tgt)}; {s.sync_store(dirty)} rt_dispatch(cpu, t_); {s.sync_load(lo)} }}'
        if o == 'BRANCHIND':
            ins = fn.ins_of[i]
            cases = ' '.join(f'case 0x{j:x}u: goto L_{j:x};' for j in ins.jrefs if j in fn.ins_first)
            return (f'{{ uint32_t t_ = {s.rd(I[0])}; switch (t_) {{ {cases} default: '
                    f'{s.sync_store(dirty)} PROF_EXIT(); rt_dispatch(cpu, t_); return; }} }}')
        if o == 'REPMOVS':
            z = op.extra
            return (f'{{ if (!r_DF) {{ rep_movs_fwd(r_EDI, r_ESI, r_ECX * {z}u); r_EDI += r_ECX * {z}u; r_ESI += r_ECX * {z}u; r_ECX = 0; }}'
                    f' else {{ while (r_ECX) {{ W{z*8}(r_EDI, M{z*8}(r_ESI)); r_EDI -= {z}; r_ESI -= {z}; r_ECX--; }} }} }}')
        if o == 'REPSTOS':
            z = op.extra
            val = {1: '(uint8_t)r_EAX', 2: '(uint16_t)r_EAX', 4: 'r_EAX'}[z]
            return (f'{{ if (!r_DF) {{ rep_stos{z*8}(r_EDI, {val}, r_ECX); r_EDI += r_ECX * {z}u; r_ECX = 0; }}'
                    f' else {{ while (r_ECX) {{ W{z*8}(r_EDI, {val}); r_EDI -= {z}; r_ECX--; }} }} }}')
        if o == 'REPNE_SCASB':
            return ('{ uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; '
                    'while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); '
                    'r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); '
                    'r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }')
        if o == 'TRAP':
            return f'rt_trap(0x{op.extra:x}u); return;'
        raise ValueError('op ' + o)

    def emit(s, name):
        fn = s.fn
        body = []
        prev_fall = None
        for a in fn.addrs:
            ins = insns[a]
            if prev_fall is not None and prev_fall != a:
                body.append(f'  goto L_{prev_fall:x};')
                fn.labels.add(prev_fall)
            body.append(f'L_{a:x}: /* {ins.text} */')
            if fn.entry in COUNT_FNS: body.append(f'  RT_ICOUNT(0x{a:x}u);')
            i0 = fn.ins_first[a]
            j = i0
            stmts = []
            while j < len(fn.flat) and fn.ins_of[j] is ins:
                op = fn.flat[j]
                if fn.keep[j]:
                    try:
                        c = s.emit_op(j, op)
                    except Exception as e:
                        raise RuntimeError(f'{a:x} {ins.text}: {e}')
                    if c: stmts.append(c)
                if op.flow is not None and op.flow[0] == 'fallout':
                    t = op.flow[1]
                    stmts.append(f'{{ {s.sync_store(fn.dirty_in[j] | (fn.DEF[j] & fn.SYNCM))} PROF_EXIT(); {s.call_target(t)} return; }}')
                j += 1
            body.extend('  ' + c for c in stmts)
            # fallthrough tracking
            lastop = fn.flat[j - 1]
            if lastop.opc in ('BRANCH', 'RETURN', 'BRANCHIND', 'TAILCALL', 'TRAP') or \
               (lastop.flow is not None and lastop.flow[0] == 'fallout'):
                prev_fall = None
            else:
                prev_fall = ins.fall if (ins.fall in fn.ins_first) else None
        if prev_fall is not None:
            body.append(f'  goto L_{prev_fall:x};')
        if not fn.addrs:
            body.append(f'  rt_missing(0x{fn.entry:x}u);')
        # declarations
        decls = []
        for u in fn.ulist:
            t, z = s.unit_info(u)
            cn = s.cname(u)
            if u in SYNC:
                decls.append(f'{t} {cn} = cpu->{u};')
            elif u == 'DF':
                decls.append(f'{t} {cn} = 0;')
            else:
                decls.append(f'{t} {cn} = 0;')
        used_labels = set()
        text = '\n'.join(body)
        for m in re.finditer(r'goto L_([0-9a-f]+);', text):
            used_labels.add(m.group(1))
        # drop unused labels (avoid warnings)
        lines = []
        for l in body:
            if l.startswith('L_'):
                lab = l.split(':', 1)[0][2:]
                if lab not in used_labels:
                    lines.append('  /*' + l[l.index('/*') + 2:] if '/*' in l else '')
                    continue
                l = l.split(' /*')[0] + ' ; /*' + l.split(' /*', 1)[1] if ' /*' in l else l + ' ;'
            lines.append(l)
        out = [f'void {name}(rt_cpu *cpu) {{', '  ' + ' '.join(decls), f'  PROF_ENTER(0x{fn.entry:x}u);']
        out += lines
        out.append('}')
        return '\n'.join(out)

# ---------------------------------------------------------------- driver
os.makedirs(args.outdir, exist_ok=True)
ents = sorted(entries | secondary)
if args.only:
    ents = [int(x, 16) for x in args.only.split(',')]
all_missing = set()
chunks = [[] for _ in range(args.files)]
stats = collections.Counter()
for k, e in enumerate(ents):
    fn = lift_function(e)
    stats['ops'] += len(fn.flat); stats['kept'] += sum(fn.keep)
    em = Emitter(fn)
    nm = f'lf_{e:x}' if e in overrides else f'f_{e:x}'
    code = em.emit(nm)
    all_missing |= em.missing
    chunks[k * args.files // len(ents)].append(code)
    if k % 500 == 0: print(f'  {k}/{len(ents)}', file=sys.stderr)

for c, codes in enumerate(chunks):
    with open(os.path.join(args.outdir, f'lifted_{c:02d}.c'), 'w') as f:
        f.write('#include "lifted.h"\n\n')
        f.write('\n\n'.join(codes))
        f.write('\n')
with open(os.path.join(args.outdir, 'lifted_decls.h'), 'w') as f:
    for h in sorted(hooks): f.write(f'void hook_{h:x}(rt_cpu *);\n')
    for e in ents:
        f.write(f'void f_{e:x}(rt_cpu *);\n')
        if e in overrides: f.write(f'void lf_{e:x}(rt_cpu *);\n')
with open(os.path.join(args.outdir, 'lifted_table.c'), 'w') as f:
    f.write('#include "lifted.h"\n\nconst rt_fnent rt_fntable[] = {\n')
    for e in ents:
        f.write(f'  {{0x{e:x}u, f_{e:x}}},\n')
    f.write('};\nconst unsigned rt_fntable_count = sizeof(rt_fntable)/sizeof(rt_fntable[0]);\n')
    f.write('const rt_fnent rt_lifted_originals[] = {\n')
    for e in sorted(overrides):
        if e in entries or e in secondary: f.write(f'  {{0x{e:x}u, lf_{e:x}}},\n')
    f.write('  {0, 0}\n};\n')
print(f'functions {len(ents)}  p-code ops {stats["ops"]}  kept after DCE {stats["kept"]} '
      f'({100*stats["kept"]/max(1,stats["ops"]):.1f}%)  missing targets {len(all_missing)}', file=sys.stderr)
if all_missing:
    print('missing:', ' '.join(hex(x) for x in sorted(all_missing)[:40]), file=sys.stderr)
