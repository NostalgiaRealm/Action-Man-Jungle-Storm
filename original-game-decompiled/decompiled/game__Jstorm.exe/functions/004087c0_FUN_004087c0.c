
/* ==== FUN_004087c0 @ 004087c0 ==== 
 * signature: undefined4 * __thiscall FUN_004087c0(void * this, byte param_1)
 * body: 004087c0-004087df
 */

undefined4 * __thiscall FUN_004087c0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044b760;
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


