#!/usr/bin/env python3
"""peread.py ADDR [N] - print N bytes (default 32) of Tropico.EXE at a virtual address, hex + ascii"""
import struct, sys, os
EXE = os.path.join(os.environ.get('TROPICO_DIR', r'E:\steam\steamapps\common\Tropico'), 'Tropico.EXE')
d = open(EXE, 'rb').read()
pe = struct.unpack_from('<I', d, 0x3c)[0]
nsec = struct.unpack_from('<H', d, pe+6)[0]; optsz = struct.unpack_from('<H', d, pe+20)[0]
opt = pe+24; base, = struct.unpack_from('<I', d, opt+28)
secs = []
s = opt+optsz
for i in range(nsec):
    vsz, va, rsz, rptr = struct.unpack_from('<IIII', d, s+8); secs.append((base+va, rsz, rptr)); s += 40
def read(a, n):
    for va, rsz, rptr in secs:
        if va <= a < va+rsz: return d[rptr+a-va: rptr+a-va+n]
    return b''
a = int(sys.argv[1], 16); n = int(sys.argv[2]) if len(sys.argv) > 2 else 32
b = read(a, n)
print(b.hex(' ')); print(''.join(chr(c) if 32 <= c < 127 else '.' for c in b))
