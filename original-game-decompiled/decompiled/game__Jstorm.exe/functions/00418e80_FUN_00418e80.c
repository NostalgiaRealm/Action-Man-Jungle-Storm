
/* ==== FUN_00418e80 @ 00418e80 ==== 
 * signature: undefined1 __thiscall FUN_00418e80(void * this, undefined4 param_1)
 * body: 00418e80-00418eb6
 */

undefined1 __thiscall FUN_00418e80(void *this,undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    return *(undefined1 *)((int)this + 0x375);
  case 2:
    return *(undefined1 *)((int)this + 0x37a);
  case 3:
    return *(undefined1 *)((int)this + 0x37f);
  case 4:
    uVar1 = *(undefined1 *)((int)this + 0x385);
  }
  return uVar1;
}


