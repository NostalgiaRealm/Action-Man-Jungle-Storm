
/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined __thiscall FUN_00402520(void * this, int param_1)
 * body: 00402520-00402569
 */

void __thiscall FUN_00402520(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)((int)this + 0x13) = 0;
  *(undefined1 *)((int)this + 0x14) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)((int)this + 0x17) = *(undefined1 *)(param_1 + 0x17);
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((int)this + 4) = *(undefined2 *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  *(int *)((int)this + 8) = iVar1;
  return;
}


