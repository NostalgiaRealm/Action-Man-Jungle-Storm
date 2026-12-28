
/* ==== FUN_0040ff90 @ 0040ff90 ==== 
 * signature: undefined4 * __thiscall FUN_0040ff90(void * this, byte param_1)
 * body: 0040ff90-0040ffca
 */

undefined4 * __thiscall FUN_0040ff90(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044b99c;
  if (*(short *)((int)this + 4) != 0) {
    FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 4),0x1e);
    *(undefined2 *)((int)this + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


