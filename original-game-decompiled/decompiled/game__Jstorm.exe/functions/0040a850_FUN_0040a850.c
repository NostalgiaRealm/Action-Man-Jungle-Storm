
/* ==== FUN_0040a850 @ 0040a850 ==== 
 * signature: undefined4 * __thiscall FUN_0040a850(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040a850-0040a8a6
 */

undefined4 * __thiscall FUN_0040a850(void *this,undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449fe8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408740(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0044b864;
  FUN_0040a8d0((int)this);
  ExceptionList = local_c;
  return this;
}


