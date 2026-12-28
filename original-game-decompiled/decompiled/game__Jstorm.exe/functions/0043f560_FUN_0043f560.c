
/* ==== FUN_0043f560 @ 0043f560 ==== 
 * signature: undefined __stdcall FUN_0043f560(undefined4 param_1, LPCSTR param_2)
 * body: 0043f560-0043f591
 */

void FUN_0043f560(undefined4 param_1,LPCSTR param_2)

{
  OutputDebugStringA(s_ERROR__00450e90);
  OutputDebugStringA(param_2);
  OutputDebugStringA(&DAT_00450dc4);
  MessageBoxA((HWND)0x0,param_2,s_ERROR_00450e88,0);
  FUN_00441cf8();
  return;
}


