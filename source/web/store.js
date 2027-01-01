// The files of an edition out of the shared store (tools/packs.mjs): one row of bytes in packs of store.pack bytes,
// in which each file is a list of runs [address, length, …]. One block cache serves all files, so that small files
// that lie next to each other come with one request.
//
// Files that stay as they are: one pack per file, with store.sizes for the real lengths (win32, source/web/worker.js).
//
// What is played while it is read, speech, music and films, is fetched ahead, so that it does not wait for the network.
const AHEAD = [[/\.avi$/i, 3 << 20], [/\.wav$/i, 3 << 19]];
const RUN = 4, AHEADS = 2;                               // blocks a request; requests ahead at the same time

/** loader: see loader.js. address(pack) → the job's url. */
export function openStore(store, loader, address, { block = 1 << 18, keep = 160 } = {}) {
  const blocks = new Map(), pending = new Map();        // block number → its bytes; → the job that brings it
  const cache = { blocks, blockSize: block, requests: 0, bytesFetched: 0 };
  /** Starts the request for block k and what lies behind it, up to a block that is there, the end of the pack or limit. */
  const request = (k, limit = Infinity) => {
    const perPack = store.pack / block, last = Math.min(Math.ceil(store.size / block), (Math.floor(k / perPack) + 1) * perPack, k + RUN, limit);
    let end = k + 1;
    while (end < last && !blocks.has(end) && !pending.has(end)) end++;
    const at = k * block, p = Math.floor(at / store.pack), size = store.sizes?.[p] ?? Math.min(store.pack, store.size - p * store.pack), len = Math.min(end * block, p * store.pack + size) - at;
    // an address of its own for each piece: Chromium lets requests for one address wait for each other (up to 20 s)
    const got = loader.start({ url: `${address(store.packs[p])}?at=${at % store.pack}`, start: at % store.pack, len, size });
    if (!got) return null;
    const job = { ...got, first: k, end, len, ahead: false };
    for (let n = k; n < end; n++) pending.set(n, job);
    cache.requests++; cache.bytesFetched += len;
    return job;
  };
  /** Finished downloads go to the cache, and their slots are free again. */
  const settle = () => {
    for (const job of new Set(pending.values())) {
      if (!job.ended()) continue;
      for (let n = job.first; n < job.end; n++) { blocks.set(n, job.bytes.slice((n - job.first) * block, Math.min((n - job.first + 1) * block, job.len))); pending.delete(n); }
      job.release();
    }
    while (blocks.size > keep) blocks.delete(blocks.keys().next().value);
  };
  const read = (at, n, dst, dstOff) => {
    while (n > 0) {
      const k = Math.floor(at / block), o = at % block, take = Math.min(n, block - o);
      let from = null;
      // the wait runs other parts of the game, which read as well: look again from the start after each
      loader.until(() => {
        settle();
        const b = blocks.get(k);
        if (b) { blocks.delete(k); blocks.set(k, b); from = b.subarray(o, o + take); return true; }
        const job = pending.get(k) || request(k), skip = job && (k - job.first) * block + o;
        if (!job || job.got() < skip + take) return false;
        from = job.bytes.subarray(skip, skip + take);
        return true;
      });
      dst.set(from, dstOff);
      at += take; dstOff += take; n -= take;
    }
  };
  /** Asks for the next part of [from, end) that is not there yet, once less than half of the distance is ready. */
  const ahead = (from, end, distance) => {
    settle();
    const last = Math.ceil(Math.min(end, from + distance) / block), half = Math.ceil(Math.min(end, from + distance / 2) / block);
    let k = Math.floor(from / block);
    while (k < last && (blocks.has(k) || pending.has(k))) k++;
    if (k >= last || k >= half && half * block < end && last * block < end) return;
    if (new Set([...pending.values()].filter((j) => j.ahead)).size >= AHEADS) return;
    const job = request(k, Math.ceil(end / block));
    if (job) job.ahead = true;
  };
  const file = ([path, size, ...runs]) => {
    const distance = AHEAD.find(([name]) => name.test(path))?.[1] || 0;
    return {
      path, size,
      reader: {
        read(pos, n, dst, dstOff) {
          for (let r = 0, at = 0; r < runs.length && n > 0; at += runs[r + 1], r += 2) {
            if (pos >= at + runs[r + 1]) continue;
            const o = pos - at, take = Math.min(n, runs[r + 1] - o);
            read(runs[r] + o, take, dst, dstOff);
            pos += take; dstOff += take; n -= take;
            if (distance) ahead(runs[r] + o + take, runs[r] + runs[r + 1], distance);
          }
          if (n > 0) throw new Error('read past end of ' + path);
        },
      },
    };
  };
  return { cache, files: (edition) => store.editions[edition].files.map(file) };
}
