
/* ==== FUN_00438310 @ 00438310 ==== 
 * signature: undefined4 * __thiscall FUN_00438310(void * this, byte param_1)
 * body: 00438310-0043833a
 */

undefined4 * __thiscall FUN_00438310(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044bdfc;
  FUN_00438340((int)this);
  FUN_00438590((int)this);
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


