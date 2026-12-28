
/* ==== FUN_00411f90 @ 00411f90 ==== 
 * signature: undefined __thiscall FUN_00411f90(void * this, HWND param_1, UINT param_2, WPARAM param_3, uint param_4)
 * body: 00411f90-00411ffe
 */

void __thiscall FUN_00411f90(void *this,HWND param_1,UINT param_2,WPARAM param_3,uint param_4)

{
  if (*(char *)((int)*(void **)(DAT_00451d10 + 0x1c4) + 0x118) != '\0') {
    FUN_004102c0(*(void **)(DAT_00451d10 + 0x1c4));
    return;
  }
  if (*(char *)((int)this + 0x54) == '\0') {
    *(undefined1 *)((int)this + 0x54) = 1;
    *(uint *)((int)this + 0x58) = param_4 & 0xffff;
    *(uint *)((int)this + 0x5c) = param_4 >> 0x10;
  }
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


