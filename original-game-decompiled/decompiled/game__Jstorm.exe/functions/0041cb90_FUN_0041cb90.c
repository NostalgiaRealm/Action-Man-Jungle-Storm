
/* ==== FUN_0041cb90 @ 0041cb90 ==== 
 * signature: undefined __thiscall FUN_0041cb90(void * this, int param_1, int * param_2)
 * body: 0041cb90-0041cca8
 */

void __thiscall FUN_0041cb90(void *this,int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined3 extraout_var;
  int iVar3;
  tagRECT local_10;
  
  if (*(char *)(param_1 + 0x67 + (int)this) == '\0') {
    return;
  }
  cVar2 = FUN_00418e80(*(void **)(DAT_00451d10 + 0x1cc),param_1);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_004196b0(*(void **)(DAT_00451d10 + 0x1cc),param_1);
  iVar3 = CONCAT31(extraout_var,cVar2) + param_1 * 3;
  local_10.left = 0;
  local_10.top = 0;
  piVar1 = (int *)((int)this + iVar3 * 4 + 0x1a8);
  local_10.right = *(int *)(*(int *)((int)this + iVar3 * 4 + 0x1a8) + 0x5a0);
  iVar3 = *piVar1;
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  local_10.bottom = *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
  switch(param_1) {
  case 1:
    iVar3 = 0x30;
    break;
  case 2:
    iVar3 = 0x90;
    break;
  case 3:
    iVar3 = 0xf0;
    break;
  case 4:
    iVar3 = 0x150;
    break;
  default:
    goto switchD_0041cc28_default;
  }
  OffsetRect(&local_10,0x180,iVar3);
switchD_0041cc28_default:
  FUN_00408890((void *)*piVar1,local_10.left,local_10.top,local_10.right,local_10.bottom,0,param_2,
               '\0','\0');
  return;
}


