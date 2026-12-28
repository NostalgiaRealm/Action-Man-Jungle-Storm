
/* ==== FUN_0042b0c0 @ 0042b0c0 ==== 
 * signature: undefined4 * __thiscall FUN_0042b0c0(void * this, byte param_1)
 * body: 0042b0c0-0042b133
 */

undefined4 * __thiscall FUN_0042b0c0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0044bd30;
  if ((((*(int *)((int)this + 4) != 0) || (*(int *)((int)this + 8) != 0)) ||
      (*(int *)((int)this + 0x10) != 0)) || (*(int *)((int)this + 0xc) != 0)) {
    if (*(int *)((int)this + 8) != 0) {
      *(int *)(*(int *)((int)this + 8) + 4) = *(int *)((int)this + 4);
    }
    if (*(int *)((int)this + 4) != 0) {
      *(undefined4 *)(*(int *)((int)this + 4) + 8) = *(undefined4 *)((int)this + 8);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      *(undefined4 *)(*(int *)((int)this + 0x10) + 0xc) = *(undefined4 *)((int)this + 0xc);
    }
    if (*(int *)((int)this + 0xc) != 0) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x10) = *(undefined4 *)((int)this + 0x10);
    }
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


