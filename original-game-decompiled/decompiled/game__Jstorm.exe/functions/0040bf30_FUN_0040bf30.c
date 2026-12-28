
/* ==== FUN_0040bf30 @ 0040bf30 ==== 
 * signature: undefined __fastcall FUN_0040bf30(undefined4 * param_1)
 * body: 0040bf30-0040bfd7
 */

void __fastcall FUN_0040bf30(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a008;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044b8f8;
  piVar1 = (int *)param_1[0x21];
  local_4 = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x21] = 0;
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1a] = 0;
  }
  if ((HGDIOBJ)param_1[0x15] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x15]);
    param_1[0x15] = 0;
  }
  if ((HGDIOBJ)param_1[0x16] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x16]);
    param_1[0x16] = 0;
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  local_4 = 0xffffffff;
  FUN_004087e0(param_1);
  ExceptionList = pvStack_c;
  return;
}


