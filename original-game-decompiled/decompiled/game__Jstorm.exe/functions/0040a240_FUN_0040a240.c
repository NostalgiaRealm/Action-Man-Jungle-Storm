
/* ==== FUN_0040a240 @ 0040a240 ==== 
 * signature: undefined __thiscall FUN_0040a240(void * this, undefined4 param_1)
 * body: 0040a240-0040a25d
 */

void __thiscall FUN_0040a240(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  *(ushort *)((int)this + 4) = (ushort)param_1;
  uVar1 = FUN_00408120(DAT_00452258,(ushort)param_1);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  return;
}


