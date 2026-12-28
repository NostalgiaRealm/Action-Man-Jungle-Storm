
/* ==== FUN_00424c70 @ 00424c70 ==== 
 * signature: undefined4 * __thiscall FUN_00424c70(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00424c70-00424cc6
 */

undefined4 * __thiscall FUN_00424c70(void *this,undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408740(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0044bbd4;
  FUN_00424cf0((int)this);
  ExceptionList = local_c;
  return this;
}


