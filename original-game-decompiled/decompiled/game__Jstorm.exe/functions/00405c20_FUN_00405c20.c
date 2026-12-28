
/* ==== FUN_00405c20 @ 00405c20 ==== 
 * signature: undefined4 __stdcall FUN_00405c20(void)
 * body: 00405c20-00405c85
 */

undefined4 FUN_00405c20(void)

{
  uint uVar1;
  void *pvVar2;
  _MEMORYSTATUS local_3c;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0044b740;
  pcStack_10 = FUN_00440ca0;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffac;
  local_3c.dwLength = 0x20;
  ExceptionList = &local_14;
  GlobalMemoryStatus(&local_3c);
  uVar1 = local_3c.dwTotalPhys >> 0x14;
  if ((uVar1 < 0x10) || (local_3c.dwAvailVirtual >> 0x14 < 0x32)) {
    local_8 = 0;
    pvVar2 = _malloc(0x3200000);
    local_8 = 0xffffffff;
    if (pvVar2 == (void *)0x0) {
      ExceptionList = local_14;
      return 0;
    }
    uVar1 = FUN_00440bf3(pvVar2);
  }
  ExceptionList = local_14;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


