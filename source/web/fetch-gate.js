// Downloads that survive a web host with a request limit (docs/hosting.md, "Hosts with a request
// limit"). Such a host answers 429 (or 503) for a while. Every game download then waits together
// and tries again, instead of taking the error page for game data: one gate per context. The game
// thread uses its own gate for the start-up files; after that the page downloads everything (loader.js).
// Adapted from A2 Racer 4 (source/fetch-retry.js).
//
// Waits: Retry-After (seconds or a date) when the host sends it, otherwise 1, 2, 4, 8, 16 and 30 s;
// at most 30 s a wait. After ROUNDS refusals in a row with no good answer in between, or TRIES for
// one file, the download fails with the file and status; the caller asks the player to retry.
// A response is used only when it is what was asked for: 200 for a whole file, 206 with the exact
// Content-Range and length for a range (a full 200 to a range request is accepted when it is the
// whole file, and the range is cut from it). Never an error page.
// A 206 with the right Content-Range but too few bytes counts as a refusal: Chromium joins a cached piece with a
// network piece into one answer, and when the host refuses the second piece the answer simply ends early.
const BUSY = new Set([429, 503]);
export const ROUNDS = 7;
const TRIES = 12;
const MAX_WAIT_MS = 30000;

let resumeAt = 0;   // performance.now() before which no request goes out
let rounds = 0;
let notice = null;  // notice({ state: 'wait', ms, url, status }) | notice({ state: 'ok' })
let waiting = false;

/** fn gets { state: 'wait', ms, url, status } when downloads wait and { state: 'ok' } after. */
export function onServerBusy(fn) { notice = fn; }

/** Retry-After is a number of seconds or an HTTP date. attempt 0 waits 1 s. */
export function waitTime(retryAfter, attempt) {
  const asked = retryAfter ? (/^\s*\d+\s*$/.test(retryAfter) ? Number(retryAfter) * 1000 : Date.parse(retryAfter) - Date.now()) : 0;
  return Math.min(MAX_WAIT_MS, Math.max(1000 * 2 ** Math.min(attempt, 5), asked || 0));
}

/** An answer that ended early: a reader returns it. */
const SHORT = Symbol('short');
export class HttpError extends Error {
  constructor(url, status, detail) { super(`${url}: HTTP ${status}${detail ? ' (' + detail + ')' : ''}`); this.url = url; this.status = status; }
}

const good = () => { rounds = 0; if (waiting) { waiting = false; if (notice) notice({ state: 'ok' }); } };
/** A refusal: when the request went out after the last pause began, a new pause. */
const refused = (url, status, retryAfter, sentAt) => {
  if (sentAt >= resumeAt) {
    const ms = waitTime(retryAfter, rounds++);
    resumeAt = performance.now() + ms;
    waiting = true;
    if (notice) notice({ state: 'wait', ms, url, status });
  }
  return rounds >= ROUNDS;
};

/**
 * The address for asking again after a short answer: a request for a range cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

/**
 * A range of a file; take(at, bytes) gets the pieces in order as they arrive, at counted from start. size: the file's
 * length, checked. A body that ends early is asked for again from the start.
 */
