
/* ==== FUN_004368a0 @ 004368a0 ==== 
 * signature: undefined __thiscall FUN_004368a0(void * this, int param_1)
 * body: 004368a0-004368e1
 */

void __thiscall FUN_004368a0(void *this,int param_1)

{
  int iVar1;
  
  *(undefined1 *)((int)this + 0x14) = *(undefined1 *)(param_1 + 0x14);
  *(undefined2 *)((int)this + 0xc) = *(undefined2 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x15) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)((int)this + 0x16) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)((int)this + 0x17) = 0;
  *(undefined2 *)((int)this + 4) = *(undefined2 *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  *(int *)((int)this + 8) = iVar1;
  return;
}


