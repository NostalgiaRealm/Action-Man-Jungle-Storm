
/* ==== entry @ 004013e0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004013e0-004014ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  UINT UVar3;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004040c0;
  pcStack_10 = FUN_00401f14;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00405504 = DVar1 >> 8 & 0xff;
  _DAT_00405500 = DVar1 & 0xff;
  _DAT_004054fc = _DAT_00405500 * 0x100 + _DAT_00405504;
  _DAT_004054f8 = DVar1 >> 0x10;
  iVar2 = FUN_00401de0(0);
  if (iVar2 == 0) {
    FUN_004014fb(0x1c);
  }
  local_8 = 0;
  FUN_00401c35();
  DAT_004059f8 = GetCommandLineA();
  DAT_004054e0 = FUN_00401b03();
  FUN_004018b6();
  FUN_004017fd();
  FUN_0040151f();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_004017a5();
  GetModuleHandleA((LPCSTR)0x0);
  UVar3 = FUN_00401000();
  FUN_0040154c(UVar3);
  FUN_00401621(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


