
/* ==== FUN_004099e0 @ 004099e0 ==== 
 * signature: LRESULT __stdcall FUN_004099e0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 004099e0-00409a32
 */

LRESULT FUN_004099e0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  char *lpOutputString;
  
  if (param_3 == 0xf020) {
    lpOutputString = s_MINIMISE_004502a0;
  }
  else if (param_3 == 0xf030) {
    lpOutputString = s_MAXIMISE_004502ac;
  }
  else {
    if (param_3 == 0xf140) {
      return 0;
    }
    lpOutputString = s_Other_SYSCOMMAND_004502b8;
  }
  OutputDebugStringA(lpOutputString);
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}


