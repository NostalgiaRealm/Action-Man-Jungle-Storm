
/* ==== FUN_00437710 @ 00437710 ==== 
 * signature: undefined __fastcall FUN_00437710(int param_1)
 * body: 00437710-00437737;00437740-004377fa;00437800-00437970
 */

void __fastcall FUN_00437710(int param_1)

{
  ushort uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 1) {
    if ((*(byte *)(param_1 + 0xc) & 2) != 2) {
      return;
    }
    if ((*(int *)(param_1 + 0x28) < 0) && (*(int *)(param_1 + 0x2c) < 0)) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0xdc);
    iVar8 = *(int *)(iVar4 + 0x34);
    iVar3 = *(int *)(iVar4 + 0x38);
    iVar4 = *(int *)(iVar4 + 0x20);
    iVar6 = 4;
    iVar7 = 4;
    if (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + 0x5a0);
      if (*(int *)(iVar4 + 0x518) == 0) {
        FUN_004128f0(iVar4);
      }
      iVar7 = *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18);
    }
    if ((*(byte *)(param_1 + 0xc) & 0x20) != 0x20) {
      iVar7 = iVar7 / 2;
    }
    iVar8 = (iVar8 + iVar6 / 2) - *(int *)(param_1 + 0x28);
    iVar4 = (iVar3 + iVar7) - *(int *)(param_1 + 0x2c);
    if (((*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x48)) + -2 <= *(int *)(param_1 + 0x20)) ||
       (*(int *)(param_1 + 0x20) < 3)) {
      iVar8 = iVar8 + *(int *)(param_1 + 0xcc);
    }
    if (((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c)) + -2 <= *(int *)(param_1 + 0x24)) ||
       (*(int *)(param_1 + 0x24) < 3)) {
      iVar4 = iVar4 + *(int *)(param_1 + 0xd0);
    }
    if ((iVar8 < 0) && (iVar4 < 0)) {
      iVar8 = 0;
      goto LAB_00437935;
    }
    if (iVar8 == 0) {
      if (iVar4 < 0) {
        iVar8 = 1;
        goto LAB_00437935;
      }
      if (0 < iVar4) {
        iVar8 = 7;
        goto LAB_00437935;
      }
    }
    else {
      if (0 < iVar8) {
        if (iVar4 < 0) {
          iVar8 = 2;
          goto LAB_00437935;
        }
        if (iVar4 == 0) {
          iVar8 = 5;
          goto LAB_00437935;
        }
        if (0 < iVar4) {
          iVar8 = 8;
          goto LAB_00437935;
        }
      }
      if (iVar8 < 0) {
        if (0 < iVar4) {
          iVar8 = 6;
          goto LAB_00437935;
        }
        iVar8 = 3;
        if (iVar4 == 0) goto LAB_00437935;
      }
    }
    iVar8 = 4;
LAB_00437935:
    uVar1 = *(ushort *)(param_1 + 0xe2 + iVar8 * 2);
    if ((uVar1 != 0) &&
       (pvVar2 = *(void **)(param_1 + 0xdc), *(ushort *)(*(int *)((int)pvVar2 + 0x18) + 4) != uVar1)
       ) {
      cVar10 = '\0';
      cVar9 = '\0';
      piVar5 = (int *)FUN_00408120(DAT_00452258,uVar1);
      FUN_0042d1c0(pvVar2,piVar5,cVar9,cVar10);
    }
    return;
  }
  pvVar2 = *(void **)(param_1 + 0xdc);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  cVar9 = *(char *)((int)pvVar2 + 0x41);
  cVar10 = *(char *)((int)pvVar2 + 0x42);
  if ((cVar9 < '\0') && (cVar10 < '\0')) {
    iVar4 = 0;
    goto LAB_004377cb;
  }
  if (cVar9 == '\0') {
    if (cVar10 < '\0') {
      iVar4 = 1;
      goto LAB_004377cb;
    }
    if ('\0' < cVar10) {
      iVar4 = 7;
      goto LAB_004377cb;
    }
  }
  else {
    if ('\0' < cVar9) {
      if (cVar10 < '\0') {
        iVar4 = 2;
        goto LAB_004377cb;
      }
      if (cVar10 == '\0') {
        iVar4 = 5;
        goto LAB_004377cb;
      }
      if ('\0' < cVar10) {
        iVar4 = 8;
        goto LAB_004377cb;
      }
    }
    if (cVar9 < '\0') {
      if ('\0' < cVar10) {
        iVar4 = 6;
        goto LAB_004377cb;
      }
      iVar4 = 3;
      if (cVar10 == '\0') goto LAB_004377cb;
    }
  }
  iVar4 = 4;
LAB_004377cb:
  uVar1 = *(ushort *)(param_1 + 0xe2 + iVar4 * 2);
  if ((uVar1 != 0) && (*(ushort *)(*(int *)((int)pvVar2 + 0x18) + 4) != uVar1)) {
    cVar10 = '\0';
    cVar9 = '\0';
    piVar5 = (int *)FUN_00408120(DAT_00452258,uVar1);
    FUN_0042d1c0(pvVar2,piVar5,cVar9,cVar10);
  }
  return;
}


