
/* ==== FUN_0040a490 @ 0040a490 ==== 
 * signature: undefined4 * __thiscall FUN_0040a490(void * this, byte param_1)
 * body: 0040a490-0040a4af
 */

undefined4 * __thiscall FUN_0040a490(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044b824;
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


