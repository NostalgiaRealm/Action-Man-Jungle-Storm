
/* ==== FUN_004261e0 @ 004261e0 ==== 
 * signature: LRESULT __thiscall FUN_004261e0(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 004261e0-00426220
 */

LRESULT __thiscall FUN_004261e0(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (*(char *)((int)this + 0x3d) == '\0') {
    if (param_3 != 0x1b) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if ((*(char *)((int)this + 0x3c) != '\0') && (*(char *)((int)this + 0x3f) == '\0')) {
      FUN_004288c0(this);
    }
  }
  return 0;
}


