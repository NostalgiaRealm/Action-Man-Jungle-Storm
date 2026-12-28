
/* ==== FUN_00434240 @ 00434240 ==== 
 * signature: LRESULT __thiscall FUN_00434240(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00434240-0043429d
 */

LRESULT __thiscall FUN_00434240(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_3 == 0xd) {
    if (*(char *)((int)this + 0x3e) == '\0') {
      return 0;
    }
  }
  else {
    if (param_3 != 0x1b) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if (*(char *)((int)this + 0x3c) == '\0') {
      if (*(char *)((int)this + 0x3e) == '\0') {
        return 0;
      }
      FUN_00435f90((int)this);
      return 0;
    }
    if (*(char *)((int)this + 0x3e) == '\0') {
      FUN_00435dc0((int)this);
      return 0;
    }
  }
  FUN_00435f90((int)this);
  return 0;
}


