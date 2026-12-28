
/* ==== FUN_0040e170 @ 0040e170 ==== 
 * signature: undefined __fastcall FUN_0040e170(int * param_1)
 * body: 0040e170-0040e1ac
 */

void __fastcall FUN_0040e170(int *param_1)

{
  int *piVar1;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044a040;
  pvStack_10 = ExceptionList;
  piVar1 = (int *)param_1[1];
  ExceptionList = &pvStack_10;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  if (piVar1 != (int *)0x0) {
    local_8 = 0;
    (**(code **)(*piVar1 + 0x4c))(piVar1);
    FUN_0040e1cf();
    return;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    local_8 = 4;
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0040e1f5();
    return;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    local_8 = 6;
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0040e23b();
    return;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    local_8 = 10;
    (**(code **)(*piVar1 + 0x4c))(piVar1);
    FUN_0040e281();
    return;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    local_8 = 0xe;
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0040e2c0();
    return;
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_8 = 0x12;
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0040e304();
    return;
  }
  if ((LPVOID)param_1[7] != (LPVOID)0x0) {
    FUN_00440bf3((LPVOID)param_1[7]);
    param_1[7] = 0;
  }
  ExceptionList = pvStack_10;
  return;
}


