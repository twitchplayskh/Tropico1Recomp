import struct, sys
d = open(sys.argv[1], 'rb').read()
pe = struct.unpack_from('<I', d, 0x3c)[0]
nsec = struct.unpack_from('<H', d, pe+6)[0]
optsz = struct.unpack_from('<H', d, pe+20)[0]
opt = pe+24
entry, = struct.unpack_from('<I', d, opt+16)
base, = struct.unpack_from('<I', d, opt+28)
imgsz, = struct.unpack_from('<I', d, opt+56)
print(f"entry=0x{base+entry:x} base=0x{base:x} imagesize=0x{imgsz:x}")
ndd, = struct.unpack_from('<I', d, opt+92)
for i in range(ndd):
    rva, sz = struct.unpack_from('<II', d, opt+96+8*i)
    if sz: print(f" dd[{i}] rva=0x{rva:x} size=0x{sz:x}")
s = opt+optsz
for i in range(nsec):
    name = d[s:s+8].rstrip(b'\0').decode()
    vsz, va, rsz, rptr = struct.unpack_from('<IIII', d, s+8)
    ch, = struct.unpack_from('<I', d, s+36)
    print(f"{name:8} va=0x{base+va:x} vsz=0x{vsz:x} raw=0x{rsz:x}@0x{rptr:x} ch=0x{ch:x}")
    s += 40
