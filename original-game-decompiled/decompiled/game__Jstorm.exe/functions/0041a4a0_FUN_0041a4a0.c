
/* ==== FUN_0041a4a0 @ 0041a4a0 ==== 
 * signature: undefined __thiscall FUN_0041a4a0(void * this, undefined4 param_1)
 * body: 0041a4a0-0041a610
 */

void __thiscall FUN_0041a4a0(void *this,undefined4 param_1)

{
  int iVar1;
  int dy;
  void *this_00;
  int dx;
  tagRECT local_20;
  int local_8;
  
  switch(param_1) {
  case 1:
    this_00 = *(void **)((int)this + 0x2c);
    dx = 0xbe;
    dy = 0x50;
    break;
  case 2:
    this_00 = *(void **)((int)this + 0x30);
    dx = 0xdc;
    dy = 0x6e;
    break;
  case 3:
    this_00 = *(void **)((int)this + 0x34);
    dx = 0xf0;
    dy = 0x82;
    break;
  case 4:
    this_00 = *(void **)((int)this + 0x38);
    dx = 0xfa;
    dy = 0x96;
    break;
  case 5:
    this_00 = *(void **)((int)this + 0x3c);
    dx = 0x118;
    dy = 0xb4;
    break;
  case 6:
    this_00 = *(void **)((int)this + 0x40);
    dx = 0x136;
    dy = 0xd2;
    break;
  case 7:
    this_00 = *(void **)((int)this + 0x44);
    dx = 0x154;
    dy = 0xfa;
    break;
  case 8:
    this_00 = *(void **)((int)this + 0x48);
    dx = 0x172;
    dy = 0x118;
    break;
  case 9:
    this_00 = *(void **)((int)this + 0x4c);
    dx = 400;
    dy = 300;
    break;
  case 10:
    this_00 = *(void **)((int)this + 0x50);
    dx = 0x1a4;
    dy = 0x14a;
    break;
  case 0xb:
    this_00 = *(void **)((int)this + 0x54);
    dx = 0x1b8;
    dy = 0x15e;
    break;
  default:
    goto switchD_0041a4b5_default;
  }
  local_8 = *(int *)((int)this_00 + 0x5a0);
  if (*(int *)((int)this_00 + 0x518) == 0) {
    FUN_004128f0((int)this_00);
  }
  iVar1 = *(int *)((int)this_00 + 0x5a4) / *(int *)(*(int *)((int)this_00 + 0x518) + 0x18);
  local_20.right = local_8;
  local_20.left = 0;
  local_20.top = 0;
  local_20.bottom = iVar1;
  OffsetRect(&local_20,dx,dy);
  FUN_004137f0(this_00,*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),0,0,local_8,iVar1,
               local_20.left,local_20.top,local_20.right,local_20.bottom,'\0','\0','\0');
switchD_0041a4b5_default:
  return;
}


