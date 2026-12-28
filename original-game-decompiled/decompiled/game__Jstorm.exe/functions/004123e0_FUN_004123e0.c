
/* ==== FUN_004123e0 @ 004123e0 ==== 
 * signature: undefined __fastcall FUN_004123e0(undefined4 * param_1)
 * body: 004123e0-004124a2
 */

void __fastcall FUN_004123e0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a0d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044ba34;
  local_4 = 0;
  if ((LPVOID)param_1[0x144] != (LPVOID)0x0) {
    FUN_00440bf3((LPVOID)param_1[0x144]);
    param_1[0x144] = 0;
  }
  piVar1 = (int *)param_1[0x145];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      FUN_00440bf3((LPVOID)piVar1[1]);
      *(undefined4 *)(param_1[0x145] + 4) = 0;
      FUN_00440bf3((LPVOID)param_1[0x145]);
      param_1[0x145] = 0;
    }
    else {
      *piVar1 = *piVar1 + -1;
    }
  }
  if ((undefined4 *)param_1[0x146] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x146])(1);
    param_1[0x146] = 0;
  }
  piVar1 = (int *)param_1[0x147];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x147] = 0;
  }
  *param_1 = &PTR_FUN_0044b52c;
  ExceptionList = pvStack_c;
  return;
}


