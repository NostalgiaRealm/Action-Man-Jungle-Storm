
/* ==== FUN_0041cd60 @ 0041cd60 ==== 
 * signature: undefined __thiscall FUN_0041cd60(void * this, int param_1)
 * body: 0041cd60-0041cfaf
 */

void __thiscall FUN_0041cd60(void *this,int param_1)

{
  undefined4 uVar1;
  int *in_stack_00000018;
  int iVar2;
  tagRECT local_10;
  
  local_10.left = 0;
  local_10.top = 0;
  iVar2 = *(int *)((int)this + 0x1f8);
  local_10.right = *(int *)(iVar2 + 0x5a0);
  if (*(int *)(iVar2 + 0x518) == 0) {
    FUN_004128f0(iVar2);
  }
  local_10.bottom = *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18);
  switch(param_1) {
  case 1:
    OffsetRect(&local_10,0x17d,0x14);
    break;
  case 2:
    iVar2 = 0x14;
    goto LAB_0041cf07;
  case 3:
    OffsetRect(&local_10,0x1a0,0x1a6);
    break;
  case 4:
    OffsetRect(&local_10,0x24d,0xac);
    break;
  case 5:
    iVar2 = 0x122;
    goto LAB_0041cf07;
  case 6:
    OffsetRect(&local_10,0x168,0x14);
    break;
  case 7:
    iVar2 = 0x14;
    goto LAB_0041cef3;
  case 8:
    OffsetRect(&local_10,0x134,0xcc);
    break;
  case 9:
    OffsetRect(&local_10,0x1b9,0x1a6);
    break;
  case 10:
    OffsetRect(&local_10,0x24b,0x7a);
    break;
  case 0xb:
    OffsetRect(&local_10,300,0x9f);
    break;
  case 0xc:
    OffsetRect(&local_10,0x19f,0xc2);
    break;
  case 0xd:
    iVar2 = 0xdd;
    goto LAB_0041cef3;
  case 0xe:
    OffsetRect(&local_10,0x1db,0x109);
    break;
  case 0xf:
    OffsetRect(&local_10,0x24c,0x10a);
    break;
  case 0x10:
    iVar2 = 0x12;
LAB_0041cef3:
    OffsetRect(&local_10,0x24d,iVar2);
    break;
  case 0x11:
    iVar2 = 0x5c;
LAB_0041cf07:
    OffsetRect(&local_10,0x24d,iVar2);
    break;
  case 0x12:
    OffsetRect(&local_10,0x14e,0xd6);
    break;
  case 0x13:
    OffsetRect(&local_10,0x228,0x1ad);
    break;
  default:
    FUN_00408e50((int *)&stack0x00000008,&local_10.left);
  }
  uVar1 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),param_1);
  if ((char)uVar1 != '\0') {
    FUN_00408890(*(void **)((int)this + 0x1f8),local_10.left,local_10.top,local_10.right,
                 local_10.bottom,0,in_stack_00000018,'\x01','\0');
  }
  return;
}


