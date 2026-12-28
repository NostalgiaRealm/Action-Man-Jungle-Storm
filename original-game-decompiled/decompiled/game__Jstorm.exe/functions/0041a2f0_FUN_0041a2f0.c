
/* ==== FUN_0041a2f0 @ 0041a2f0 ==== 
 * signature: undefined __fastcall FUN_0041a2f0(int param_1)
 * body: 0041a2f0-0041a498
 */

void __fastcall FUN_0041a2f0(int param_1)

{
  int iVar1;
  tagRECT local_30;
  tagRECT local_20;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  if (*(int *)(param_1 + 0x390) < *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1) {
    iVar1 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x390) = *(int *)(param_1 + 0x390) + 1;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect(&local_20,0,0,*(int *)(*(int *)(param_1 + 0x1c) + 0x5a0),
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18));
    local_30.top = local_20.top;
    local_30.right = local_20.right;
    local_30.left = local_20.left;
    local_10 = DAT_004522bc;
    local_c = DAT_004522c0;
    local_30.bottom = local_20.bottom;
    local_8 = DAT_004522c4;
    local_4 = DAT_004522c8;
    FUN_00408e50(&local_10,&local_30.left);
    if (*(short *)(param_1 + 0x394) == -0x5ff) {
      OffsetRect(&local_30,0x12,0x38);
    }
    iVar1 = *(int *)(param_1 + 0x20);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    OffsetRect(&local_20,0,
               (*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18)) *
               *(int *)(param_1 + 0x390));
    FUN_004137f0(*(void **)(param_1 + 0x20),*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),
                 local_20.left,local_20.top,local_20.right,local_20.bottom,local_30.left,
                 local_30.top,local_30.right,local_30.bottom,'\0','\0','\0');
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
    return;
  }
  *(undefined2 *)(param_1 + 0x394) = 0;
  return;
}


