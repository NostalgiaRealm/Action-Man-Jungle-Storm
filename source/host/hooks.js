// Hooks on functions of the game (tools/recomp/build.py, HOOKS): fn(self, args, body, addr) runs in place of the
// function at that address; body() runs the game's own code.
export function hookOf(m) {
  const { u32 } = m, hooks = m.meta.hooks;
  return (name, fn) => {
    const h = hooks['sm_' + name], n = h.pop >> 2;
    m.bindRaw('hook!sm_' + name, h.pop, (esp, ecx, edx) => {
      const args = new Array(n);
      for (let k = 0; k < n; k++) args[k] = u32[(esp + 4 + k * 4) >> 2];
      return fn(ecx, args, () => m.call(h.addr, args, ecx, edx), h.addr);
    });
    m.bound.add('hook!sm_' + name);
  };
}
