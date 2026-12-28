
/* ==== FUN_004215b0 @ 004215b0 ==== 
 * signature: undefined4 * __thiscall FUN_004215b0(void * this, byte param_1)
 * body: 004215b0-004215cf
 */

undefined4 * __thiscall FUN_004215b0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044bb1c;
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


