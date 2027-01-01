// Downloads while the game runs. The game thread cannot use fetch (it never returns to its event loop), so the page
// fetches for it and writes the bytes, as they arrive, into shared memory. The game thread uses what is there already,
// and while it has to wait it keeps the sound going (turn). A synchronous request stopped everything, also the voices.
export const SLOTS = 6, SLOT = 1 << 20;
const GOT = 0, END = 1, WORDS = 2, WAKE = SLOTS * WORDS;      // per slot: bytes so far, and the length once complete
const HEAD = 64;
export const loadMemory = () => new SharedArrayBuffer(HEAD + SLOTS * SLOT);
const wordsOf = (memory) => new Int32Array(memory, 0, HEAD / 4);
const slotOf = (memory, k) => new Uint8Array(memory, HEAD + k * SLOT, SLOT);

/** On the page: answers one { slot, url, start, len, size } of the game thread. fetchPiece(job, take) hands over the bytes in order. */
export async function fill(memory, job, fetchPiece) {
  const words = wordsOf(memory), to = slotOf(memory, job.slot), wake = () => { Atomics.add(words, WAKE, 1); Atomics.notify(words, WAKE); };
  const total = await fetchPiece(job, (at, bytes) => {        // asked again after a short answer: the same bytes once more
    to.set(bytes, at);
    if (at + bytes.length > Atomics.load(words, job.slot * WORDS + GOT)) Atomics.store(words, job.slot * WORDS + GOT, at + bytes.length);
    wake();
  });
  Atomics.store(words, job.slot * WORDS + END, total);
  wake();
}

/** On the game thread. send(job) passes a job to the page; turn(wait) is called over and over while the game waits. */
export function openLoader(memory, send, turn) {
  const words = wordsOf(memory), free = Array.from({ length: SLOTS }, (_, k) => k);
  return {
    free: () => free.length,
    /** Starts a download of at most SLOT bytes; null when all slots are taken. */
    start(job) {
      if (!free.length) return null;
      const slot = free.pop(), w = slot * WORDS;
      Atomics.store(words, w + GOT, 0); Atomics.store(words, w + END, 0);
      send({ ...job, slot });
      return { bytes: slotOf(memory, slot), got: () => Atomics.load(words, w + GOT), ended: () => Atomics.load(words, w + END), release: () => free.push(slot) };
    },
    /** Waits until ready() says yes. */
    until(ready) {
      for (;;) {
        const seen = Atomics.load(words, WAKE);
        if (ready()) return;
        turn(() => Atomics.wait(words, WAKE, seen, 10));
      }
    },
  };
}
