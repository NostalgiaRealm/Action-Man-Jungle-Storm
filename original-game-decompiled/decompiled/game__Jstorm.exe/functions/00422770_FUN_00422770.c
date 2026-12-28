
/* ==== FUN_00422770 @ 00422770 ==== 
 * signature: undefined __thiscall FUN_00422770(void * this, int param_1)
 * body: 00422770-00422813
 */

void __thiscall FUN_00422770(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x1c);
  if (iVar2 != 0) {
    while (iVar2 != param_1) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        return;
      }
    }
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar2 + 4);
      if (*(int *)(iVar2 + 8) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(iVar2 + 4);
      }
      if (*(int *)(iVar2 + 4) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = *(undefined4 *)(iVar2 + 8);
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      }
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(iVar2 + 4);
      if (*(int *)(iVar2 + 4) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = *(undefined4 *)(iVar2 + 8);
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      }
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -1;
  }
  return;
}


