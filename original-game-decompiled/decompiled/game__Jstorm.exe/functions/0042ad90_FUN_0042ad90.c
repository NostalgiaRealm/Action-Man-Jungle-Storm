
/* ==== FUN_0042ad90 @ 0042ad90 ==== 
 * signature: int * __thiscall FUN_0042ad90(void * this, int * param_1)
 * body: 0042ad90-0042ae1e
 */

int * __thiscall FUN_0042ad90(void *this,int *param_1)

{
  ushort uVar1;
  void *this_00;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = *param_1;
  if ((iVar3 != 0x68) && (iVar3 != 0x67)) {
    return (int *)0x0;
  }
  *(int *)((int)this + 0x30) = param_1[1];
  *(char *)((int)this + 0x34) = (char)param_1[2];
  *(undefined1 *)((int)this + 0x35) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)((int)this + 0x36) = *(undefined1 *)((int)param_1 + 10);
  puVar4 = (ushort *)(param_1 + 3);
  *(undefined1 *)((int)this + 0x37) = *(undefined1 *)((int)param_1 + 0xb);
  if (iVar3 < 0x68) {
    *(undefined2 *)((int)this + 0x2c) = 0;
  }
  else {
    uVar1 = *puVar4;
    puVar4 = (ushort *)((int)param_1 + 0xe);
    *(ushort *)((int)this + 0x2c) = uVar1;
  }
  puVar2 = (ushort *)((int)this + 0xc);
  iVar3 = 0x10;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = uVar1;
    if (uVar1 != 0) {
      this_00 = *(void **)((int)this + 8);
      if (*(void **)((int)this + 8) == (void *)0x0) {
        this_00 = DAT_00452258;
      }
      FUN_00408120(this_00,uVar1);
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return (int *)puVar4;
}


