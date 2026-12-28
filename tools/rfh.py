#!/usr/bin/env python3
"""Reader for the RFH/RFD archives of Action Man: Jungle Storm (Intelligent Games).

  rfh.py list ARCHIVE.rfh            entries: flag, stored size, offset, name
  rfh.py extract ARCHIVE.rfh OUTDIR  write every entry, unpacked

RFH record: u32 name length (with NUL), u32 time, u32 packed flag, u32 stored size, u32 offset, name.
A packed entry is Huffman coded: u32 size, u32 root, 512 pairs of u16 child nodes, bits from low to high."""
import os, struct, sys

def index(path):
    d = open(path, 'rb').read(); p = 0; out = []
    while p < len(d):
        n, stamp, flag, size, off = struct.unpack_from('<5I', d, p); p += 20
        out.append((d[p:p + n].split(b'\0')[0].decode('cp1252'), stamp, flag, size, off)); p += n
    return out

def unpack(raw):
    size, root = struct.unpack_from('<II', raw); tree = struct.unpack_from('<1024H', raw, 8)
    if root < 256: return bytes([root]) * size
    # Walk whole bytes: for each (node, byte) remember the symbols and the next node
    cache = {}; out = []; node = root; total = 0
    for b in memoryview(raw)[0x808:]:
        k = (node << 8) | b; hit = cache.get(k)
        if hit is None:
            n = node; s = bytearray(); x = b
            for _ in range(8):
                n = tree[n * 2 + (x & 1)]; x >>= 1
                if n < 256: s.append(n); n = root
            hit = cache[k] = (bytes(s), n)
        out.append(hit[0]); node = hit[1]; total += len(hit[0])
        if total >= size: break
    r = b''.join(out)[:size]
    if len(r) != size: raise ValueError('entry ends early')
    return r

def entries(path):
    d = open(os.path.splitext(path)[0] + '.rfd', 'rb').read()
    for name, stamp, flag, size, off in index(path):
        raw = d[off:off + size]; yield name, unpack(raw) if flag else raw

if __name__ == '__main__':
    if sys.argv[1] == 'list':
        for n, t, f, s, o in index(sys.argv[2]): print(f, s, o, n, sep='\t')
    else:
        for n, data in entries(sys.argv[2]):
            p = os.path.join(sys.argv[3], n.replace('\\', '/').lstrip('./').replace(':', '')); os.makedirs(os.path.dirname(p), exist_ok=True); open(p, 'wb').write(data)
