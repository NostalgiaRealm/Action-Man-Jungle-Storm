
/* ==== FUN_0041a640 @ 0041a640 ==== 
 * signature: undefined4 * __thiscall FUN_0041a640(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041a640-0041a6b9
 */

undefined4 * __thiscall FUN_0041a640(void *this,undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408740(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0044ba88;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 0x3d) = 0;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x16c) = 0;
  *(undefined2 *)((int)this + 0x18c) = 0;
  *(undefined2 *)((int)this + 0x1b4) = 0;
  FUN_0041b430((int)this);
  *(undefined4 *)((int)this + 0x68) = 0;
  ExceptionList = local_c;
  return this;
}


