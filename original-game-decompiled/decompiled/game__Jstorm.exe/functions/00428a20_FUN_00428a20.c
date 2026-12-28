
/* ==== FUN_00428a20 @ 00428a20 ==== 
 * signature: undefined __fastcall FUN_00428a20(int param_1)
 * body: 00428a20-00428d61
 */

void __fastcall FUN_00428a20(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_18;
  int local_14;
  int local_8;
  
  if (*(int *)(param_1 + 0x264) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xc2) == '\0') {
    return;
  }
  pvVar3 = *(void **)(param_1 + 0xc4);
  if (pvVar3 == (void *)0x0) {
    return;
  }
  if (DAT_00450b10 == '\0') {
    return;
  }
  FUN_00408820(pvVar3,0,0,*(int *)((int)pvVar3 + 0x5a0),*(int *)((int)pvVar3 + 0x5a4),
               *(int *)(param_1 + 200),*(int *)(param_1 + 0xcc),*(int *)(param_1 + 0xd0),
               *(int *)(param_1 + 0xd4),(int *)0x0,'\0','\0');
  FUN_0040f530(&DAT_00452480,0x4d,0,2,0,0x1ae,0x244,0,0,0,1);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
  Sleep(0x96);
  iVar1 = *(int *)(param_1 + 0x264);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  iVar2 = *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
  iVar1 = *(int *)(*(int *)(param_1 + 0x264) + 0x5a0);
  local_2c = DAT_004522c0;
  local_40 = 0;
  local_24 = DAT_004522c8;
  local_3c = 0;
  local_30 = DAT_004522bc;
  local_28 = DAT_004522c4;
  local_38 = iVar1;
  local_34 = iVar2;
  FUN_00408e50(&local_30,&local_40);
  if (*(int **)(param_1 + 0x1cc) == (int *)0x0) {
    return;
  }
  FUN_0040eaf0(*(int **)(param_1 + 0x1cc),0xffff);
  FUN_004137f0(*(void **)(param_1 + 0x264),*(int **)(param_1 + 0x1cc),0,0,iVar1,iVar2,local_40,
               local_3c,local_38,local_34,'\0','\0','\0');
  iVar1 = local_3c;
  local_20 = local_40;
  local_18 = local_38;
  local_14 = local_34;
  switch(*(undefined4 *)(param_1 + 0x268)) {
  case 1:
    pvVar3 = *(void **)(param_1 + 0x250);
    break;
  case 2:
    pvVar3 = *(void **)(param_1 + 0x254);
    break;
  case 3:
    pvVar3 = *(void **)(param_1 + 600);
    break;
  case 4:
    pvVar3 = *(void **)(param_1 + 0x25c);
    break;
  case 5:
    pvVar3 = *(void **)(param_1 + 0x260);
    break;
  default:
    goto switchD_00428c04_default;
  }
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0x518) == 0) {
      FUN_004128f0((int)pvVar3);
    }
    iVar2 = *(int *)((int)pvVar3 + 0x5a4) / *(int *)(*(int *)((int)pvVar3 + 0x518) + 0x18);
    local_38 = *(int *)((int)pvVar3 + 0x5a0);
    local_40 = 0;
    local_3c = 0;
    local_34 = iVar2;
    local_8 = local_38;
    FUN_00408e50(&local_30,&local_40);
    local_34 = iVar1;
    if (*(int *)((int)pvVar3 + 0x518) == 0) {
      FUN_004128f0((int)pvVar3);
    }
    local_3c = local_34 -
               *(int *)((int)pvVar3 + 0x5a4) / *(int *)(*(int *)((int)pvVar3 + 0x518) + 0x18);
    FUN_004137f0(pvVar3,*(int **)(param_1 + 0x1cc),0,0,local_8,iVar2,local_40,local_3c,local_38,
                 local_34,'\0','\0','\0');
  }
switchD_00428c04_default:
  FUN_00423850(*(void **)(DAT_00451d10 + 0x124),*(undefined4 *)(param_1 + 0x1cc),local_20,local_3c,
               local_18,local_14,0x32,'\0');
  FUN_0040eaf0(*(int **)(param_1 + 0x1cc),0);
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
  return;
}


