
/* ==== FUN_00418fb0 @ 00418fb0 ==== 
 * signature: int __thiscall FUN_00418fb0(void * this, undefined4 param_1)
 * body: 00418fb0-00419089
 */

int __thiscall FUN_00418fb0(void *this,undefined4 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    iVar1 = *(int *)((int)this + 0x2c4);
    if (iVar1 == 0) {
      iVar1 = *(int *)((int)this + 0x2c0);
    }
    return iVar1 + *(int *)((int)this + 0x2d4) + *(int *)((int)this + 0x2d0) +
                   *(int *)((int)this + 0x2cc) + *(int *)((int)this + 0x2c8);
  case 2:
    return *(int *)((int)this + 0x2e8) + *(int *)((int)this + 0x2e4) + *(int *)((int)this + 0x2e0) +
           *(int *)((int)this + 0x2dc) + *(int *)((int)this + 0x2d8);
  case 3:
    return *(int *)((int)this + 0x2fc) + *(int *)((int)this + 0x2f8) + *(int *)((int)this + 0x2f4) +
           *(int *)((int)this + 0x2f0) + *(int *)((int)this + 0x2ec);
  case 4:
    iVar1 = *(int *)((int)this + 0x314);
    if ((iVar1 == 0) && (iVar1 = *(int *)((int)this + 0x310), iVar1 == 0)) {
      iVar1 = *(int *)((int)this + 0x30c);
    }
    break;
  default:
    return 0;
  }
  return *(int *)((int)this + 0x308) + *(int *)((int)this + 0x304) + *(int *)((int)this + 0x300) +
         iVar1;
}


