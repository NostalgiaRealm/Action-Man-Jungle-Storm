
/* ==== FUN_0041b610 @ 0041b610 ==== 
 * signature: LRESULT __thiscall FUN_0041b610(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0041b610-0041b64e
 */

LRESULT __thiscall FUN_0041b610(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_3 != 0xd) {
    if (param_3 != 0x1b) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if ((*(char *)((int)this + 0x3c) != '\0') && (*(char *)((int)this + 0x3d) == '\0')) {
      FUN_0041fc40((int)this);
    }
  }
  return 0;
}


