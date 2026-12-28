// The game's archives (.rfh index, .rfd data), as tools/rfh.py: { name: () => Buffer }
import fs from 'node:fs';
export function readArchive(rfh) {
  const d = fs.readFileSync(rfh), data = fs.readFileSync(rfh.replace(/rfh$/i, 'rfd')), out = new Map();
  for (let p = 0; p < d.length;) {
    const n = d.readUInt32LE(p), packed = d.readUInt32LE(p + 8), size = d.readUInt32LE(p + 12), off = d.readUInt32LE(p + 16);
    p += 20;
    out.set(d.toString('latin1', p, p + n).split('\0')[0], () => { const raw = data.subarray(off, off + size); return packed ? unpack(raw) : raw; });
    p += n;
  }
  return out;
}
function unpack(raw) {
  const size = raw.readUInt32LE(0), root = raw.readUInt32LE(4), out = Buffer.alloc(size);
  if (root < 256) return out.fill(root);
  let n = root, o = 0;
  for (let k = 0x808; o < size; k++) for (let x = raw[k], b = 0; b < 8 && o < size; b++, x >>= 1) { n = raw.readUInt16LE(8 + (n * 2 + (x & 1)) * 2); if (n < 256) { out[o++] = n; n = root; } }
  return out;
}
