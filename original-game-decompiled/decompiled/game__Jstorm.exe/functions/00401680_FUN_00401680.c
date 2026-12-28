
/* ==== FUN_00401680 @ 00401680 ==== 
 * signature: undefined4 * __thiscall FUN_00401680(void * this, byte param_1)
 * body: 00401680-0040169f
 */

undefined4 * __thiscall FUN_00401680(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044b52c;
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


