
/* ==== FUN_00443147 @ 00443147 ==== 
 * signature: undefined4 __cdecl FUN_00443147(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00443147-004431e2
 */

undefined4 __cdecl
FUN_00443147(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d3d0;
  pcStack_10 = FUN_00440ca0;
  local_14 = ExceptionList;
  DAT_004545fc = param_1;
  DAT_00454600 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_004405b4(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0044320d();
  ExceptionList = local_14;
  return uVar1;
}


