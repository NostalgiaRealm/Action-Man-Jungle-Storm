
/* ==== FUN_0041d000 @ 0041d000 ==== 
 * signature: undefined __thiscall FUN_0041d000(void * this, int param_1)
 * body: 0041d000-0041d237
 */

void __thiscall FUN_0041d000(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *in_stack_00000018;
  int dx;
  tagRECT local_10;
  
  local_10.left = 0;
  local_10.top = 0;
  iVar1 = *(int *)((int)this + 0x1fc);
  local_10.right = *(int *)(iVar1 + 0x5a0);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  local_10.bottom = *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
  iVar1 = *(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x2c0 + param_1 * 4);
  switch(param_1) {
  case 1:
    iVar2 = 0x82;
    dx = 0xd1;
    break;
  case 2:
    iVar2 = 0xb4;
    dx = 0x18e;
    break;
  case 3:
    iVar2 = 0xb7;
    dx = 0xd1;
    break;
  case 4:
    iVar2 = 0x105;
    dx = 0x1f1;
    break;
  case 5:
    iVar2 = 0x1a5;
    dx = 0x1d5;
    break;
  case 6:
    iVar2 = 0x15;
    dx = 0xd0;
    break;
  case 7:
    iVar2 = 0x15;
    dx = 0x1a1;
    break;
  case 8:
    iVar2 = 0xea;
    dx = 0xd1;
    break;
  case 9:
    iVar2 = 0x1a5;
    dx = 0x146;
    break;
  case 10:
    iVar2 = 0xa6;
    dx = 0x1bc;
    break;
  case 0xb:
    iVar2 = 0x15;
    dx = 0xd0;
    break;
  case 0xc:
    iVar2 = 0x15;
    dx = 0x187;
    break;
  case 0xd:
    iVar2 = 0x15;
    dx = 0x230;
    break;
  case 0xe:
    iVar2 = 0xce;
    dx = 0xd1;
    break;
  case 0xf:
    iVar2 = 0x10a;
    dx = 0x20c;
    break;
  case 0x10:
    iVar2 = 0x16;
    dx = 0xd1;
    break;
  case 0x11:
    iVar2 = 0x87;
    dx = 0xd1;
    break;
  case 0x12:
    iVar2 = 0x1a5;
    dx = 0xd1;
    break;
  case 0x13:
    iVar2 = 0x1ae;
    dx = 0x16c;
    break;
  default:
    FUN_00408e50((int *)&stack0x00000008,&local_10.left);
    iVar2 = *(int *)((int)this + 0x1f8);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    iVar2 = *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 10;
    dx = 0;
  }
  OffsetRect(&local_10,dx,iVar2);
  FUN_00408890(*(void **)((int)this + 0x1fc),local_10.left,local_10.top,local_10.right,
               local_10.bottom,iVar1,in_stack_00000018,'\x01','\0');
  return;
}


