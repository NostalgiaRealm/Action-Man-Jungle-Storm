
/* ==== FUN_0043ad50 @ 0043ad50 ==== 
 * signature: undefined __thiscall FUN_0043ad50(void * this, undefined1 param_1, int param_2, int param_3, undefined1 param_4)
 * body: 0043ad50-0043ae00
 */

void __thiscall
FUN_0043ad50(void *this,undefined1 param_1,int param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = FUN_004403f3();
  piVar5 = (int *)((int)this + 0x4260);
  iVar4 = 0;
  iVar2 = (int)uVar1 % 0xc + 4;
  do {
    iVar3 = iVar2;
    if (*(char *)((int)this + iVar4 + 0x4bc0) == '\0') {
      iVar3 = iVar2 + -1;
      *piVar5 = param_2;
      piVar5[1] = param_3;
      *piVar5 = *piVar5 + iVar2 + 3;
      uVar1 = FUN_004403f3();
      piVar5[1] = piVar5[1] + (-1 - (int)uVar1 % 5);
      uVar1 = FUN_004403f3();
      *(char *)((int)this + iVar4 + 0x4bc0) = (char)((int)uVar1 % 0xb) + '\n';
      *(undefined1 *)((int)this + iVar4 + 0x4cec) = param_1;
      *(undefined1 *)((int)this + iVar4 + 0x4e18) = param_4;
      *(int *)((int)this + 0x4f44) = *(int *)((int)this + 0x4f44) + 1;
      if (iVar3 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
    iVar2 = iVar3;
  } while (iVar4 < 300);
  return;
}


