
/* ==== FUN_0040fe80 @ 0040fe80 ==== 
 * signature: undefined __thiscall FUN_0040fe80(void * this, short param_1)
 * body: 0040fe80-0040fef8
 */

void __thiscall FUN_0040fe80(void *this,short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  iVar1 = iVar2;
  if (iVar2 != 0) {
    while (*(short *)(iVar2 + 0x38) != param_1) {
      if ((*(int *)(iVar2 + 0x18) == 0) || (iVar2 = *(int *)(iVar2 + 0x18) + -0xc, iVar2 == 0)) {
        if (*(int *)(iVar1 + 0x10) == 0) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x10) + -0xc;
        iVar1 = iVar2;
        if (iVar2 == 0) {
          return;
        }
      }
    }
    if (iVar2 != 0) {
      if ((*(byte *)(iVar2 + 0x41) & 4) == 4) {
        FUN_00438c30(iVar2);
        *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
      }
      if ((*(char *)((int)this + 0x88) != '\0') && (*(int *)(iVar2 + 0x3c) == 0)) {
        FUN_0040f210(this,*(short *)(iVar2 + 4),*(short *)(iVar2 + 0x38));
      }
    }
  }
  return;
}


