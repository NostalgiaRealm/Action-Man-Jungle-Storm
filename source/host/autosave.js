// The game writes Score.mystery only when it is closed in the ordinary way (FUN_004185d0, called on exit). A page or a
// phone app is simply gone, so the game's own save function (FUN_00418b90) is called here whenever the progress in
// memory has changed: missions reached, their scores and stars (offsets 0x14 to 0x386 of the object at app + 0x1cc).
const APP = 0x451d10, PROGRESS = 0x1cc, SAVE = 0x418b90, FROM = 0x14, TO = 0x386, EVERY_MS = 500;

export function installAutosave(m, host) {
  let last = null, at = 0;
  /** After every picture the game shows. */
  host.autosave = () => {
    const t = host.nowMs();
    if (t - at < EVERY_MS) return;
    at = t;
    const app = m.u32[APP >> 2], self = app && m.u32[(app + PROGRESS) >> 2];
    if (!self) return;
    const now = m.u8.slice(self + FROM, self + TO);
    if (last && now.every((v, k) => v === last[k])) return;
    if (last) m.call(SAVE, [], self);                    // the first look is what was loaded
    last = now;
  };
}
