#!/usr/bin/env python3
"""Builds the host EXE: a copy of Tropico.EXE whose entry point is redirected to a tiny
stub (new section) that loads tropico_core.dll and calls rt_start(). The original code is
never executed; the copy only exists so the Windows loader maps the guest's data, jump
tables and resources at their original addresses (0x400000)."""
import struct, sys

src, dst = sys.argv[1], sys.argv[2]
d = bytearray(open(src, 'rb').read())
pe = struct.unpack_from('<I', d, 0x3c)[0]
nsec = struct.unpack_from('<H', d, pe + 6)[0]
optsz = struct.unpack_from('<H', d, pe + 20)[0]
opt = pe + 24
base = struct.unpack_from('<I', d, opt + 28)[0]
salign, falign = struct.unpack_from('<II', d, opt + 32)
dllch = struct.unpack_from('<H', d, opt + 70)[0]
assert base == 0x400000 and not (dllch & 0x40), 'expected fixed-base image'
shdr = opt + optsz
secs = []
for i in range(nsec):
    o = shdr + 40 * i
    name = d[o:o + 8].rstrip(b'\0')
    vsz, va, rsz, rptr = struct.unpack_from('<IIII', d, o + 8)
    secs.append((name, vsz, va, rsz, rptr))

def rva2off(rva):
    for name, vsz, va, rsz, rptr in secs:
        if va <= rva < va + max(vsz, rsz): return rptr + rva - va
    raise ValueError(hex(rva))

# locate IAT slots for the functions the stub needs
imp_rva = struct.unpack_from('<I', d, opt + 96 + 8)[0]
slots = {}
o = rva2off(imp_rva)
while True:
    ilt, ts, fc, name_rva, iat = struct.unpack_from('<IIIII', d, o)
    if not name_rva: break
    k = 0
    while True:
        e = struct.unpack_from('<I', d, rva2off(ilt) + 4 * k)[0]
        if not e: break
        if not e & 0x80000000:
            n = d[rva2off(e) + 2:].split(b'\0', 1)[0].decode()
            slots[n] = base + iat + 4 * k
        k += 1
    o += 20
for need in ('LoadLibraryA', 'GetProcAddress', 'ExitProcess'):
    assert need in slots, need

last = secs[-1]
new_va = (last[2] + last[1] + salign - 1) // salign * salign
new_off = (len(d) + falign - 1) // falign * falign
sva = base + new_va
code = bytearray()
def a(b): code.extend(b)
STR_DLL, STR_FN = 0x40, 0x60
a(b'\x68' + struct.pack('<I', sva + STR_DLL))                  # push "tropico_core.dll"
a(b'\xff\x15' + struct.pack('<I', slots['LoadLibraryA']))     # call [LoadLibraryA]
a(b'\x85\xc0\x74\x12')                                         # test eax,eax ; jz fail
a(b'\x68' + struct.pack('<I', sva + STR_FN))                   # push "rt_start"
a(b'\x50')                                                     # push eax
a(b'\xff\x15' + struct.pack('<I', slots['GetProcAddress']))   # call [GetProcAddress]
a(b'\x85\xc0\x74\x02')                                         # test eax,eax ; jz fail
a(b'\xff\xd0')                                                 # call eax (does not return)
a(b'\x6a\x01')                                                 # fail: push 1
a(b'\xff\x15' + struct.pack('<I', slots['ExitProcess']))      # call [ExitProcess]
assert len(code) <= STR_DLL
blob = bytearray(0x200)
blob[:len(code)] = code
blob[STR_DLL:STR_DLL + 17] = b'tropico_core.dll\0'
blob[STR_FN:STR_FN + 9] = b'rt_start\0'
# The loader gets an import table without binkw32.dll and mss32.dll: they live in the game
# folder, which is neither where the host EXE is nor (from the launcher) the working folder,
# and the runtime loads them itself from there (hle_init). The runtime still binds every
# import from the original table, whose place it finds after the "RCIM" mark (load_image).
IMP_MARK, IMP_NEW = 0x80, 0x100
SKIP = (b'binkw32.dll', b'mss32.dll')
kept = []
o = rva2off(imp_rva)
while True:
    desc = bytes(d[o:o + 20])
    name_rva = struct.unpack_from('<I', desc, 12)[0]
    if not name_rva: break
    if bytes(d[rva2off(name_rva):]).split(b'\0', 1)[0].lower() not in SKIP: kept.append(desc)
    o += 20
table = b''.join(kept) + b'\0' * 20
assert IMP_NEW + len(table) <= len(blob)
blob[IMP_NEW:IMP_NEW + len(table)] = table
blob[IMP_MARK:IMP_MARK + 8] = b'RCIM' + struct.pack('<I', imp_rva)

hdr_end = shdr + 40 * nsec
first_raw = min(s[4] for s in secs if s[4])
assert hdr_end + 40 <= first_raw, 'no room for another section header'
sh = bytearray(40)
sh[0:8] = b'.rchost\0'
struct.pack_into('<IIIIIIHHI', sh, 8, len(blob), new_va, len(blob), new_off, 0, 0, 0, 0, 0x60000020)
d[hdr_end:hdr_end + 40] = sh
struct.pack_into('<H', d, pe + 6, nsec + 1)
struct.pack_into('<I', d, opt + 16, new_va)                                   # entry point
struct.pack_into('<II', d, opt + 96 + 8, new_va + IMP_NEW, len(table))         # import directory
struct.pack_into('<II', d, opt + 96 + 8 * 11, 0, 0)                           # no bound imports
struct.pack_into('<I', d, opt + 56, (new_va + len(blob) + salign - 1) // salign * salign)  # SizeOfImage
struct.pack_into('<I', d, opt + 64, 0)                                        # checksum
d.extend(b'\0' * (new_off - len(d)))
d.extend(blob)
open(dst, 'wb').write(d)
print(f'host exe {dst}: stub at {sva:#x}, LoadLibraryA slot {slots["LoadLibraryA"]:#x}')
