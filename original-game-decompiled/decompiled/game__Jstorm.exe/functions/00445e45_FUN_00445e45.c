
/* ==== FUN_00445e45 @ 00445e45 ==== 
 * signature: undefined4 __cdecl FUN_00445e45(uint param_1)
 * body: 00445e45-00445ef7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00445e45(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00455900 <= param_1) {
    DAT_004545a8 = 0;
    _DAT_004545a4 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00455800)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_004545a4 = 9;
    DAT_004545a8 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00446bf2(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00446bf2(2);
      iVar2 = FUN_00446bf2(1);
      if (iVar2 == iVar1) goto LAB_00445ebe;
    }
    hObject = (HANDLE)FUN_00446bf2(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00445ec0;
    }
  }
LAB_00445ebe:
  DVar4 = 0;
LAB_00445ec0:
  FUN_00446b78(param_1);
  *(undefined1 *)((&DAT_00455800)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00446fa8(DVar4);
  return 0xffffffff;
}


