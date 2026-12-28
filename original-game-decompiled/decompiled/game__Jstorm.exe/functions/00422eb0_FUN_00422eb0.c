
/* ==== FUN_00422eb0 @ 00422eb0 ==== 
 * signature: undefined4 * __thiscall FUN_00422eb0(void * this, byte param_1)
 * body: 00422eb0-00422f09
 */

undefined4 * __thiscall FUN_00422eb0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_00440dfa(this,0x10,*(int *)((int)this + -4),FUN_00421730);
    if ((param_1 & 1) != 0) {
      FUN_004403de((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  *(undefined ***)this = &PTR_FUN_0044bb20;
  FUN_00421740((int)this);
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


