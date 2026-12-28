
/* ==== FUN_00440e7a @ 00440e7a ==== 
 * signature: undefined __stdcall FUN_00440e7a(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00440e7a-00440eb5
 */

void FUN_00440e7a(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d378;
  pcStack_10 = FUN_00440ca0;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  ExceptionList = local_14;
  return;
}


