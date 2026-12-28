
/* ==== FUN_0043f320 @ 0043f320 ==== 
 * signature: undefined4 __stdcall FUN_0043f320(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043f320-0043f478
 */

undefined4 FUN_0043f320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HWND hWnd;
  DWORD DVar1;
  undefined4 *puVar2;
  void *this;
  undefined4 uVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a606;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hWnd = FindWindowA(s_JStorm_00450048,s_JStorm_00450048);
  if (hWnd != (HWND)0x0) {
    SetForegroundWindow(hWnd);
    ExceptionList = local_10;
    return 1;
  }
  DAT_004525e0 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,
                              s_M_JStorm_Shanti_Mutex_PeaceBeWit_00450e3c);
  if (DAT_004525e0 == (HANDLE)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  DVar1 = GetLastError();
  if (DVar1 == 0xb7) {
    CloseHandle(DAT_004525e0);
    ExceptionList = local_10;
    return 1;
  }
  DAT_004525dc = 0;
  CoInitialize((LPVOID)0x0);
  FUN_00401600();
  puVar2 = operator_new(8);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    DAT_004525e4 = (undefined4 *)0x0;
  }
  else {
    DAT_004525e4 = (undefined4 *)FUN_004215a0(puVar2);
  }
  local_8 = 0xffffffff;
  this = operator_new(0x1d0);
  local_8 = 1;
  if (this == (void *)0x0) {
    DAT_00451d10 = (int *)0x0;
  }
  else {
    DAT_00451d10 = FUN_00402570(this,param_1);
  }
  local_8 = 2;
  (**(code **)(*DAT_00451d10 + 4))(param_3,param_4);
  ShowCursor(1);
  local_8 = 6;
  if (DAT_00451d10 != (int *)0x0) {
    (**(code **)*DAT_00451d10)(1);
    uVar3 = FUN_0043f4b8();
    return uVar3;
  }
  local_8 = 8;
  if (DAT_004525e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_004525e4)(1);
    DAT_004525e4 = (undefined4 *)0x0;
  }
  thunk_FUN_0043f6f0();
  CoUninitialize();
  if (DAT_004525e0 != (HANDLE)0x0) {
    CloseHandle(DAT_004525e0);
  }
  ExceptionList = local_10;
  return DAT_004525dc;
}


