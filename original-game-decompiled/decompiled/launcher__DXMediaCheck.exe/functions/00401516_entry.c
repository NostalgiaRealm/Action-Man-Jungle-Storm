
/* ==== entry @ 00401516 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401516-00401600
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
  puStack_c = &DAT_00405268;
  pcStack_10 = FUN_00402850;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_004064d4 = DVar1 >> 8 & 0xff;
  _DAT_004064d0 = DVar1 & 0xff;
  _DAT_004064cc = _DAT_004064d0 * 0x100 + _DAT_004064d4;
  _DAT_004064c8 = DVar1 >> 0x10;
  iVar2 = FUN_00402809(0);
  if (iVar2 == 0) {
    FUN_00401631(0x1c);
  }
  local_8 = 0;
  FUN_0040265e();
  DAT_004069d8 = GetCommandLineA();
  DAT_004064a0 = FUN_0040252c();
  FUN_004022df();
  FUN_00402226();
  FUN_00401f48();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_004021ce();
  GetModuleHandleA((LPCSTR)0x0);
  UVar3 = FUN_00401000();
  FUN_00401f75(UVar3);
  FUN_0040204a(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


