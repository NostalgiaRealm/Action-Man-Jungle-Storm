
/* ==== FUN_0042f770 @ 0042f770 ==== 
 * signature: undefined __thiscall FUN_0042f770(void * this, undefined1 param_1)
 * body: 0042f770-0042f87a
 */

void __thiscall FUN_0042f770(void *this,undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  
  switch(param_1) {
  case 0x41:
    iVar2 = 1;
    break;
  case 0x42:
    iVar2 = 8;
    break;
  case 0x43:
    iVar2 = 2;
    break;
  default:
    goto switchD_0042f78d_caseD_44;
  case 0x49:
    iVar2 = 4;
    break;
  case 0x4d:
    iVar2 = 7;
    break;
  case 0x4e:
    iVar2 = 6;
    break;
  case 0x4f:
    iVar2 = 5;
    break;
  case 0x50:
    iVar2 = 9;
    break;
  case 0x54:
    iVar2 = 3;
  }
  uVar1 = FUN_0042f9c0(this,iVar2);
  if ((char)uVar1 == '\0') {
    switch(iVar2) {
    case 1:
      *(undefined4 *)((int)this + 0x25c) = 0;
      return;
    case 2:
      *(undefined4 *)((int)this + 0x264) = 0;
      return;
    case 3:
      *(undefined4 *)((int)this + 0x26c) = 0;
      return;
    case 4:
      *(undefined4 *)((int)this + 0x274) = 0;
      return;
    case 5:
      *(undefined4 *)((int)this + 0x27c) = 0;
      return;
    case 6:
      *(undefined4 *)((int)this + 0x284) = 0;
      return;
    case 7:
      *(undefined4 *)((int)this + 0x28c) = 0;
      return;
    case 8:
      *(undefined4 *)((int)this + 0x294) = 0;
      return;
    case 9:
      *(undefined4 *)((int)this + 0x29c) = 0;
    }
  }
switchD_0042f78d_caseD_44:
  return;
}


