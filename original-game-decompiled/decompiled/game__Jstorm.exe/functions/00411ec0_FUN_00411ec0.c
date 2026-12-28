
/* ==== FUN_00411ec0 @ 00411ec0 ==== 
 * signature: undefined __thiscall FUN_00411ec0(void * this, HWND param_1, UINT param_2, WPARAM param_3, uint param_4)
 * body: 00411ec0-00411f86
 */

/* WARNING: Removing unreachable block (ram,0x00411f19) */
/* WARNING: Removing unreachable block (ram,0x00411f31) */

void __thiscall FUN_00411ec0(void *this,HWND param_1,UINT param_2,WPARAM param_3,uint param_4)

{
  if (*(char *)((int)*(void **)(DAT_00451d10 + 0x1c4) + 0x118) == '\0') {
    if (*(char *)((int)this + 0x48) == '\0') {
      *(uint *)((int)this + 0x4c) = param_4 & 0xffff;
      *(uint *)((int)this + 0x50) = param_4 >> 0x10;
      if (0x27f < *(int *)((int)this + 0x4c)) {
        *(undefined4 *)((int)this + 0x4c) = 0x27f;
      }
      if (0x1df < *(int *)((int)this + 0x50)) {
        *(undefined4 *)((int)this + 0x50) = 0x1df;
      }
      if (-1 < *(int *)((int)this + 0x4c)) {
        *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
      }
      if (*(int *)((int)this + 0x4c) < 0) {
        *(undefined4 *)((int)this + 0x4c) = 0;
      }
      if (-1 < *(int *)((int)this + 0x50)) {
        *(undefined4 *)((int)this + 0x50) = 0xffffffff;
      }
      if (*(int *)((int)this + 0x50) < 0) {
        *(undefined4 *)((int)this + 0x50) = 0;
      }
      *(undefined1 *)((int)this + 0x48) = 1;
    }
    DefWindowProcA(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_004102c0(*(void **)(DAT_00451d10 + 0x1c4));
  return;
}


