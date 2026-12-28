
/* ==== FUN_0040fa20 @ 0040fa20 ==== 
 * signature: undefined __thiscall FUN_0040fa20(void * this, int param_1)
 * body: 0040fa20-0040fab4
 */

void __thiscall FUN_0040fa20(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    while (*(short *)(iVar2 + 4) != *(short *)(param_1 + 4)) {
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
      iVar2 = *(int *)(iVar2 + 0x10) + -0xc;
      if (iVar2 == 0) {
        return;
      }
    }
    if (iVar2 != 0) {
      FUN_0040f2a0(this,*(short *)(param_1 + 4));
      if (iVar2 == *(int *)this) {
        if (*(int *)(iVar2 + 0x10) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar2 + 0x10) + -0xc;
        }
        *(int *)this = iVar1;
      }
      if (*(int *)(iVar2 + 0x14) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x14) + 4) = *(undefined4 *)(iVar2 + 0x10);
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x10) + 8) = *(undefined4 *)(iVar2 + 0x14);
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0xc) = *(undefined4 *)(iVar2 + 0x18);
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
  }
  return;
}


