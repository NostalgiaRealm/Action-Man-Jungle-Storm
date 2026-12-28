
/* ==== FUN_0040d4a0 @ 0040d4a0 ==== 
 * signature: undefined __stdcall FUN_0040d4a0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0040d4a0-0040d4c7
 */

void FUN_0040d4a0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  DAT_004522e1 = param_3 != 0;
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


