
/* ==== FUN_00409ae0 @ 00409ae0 ==== 
 * signature: undefined __fastcall FUN_00409ae0(undefined4 * param_1)
 * body: 00409ae0-00409b52
 */

void __fastcall FUN_00409ae0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00449f48;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044b7f4;
  local_4 = 0;
  piVar2 = param_1 + 7;
  iVar1 = 9;
  do {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x10] = 9;
  param_1[0x1c] = 0;
  *param_1 = &PTR_FUN_0044b52c;
  ExceptionList = pvStack_c;
  return;
}