export async function fetchRange(url, start, len, size, take) {
  for (let tries = 1; ; tries++) {
    for (let left = resumeAt - performance.now(); left > 0; left = resumeAt - performance.now()) await new Promise((r) => setTimeout(r, left));
    const sentAt = performance.now();
    let r;
    try { r = await fetch(tries > 1 ? askAgain(url) : url, { headers: { Range: `bytes=${start}-${start + len - 1}` } }); } catch (e) { if (tries >= TRIES) throw new HttpError(url, 0, 'network error'); await new Promise((res) => setTimeout(res, 1000)); continue; }
    if (BUSY.has(r.status)) {
      if (refused(url, r.status, r.headers.get('Retry-After'), sentAt) || tries >= TRIES) throw new HttpError(url, r.status);
      continue;
    }
    if (r.status === 206) {
      const range = r.headers.get('Content-Range'), m = /^bytes (\d+)-(\d+)\/(\d+|\*)$/.exec(range || '');
      if (!m || Number(m[1]) !== start || Number(m[2]) !== start + len - 1 || (m[3] !== '*' && Number(m[3]) !== size)) throw new HttpError(url, 206, `Content-Range "${range}" for ${start}+${len}`);
    } else if (r.status === 200) {                          // the host ignored Range: only the whole, right-sized file is usable
      const n = r.headers.get('Content-Length');
      if (n && !r.headers.get('Content-Encoding') && Number(n) !== size) throw new HttpError(url, 200, `${n} bytes, file has ${size}`);
    } else throw new HttpError(url, r.status);
    let at = r.status === 200 ? -start : 0;
    const body = r.body.getReader();
    try {
      while (at < len) {
        const { done, value } = await body.read();
        if (done) break;
        if (r.status === 206 && at + value.length > len) throw new HttpError(url, 206, `more than ${len} bytes`);
        const from = Math.max(0, -at), to = Math.min(value.length, len - at);
        if (to > from) take(at + from, value.subarray(from, to));
        at += value.length;
      }
    } catch (e) { if (e instanceof HttpError) throw e; }     // the connection broke: as an answer that ends early
    if (at >= len) { body.cancel().catch(() => {}); good(); return len; }
    if (refused(url, r.status, null, sentAt) || tries >= TRIES) throw new HttpError(url, r.status, `${Math.max(0, at)} bytes for ${len}`);
  }
}

/**
 * fetch through the gate: a 200 answer, as read(response) makes of its body. A body that ends early, for which read
 * returns SHORT, waits like a refusal and is asked again past the browser's cache, which may have kept it. The browser
 * itself reports nothing when the host announced no length.
 */
export async function fetchOk(url, read, options) {
  for (let tries = 1; ; tries++) {
    for (let left = resumeAt - performance.now(); left > 0; left = resumeAt - performance.now()) await new Promise((r) => setTimeout(r, left));
    const sentAt = performance.now();
    let r;
    try { r = await fetch(url, tries > 1 ? { ...options, cache: 'reload' } : options); } catch (e) { if (tries >= TRIES) throw new HttpError(url, 0, 'network error'); await new Promise((res) => setTimeout(res, 1000)); continue; }
    if (r.status === 200) {
      let body = SHORT;
      try { body = await read(r); } catch (e) { if (!(e instanceof TypeError)) throw e; }   // the connection broke
      if (body !== SHORT) { good(); return body; }
      if (refused(url, 200, null, sentAt) || tries >= TRIES) throw new HttpError(url, 200, 'incomplete download');
      continue;
    }
    if (!BUSY.has(r.status)) throw new HttpError(url, r.status);
    if (refused(url, r.status, r.headers.get('Retry-After'), sentAt) || tries >= TRIES) throw new HttpError(url, r.status);
  }
}

// --- readers for fetchOk: what a body must be to be complete ---------------------------
/** The bytes, all that the file has (size), or that the host announced. */
export const bytesOf = (size) => async (r) => {
  const b = new Uint8Array(await r.arrayBuffer());
  return b.length < (size ?? (r.headers.get('Content-Encoding') ? 0 : Number(r.headers.get('Content-Length')))) ? SHORT : b;
};
/** A list. One that ends early does not parse. */
export async function jsonOf(r) {
  const text = await r.text();
  try { return JSON.parse(text); } catch (e) { return SHORT; }
}
/**
 * The compiled program. One that ends early does not compile. Never compiled while it arrives
 * (compileStreaming): Firefox then gives no answer at all when the program ends early.
 */
export async function programOf(r) {
  const b = await r.arrayBuffer();
  try { return await WebAssembly.compile(b); } catch (e) { if (e instanceof WebAssembly.CompileError) return SHORT; throw e; }
}
/** The same, telling how far it is: onProgress(bytes so far). A promise it returns holds the download back until then. */
export const streamOf = (size, onProgress = () => {}) => async (r) => {
  const out = new Uint8Array(size), reader = r.body.getReader();
  let at = 0;
  for (;;) {
    const { done, value } = await reader.read();
    if (done) break;
    if (at + value.length > size) throw new HttpError(r.url, r.status, `more than ${size} bytes`);
    out.set(value, at); at += value.length;
    await onProgress(at);
  }
  return at < size ? SHORT : out;
};
