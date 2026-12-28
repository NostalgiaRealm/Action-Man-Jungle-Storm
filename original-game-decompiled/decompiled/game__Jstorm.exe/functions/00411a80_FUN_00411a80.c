
/* ==== FUN_00411a80 @ 00411a80 ==== 
 * signature: undefined4 * __thiscall FUN_00411a80(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00411a80-00411ae4
 */

undefined4 * __thiscall FUN_00411a80(void *this,undefined4 param_1,undefined4 param_2)

{
  tagPOINT local_8;
  
  FUN_00408740(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_0044b9a0;
  GetCursorPos(&local_8);
  if ((local_8.x != *(int *)((int)this + 0x40)) || (local_8.y != *(int *)((int)this + 0x44))) {
    *(LONG *)((int)this + 0x40) = local_8.x;
    *(LONG *)((int)this + 0x44) = local_8.y;
  }
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x3c) = 0;
  return this;
}


