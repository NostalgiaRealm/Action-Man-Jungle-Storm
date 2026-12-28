
/* ==== FUN_00418e00 @ 00418e00 ==== 
 * signature: undefined4 __thiscall FUN_00418e00(void * this, int param_1)
 * body: 00418e00-00418e4b
 */

undefined4 __thiscall FUN_00418e00(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0) {
    param_1 = *(int *)((int)this + 0x10);
  }
  uVar1 = 0xffffffff;
  if (-1 < param_1) {
    switch(param_1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      return 1;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      return 2;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      return 3;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      uVar1 = 4;
    }
    return uVar1;
  }
  return 0xffffffff;
}


