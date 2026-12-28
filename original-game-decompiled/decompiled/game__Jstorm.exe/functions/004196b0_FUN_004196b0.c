
/* ==== FUN_004196b0 @ 004196b0 ==== 
 * signature: char __thiscall FUN_004196b0(void * this, undefined4 param_1)
 * body: 004196b0-004197c5
 */

char __thiscall FUN_004196b0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  switch(param_1) {
  case 1:
    iVar1 = *(int *)((int)this + 0x2c4);
    if (iVar1 == 0) {
      iVar1 = *(int *)((int)this + 0x2c0);
    }
    iVar2 = *(int *)((int)this + 0x2d4) + *(int *)((int)this + 0x2d0) + *(int *)((int)this + 0x2cc)
            + *(int *)((int)this + 0x2c8);
    break;
  case 2:
    iVar2 = *(int *)((int)this + 0x2d8);
    iVar1 = *(int *)((int)this + 0x2e8) + *(int *)((int)this + 0x2e4) * 2 +
            *(int *)((int)this + 0x2dc);
    break;
  case 3:
    iVar1 = *(int *)((int)this + 0x2fc) + *(int *)((int)this + 0x2f8) + *(int *)((int)this + 0x2f4)
            + *(int *)((int)this + 0x2f0) + *(int *)((int)this + 0x2ec);
    if (iVar1 < 0x28) {
      return (0x1d < iVar1) + '\x01';
    }
    return '\x03';
  case 4:
    iVar1 = *(int *)((int)this + 0x314) + *(int *)((int)this + 0x310) + *(int *)((int)this + 0x30c)
            + *(int *)((int)this + 0x308) + *(int *)((int)this + 0x304) +
            *(int *)((int)this + 0x300);
    if (iVar1 < 0x1e) {
      return (0x13 < iVar1) + '\x01';
    }
    return '\x03';
  default:
    return '\0';
  }
  if (iVar1 + iVar2 < 0x28) {
    return (0x1d < iVar1 + iVar2) + '\x01';
  }
  return '\x03';
}


