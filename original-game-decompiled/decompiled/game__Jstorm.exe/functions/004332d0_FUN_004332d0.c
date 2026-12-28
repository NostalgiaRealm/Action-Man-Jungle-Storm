
/* ==== FUN_004332d0 @ 004332d0 ==== 
 * signature: undefined4 * __thiscall FUN_004332d0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004332d0-00433326
 */

undefined4 * __thiscall FUN_004332d0(void *this,undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a4d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408740(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0044bd48;
  FUN_00433350((int)this);
  ExceptionList = local_c;
  return this;
}


