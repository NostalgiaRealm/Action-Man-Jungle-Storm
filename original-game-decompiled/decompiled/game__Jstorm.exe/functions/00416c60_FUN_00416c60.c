
/* ==== FUN_00416c60 @ 00416c60 ==== 
 * signature: undefined __fastcall FUN_00416c60(undefined4 * param_1)
 * body: 00416c60-00416d65
 */

void __fastcall FUN_00416c60(undefined4 *param_1)

{
  short sVar1;
  undefined1 *puVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a238;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044b750;
  local_4 = 0;
  piVar3 = param_1 + 0x52;
  iVar5 = 0x3c;
  do {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar3 = param_1 + 0x27;
  iVar5 = 0x20;
  do {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar2 = (undefined1 *)((int)param_1 + 0x12e);
  psVar4 = (short *)(param_1 + 0x49);
  puVar6 = param_1 + 0x4d;
  iVar5 = 5;
  do {
    sVar1 = *psVar4;
    while (sVar1 != 0) {
      FUN_0040fe80(&DAT_00452480,sVar1);
      *psVar4 = 0;
      *puVar6 = 0;
      *puVar2 = 0;
      sVar1 = *psVar4;
    }
    puVar6 = puVar6 + 1;
    psVar4 = psVar4 + 1;
    puVar2 = puVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((undefined4 *)param_1[0x8e] == (undefined4 *)0x0) {
    param_1[0x94] = 0;
  }
  else {
    (*(code *)**(undefined4 **)param_1[0x8e])(1);
    param_1[0x8e] = 0;
    param_1[0x94] = 0;
  }
  *param_1 = &PTR_FUN_0044b52c;
  ExceptionList = pvStack_c;
  return;
}


