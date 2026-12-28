
/* ==== FUN_00401acb @ 00401acb ==== 
 * signature: undefined4 __cdecl FUN_00401acb(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00401acb-00401b66
 */

undefined4 __cdecl
FUN_00401acb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00405288;
  pcStack_10 = FUN_00402850;
  local_14 = ExceptionList;
  DAT_004064ac = param_1;
  DAT_004064b0 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00401208(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00401b91();
  ExceptionList = local_14;
  return uVar1;
}


