
/* ==== FUN_0042af70 @ 0042af70 ==== 
 * signature: undefined __thiscall FUN_0042af70(void * this, int param_1)
 * body: 0042af70-0042afe5
 */

void __thiscall FUN_0042af70(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  *(undefined1 *)((int)this + 0x35) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)((int)this + 0x36) = *(undefined1 *)(param_1 + 0x36);
  cVar1 = *(char *)(param_1 + 0x37);
  iVar2 = 0;
  *(char *)((int)this + 0x37) = cVar1;
  if (cVar1 != '\0') {
    puVar4 = (undefined2 *)((int)this + 0xc);
    do {
      if ((iVar2 < 0) || ((int)(*(byte *)(param_1 + 0x37) - 1) < iVar2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined2 *)((int)puVar4 + (param_1 - (int)this));
      }
      *puVar4 = uVar3;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < (int)(uint)*(byte *)((int)this + 0x37));
  }
  *(undefined2 *)((int)this + 4) = *(undefined2 *)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)((int)this + 8) = DAT_00452258;
    return;
  }
  *(int *)((int)this + 8) = *(int *)(param_1 + 8);
  return;
}


