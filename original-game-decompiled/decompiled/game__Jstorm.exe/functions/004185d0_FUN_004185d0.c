
/* ==== FUN_004185d0 @ 004185d0 ==== 
 * signature: undefined4 * __thiscall FUN_004185d0(void * this, byte param_1)
 * body: 004185d0-004185f3
 */

undefined4 * __thiscall FUN_004185d0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044ba84;
  FUN_00418b90((int)this);
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


