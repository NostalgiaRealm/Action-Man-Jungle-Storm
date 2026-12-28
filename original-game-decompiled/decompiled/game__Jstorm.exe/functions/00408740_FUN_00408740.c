
/* ==== FUN_00408740 @ 00408740 ==== 
 * signature: undefined __thiscall FUN_00408740(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00408740-0040877f
 */

void __thiscall FUN_00408740(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_0044b760;
  *(undefined4 *)((int)this + 0xc) = 0x280;
  *(undefined4 *)((int)this + 0x10) = 0x1e0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x280;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = 0x1e0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  return;
}


