
/* ==== entry @ 00442ad0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00442ad0-00442bba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0044d3b0;
  pcStack_10 = FUN_00440ca0;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_004545bc = DVar1 >> 8 & 0xff;
  _DAT_004545b8 = DVar1 & 0xff;
  _DAT_004545b4 = _DAT_004545b8 * 0x100 + _DAT_004545bc;
  _DAT_004545b0 = DVar1 >> 0x10;
  iVar2 = FUN_00443861(0);
  if (iVar2 == 0) {
    FUN_00442beb(0x1c);
  }
  local_8 = 0;
  FUN_00446c2f();
  DAT_00455b44 = GetCommandLineA();
  DAT_004545f0 = FUN_004476d7();
  FUN_0044748a();
  FUN_004473d1();
  FUN_00441ba5();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00447379();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0043f320(pHVar5,uVar7,pbVar3,uVar4);
  FUN_00441bd2(UVar6);
  FUN_004471f5(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


