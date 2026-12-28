
/* ==== FUN_00424e90 @ 00424e90 ==== 
 * signature: undefined __fastcall FUN_00424e90(undefined4 * param_1)
 * body: 00424e90-00425035
 */

void __fastcall FUN_00424e90(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a398;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044bbd4;
  piVar1 = (int *)param_1[0x73];
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x2b] = 0;
  param_1[0x25] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)((int)param_1 + 0x3f) = 0;
  param_1[0x10] = 0;
  param_1[0x37] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x43] = 99;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x55] = 0;
  local_4 = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)((int)param_1 + 0x1bd) = 0;
  param_1[0x70] = 0;
  param_1[0x6e] = 0;
  param_1[0x72] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x73] = 0;
  }
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x99] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  local_4 = 0xffffffff;
  FUN_004087e0(param_1);
  ExceptionList = pvStack_c;
  return;
}


