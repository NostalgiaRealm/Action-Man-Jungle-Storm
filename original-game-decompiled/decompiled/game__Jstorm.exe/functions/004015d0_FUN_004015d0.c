
/* ==== FUN_004015d0 @ 004015d0 ==== 
 * signature: undefined4 * __thiscall FUN_004015d0(void * this, byte param_1)
 * body: 004015d0-004015ef
 */

undefined4 * __thiscall FUN_004015d0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044b4d0;
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


