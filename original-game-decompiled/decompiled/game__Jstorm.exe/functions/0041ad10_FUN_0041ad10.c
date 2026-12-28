
/* ==== FUN_0041ad10 @ 0041ad10 ==== 
 * signature: undefined __fastcall FUN_0041ad10(undefined4 * param_1)
 * body: 0041ad10-0041ad74
 */

void __fastcall FUN_0041ad10(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a2f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044ba88;
  local_4 = 0;
  FUN_0041b430((int)param_1);
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x1a] = 0;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x11] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004087e0(param_1);
  ExceptionList = pvStack_c;
  return;
}


