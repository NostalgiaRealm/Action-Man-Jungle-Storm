// The game's films: AVI with Indeo Video 5 or Cinepak pictures and PCM sound.
// Only the index is read when a film opens; pictures and sound are read as they are needed.
const LE = (b) => new DataView(b.buffer, b.byteOffset, b.byteLength);
const tagOf = (b, o) => String.fromCharCode(b[o], b[o + 1], b[o + 2], b[o + 3]);

/** `read(offset, length)` returns bytes of the file. Null when it is not an AVI file with an index. */
export function openAvi(size, read) {
  const head = read(0, Math.min(size, 8192)), dv = LE(head);
  if (head.length < 64 || tagOf(head, 0) !== 'RIFF' || tagOf(head, 8) !== 'AVI ') return null;
  const f = { usPerFrame: 0, frames: 0, width: 0, height: 0, codec: '', bits: 0, audio: null, video: [], sound: [], soundBytes: 0 };
  let movi = 0, kind = '';
  for (let o = 12; o + 8 <= head.length;) {
    const id = tagOf(head, o), n = dv.getUint32(o + 4, true);
    if (id === 'LIST') { if (tagOf(head, o + 8) === 'movi') { movi = o + 8; o += 8 + n; break; } o += 12; if (['hdrl', 'strl'].includes(tagOf(head, o - 4))) continue; o += n - 4; continue; }
    if (id === 'avih') { f.usPerFrame = dv.getUint32(o + 8, true); f.frames = dv.getUint32(o + 24, true); f.width = dv.getUint32(o + 40, true); f.height = dv.getUint32(o + 44, true); }
    else if (id === 'strh') kind = tagOf(head, o + 8);
    else if (id === 'strf' && kind === 'vids') { f.codec = tagOf(head, o + 24); f.bits = dv.getUint16(o + 22, true); }
    else if (id === 'strf' && kind === 'auds') f.audio = { channels: dv.getUint16(o + 10, true), rate: dv.getUint32(o + 12, true), align: dv.getUint16(o + 20, true), bits: dv.getUint16(o + 22, true) };
    o += 8 + n + (n & 1);
  }
  if (!movi || !f.frames || !f.usPerFrame) return null;
  let at = movi - 8;
  at += 8 + LE(read(at, 8)).getUint32(4, true);
  at += at & 1;
  const ih = read(at, 8).slice();
  if (tagOf(ih, 0) !== 'idx1') return null;
  const ix = read(at + 8, LE(ih).getUint32(4, true)).slice(), iv = LE(ix);
  for (let o = 0; o + 16 <= ix.length; o += 16) {
    const t = tagOf(ix, o).slice(2), e = { key: (iv.getUint32(o + 4, true) & 16) !== 0, at: movi + iv.getUint32(o + 8, true) + 8, n: iv.getUint32(o + 12, true) };
    if (t === 'dc' || t === 'db') f.video.push(e);
    else if (t === 'wb') { e.from = f.soundBytes; f.soundBytes += e.n; f.sound.push(e); }
  }
  /** Sound bytes [from, from + n) of the film's sound track. */
  f.pcm = (from, n) => {
    const out = new Uint8Array(Math.max(0, Math.min(n, f.soundBytes - from)));
    let k = f.sound.findIndex((e) => e.from + e.n > from), done = 0;
    for (; k >= 0 && k < f.sound.length && done < out.length; k++) {
      const e = f.sound[k], skip = from + done - e.from, len = Math.min(e.n - skip, out.length - done);
      out.set(read(e.at + skip, len), done);
      done += len;
    }
    return out;
  };
  return f;
}
