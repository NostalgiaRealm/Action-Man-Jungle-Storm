// What the page and the game thread share: one Int32Array of flags, a ring of input records and three pictures.
export const CTRL = {
  WAKE: 0, IN_WRITE: 1, IN_READ: 2, PAUSED: 3, FRAME: 4, ANSWER: 6,
  LEVEL: 7,                                            // 1 while a level runs (Action Man follows the pointer)
  SKIP: 9, FILM: 11,                                   // SKIP: 1 = end the film that plays
  RETRY: 13,
  VSYNC: 16,                                           // counts the pictures the browser shows
  SLOT: 17,                                            // which of the three pictures waits for the page; 4 = it is new
  PICTURES: 18, STEPS: 19,                             // pictures between steps, steps (measurements)
  STATS: 20,                                           // 20..28 memory, 30 idle ms, 31 all ms
  IDLE: 30, WALL: 31,
  PLAYER: 34,                                          // 34, 35: Action Man's place in the level, 36: what he does (the number of the game's control object), 37: how often that changed (checks)
  FILMS: 38,                                           // films begun (checks)
  HELD: 39,                                            // 1 = the host refuses for now: the game's clock stands still
  MONITOR: 33,                                         // 1 = the makers' monitor lines in a mission (-M)
};
export const RING = 256, REC = 6;
export const SW = 640, SH = 480;
export const AIM = ['none', 'at', 'by', 'free'];
