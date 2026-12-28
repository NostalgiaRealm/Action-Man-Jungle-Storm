
/* ==== FUN_00416570 @ 00416570 ==== 
 * signature: undefined __fastcall FUN_00416570(undefined4 * param_1)
 * body: 00416570-0041661f
 */

void __fastcall FUN_00416570(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a1d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044ba44;
  iVar2 = 0;
  local_4 = 0;
  if (0 < (int)param_1[4]) {
    do {
      if (param_1[0xe] == 0) break;
      pvVar1 = *(LPVOID *)(param_1[0xe] + iVar2 * 4);
      if (pvVar1 != (LPVOID)0x0) {
        FUN_004403de(pvVar1);
        *(undefined4 *)(param_1[0xe] + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
  }
  if ((LPVOID)param_1[0xe] != (LPVOID)0x0) {
    FUN_004403de((LPVOID)param_1[0xe]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  if ((LPVOID)param_1[0x10] != (LPVOID)0x0) {
    FUN_004403de((LPVOID)param_1[0x10]);
    param_1[0x10] = 0;
  }
  if ((LPVOID)param_1[0x11] != (LPVOID)0x0) {
    FUN_004403de((LPVOID)param_1[0x11]);
    param_1[0x11] = 0;
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_0044b52c;
  ExceptionList = local_c;
  return;
}


