
/* ==== FUN_00436f50 @ 00436f50 ==== 
 * signature: undefined __fastcall FUN_00436f50(void * param_1)
 * body: 00436f50-004371e1
 */

void __fastcall FUN_00436f50(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  iVar2 = *(int *)((int)param_1 + 0xdc);
  local_c = 0;
  *(undefined4 *)((int)param_1 + 0xd0) = 0;
  if (iVar2 == 0) {
    return;
  }
  local_4 = *(int *)(iVar2 + 0x38);
  iVar7 = *(int *)(iVar2 + 0x34);
  iVar2 = *(int *)(iVar2 + 0x20);
  iVar6 = 4;
  iVar3 = 4;
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0x5a0);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    iVar3 = *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18);
  }
  if ((*(byte *)((int)param_1 + 0xc) & 0x20) != 0x20) {
    iVar3 = iVar3 / 2;
  }
  local_4 = local_4 + iVar3;
  iVar7 = iVar7 + iVar6 / 2;
  local_8 = iVar7;
  uVar1 = FUN_00412000(*(void **)(DAT_00451d10 + 0x1c0),&local_10,&local_c);
  if ((char)uVar1 == '\0') goto LAB_0043713d;
  *(int *)((int)param_1 + 0xcc) = local_10;
  *(int *)((int)param_1 + 0xd0) = local_c;
  FUN_004374e0(param_1,&local_10);
  if ((local_10 == 0) && (local_c == 0)) {
    if ((*(byte *)((int)param_1 + 0xc) & 0x10) != 0x10) goto LAB_0043713d;
    FUN_00437550(param_1,&local_10,iVar7,local_4);
  }
  else {
    uVar5 = (int)*(uint *)((int)param_1 + 0x78) >> 0x1f;
    iVar2 = (*(uint *)((int)param_1 + 0x78) ^ uVar5) - uVar5;
    if (DAT_00452241 != '\0') {
      uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
      bVar8 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar8 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar8) {
        iVar2 = iVar2 / 2;
      }
    }
    if (local_10 < 0) {
      iVar2 = -iVar2;
      if (local_10 < iVar2) {
LAB_004370ca:
        local_10 = iVar2;
      }
    }
    else if ((0 < local_10) && (iVar2 < local_10)) goto LAB_004370ca;
    uVar5 = (int)*(uint *)((int)param_1 + 0x7c) >> 0x1f;
    iVar2 = (*(uint *)((int)param_1 + 0x7c) ^ uVar5) - uVar5;
    if (DAT_00452241 != '\0') {
      uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
      bVar8 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar8 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar8) {
        iVar2 = iVar2 / 2;
      }
    }
    if (local_c < 0) {
      iVar2 = -iVar2;
      if (local_c < iVar2) {
LAB_00437112:
        local_c = iVar2;
      }
    }
    else if ((0 < local_c) && (iVar2 < local_c)) goto LAB_00437112;
    FUN_00437550(param_1,&local_10,iVar7,local_4);
  }
  FUN_0042c1f0(*(void **)((int)param_1 + 0xdc),local_10,local_c);
LAB_0043713d:
  iVar2 = *(int *)((int)param_1 + 0xdc);
  iVar7 = *(int *)(iVar2 + 0x34);
  iVar6 = *(int *)(iVar2 + 0x38);
  iVar2 = *(int *)(iVar2 + 0x20);
  iVar3 = 4;
  iVar4 = 4;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x5a0);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    iVar4 = *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18);
  }
  iVar2 = local_8;
  if ((*(byte *)((int)param_1 + 0xc) & 0x20) != 0x20) {
    iVar4 = iVar4 / 2;
  }
  iVar6 = iVar6 + iVar4;
  iVar7 = iVar7 + iVar3 / 2;
  FUN_004371f0(param_1,local_8,local_4,iVar7,iVar6);
  FUN_004372d0(param_1,iVar2,local_4,iVar7,iVar6);
  FUN_004375d0(param_1,iVar7,iVar6);
  return;
}


