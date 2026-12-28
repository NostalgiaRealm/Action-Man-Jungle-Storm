
/* ==== FUN_0040a430 @ 0040a430 ==== 
 * signature: undefined __thiscall FUN_0040a430(void * this, undefined4 param_1)
 * body: 0040a430-0040a46f
 */

void __thiscall FUN_0040a430(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(ushort *)((int)this + 4) = (ushort)param_1;
  iVar1 = FUN_00408120(DAT_00452258,(ushort)param_1);
  *(int *)((int)this + 0x10) = iVar1;
  iVar1 = *(int *)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18);
  return;
}


