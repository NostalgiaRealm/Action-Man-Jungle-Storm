
/* ==== FUN_00409960 @ 00409960 ==== 
 * signature: LRESULT __thiscall FUN_00409960(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00409960-0040998b
 */

LRESULT __thiscall FUN_00409960(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_1 != *(HWND *)((int)this + 8)) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar1;
  }
  return 1;
}


