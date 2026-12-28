
/* ==== FUN_0042cce0 @ 0042cce0 ==== 
 * signature: undefined __fastcall FUN_0042cce0(int param_1)
 * body: 0042cce0-0042d01b
 */

void __fastcall FUN_0042cce0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  int local_24;
  short sStack_1e;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  iVar4 = *(int *)(param_1 + 0x18);
  sVar7 = *(short *)(iVar4 + 0x92);
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (sVar7 == *(short *)(param_1 + 0x14)) {
    return;
  }
  if ((*(char *)(iVar4 + 0x98) == '\0') && (*(char *)(iVar4 + 0x99) == '\0')) {
    return;
  }
  iVar4 = FUN_00417d60(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),sVar7,
                       (uint)*(byte *)(param_1 + 0x3d),0);
  if (iVar4 == 0) {
    return;
  }
  local_c = *(int *)(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x20);
  local_10 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    local_10 = local_10 + *(int *)(iVar1 + 0x5a0) / 2;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    local_c = local_c + (*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18)) / 2;
  }
  local_18 = 999999;
  local_14 = 999999;
  local_24 = iVar4;
  do {
    if ((iVar4 != param_1) && ((sVar7 != 0 || (*(int *)(iVar4 + 0x28) != *(int *)(param_1 + 0x28))))
       ) {
      iVar1 = *(int *)(iVar4 + 0x20);
      iVar8 = *(int *)(iVar4 + 0x34);
      iVar5 = *(int *)(iVar4 + 0x38);
      if (iVar1 != 0) {
        iVar8 = iVar8 + *(int *)(iVar1 + 0x5a0) / 2;
        if (*(int *)(iVar1 + 0x518) == 0) {
          FUN_004128f0(iVar1);
        }
        iVar5 = iVar5 + (*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18)) / 2;
      }
      uVar6 = iVar5 - local_c;
      uVar9 = iVar8 - local_10;
      if ((int)(((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) +
               ((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) / 2 <
          (int)(((local_18 ^ (int)local_18 >> 0x1f) - ((int)local_18 >> 0x1f)) +
               ((local_14 ^ (int)local_14 >> 0x1f) - ((int)local_14 >> 0x1f))) / 2) {
        local_24 = iVar4;
        local_18 = uVar9;
        local_14 = uVar6;
      }
    }
    iVar4 = FUN_00417d60(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),sVar7,
                         (uint)*(byte *)(param_1 + 0x3d),iVar4);
  } while (iVar4 != 0);
  if (local_24 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x94);
  sVar7 = (short)uVar2;
  iVar4 = (local_18 ^ (int)local_18 >> 0x1f) - ((int)local_18 >> 0x1f);
  uVar6 = (int)local_14 >> 0x1f;
  if (((iVar4 < sVar7) &&
      (sStack_1e = (short)((uint)uVar2 >> 0x10), (int)((local_14 ^ uVar6) - uVar6) < (int)sStack_1e)
      ) && (cVar3 = *(char *)(*(int *)(param_1 + 0x18) + 0x98), cVar3 != '\0')) {
    uVar9 = (int)cVar3 >> 0x1f;
    lVar10 = FUN_004225d0(iVar4,((int)cVar3 ^ uVar9) - uVar9,0,0,(int)sVar7);
    cVar3 = (char)lVar10;
    if ((cVar3 < '\x7f') && ('\0' < cVar3)) {
      if (iVar4 < cVar3) {
        cVar3 = (char)iVar4;
      }
      if (*(char *)(*(int *)(param_1 + 0x18) + 0x98) < '\x01') {
        *(char *)(param_1 + 0x47) = -cVar3;
        if (-1 < (int)local_18) goto LAB_0042cf72;
      }
      else {
        *(char *)(param_1 + 0x47) = cVar3;
        if (-1 < (int)local_18) goto LAB_0042cf72;
        cVar3 = -cVar3;
      }
      *(char *)(param_1 + 0x47) = cVar3;
    }
  }
LAB_0042cf72:
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x94);
  if (iVar4 < (short)uVar2) {
    iVar4 = (local_14 ^ uVar6) - uVar6;
    sStack_1e = (short)((uint)uVar2 >> 0x10);
    if ((iVar4 < sStack_1e) && (cVar3 = *(char *)(*(int *)(param_1 + 0x18) + 0x99), cVar3 != '\0'))
    {
      uVar6 = (int)cVar3 >> 0x1f;
      lVar10 = FUN_004225d0(iVar4,((int)cVar3 ^ uVar6) - uVar6,0,0,(int)sStack_1e);
      cVar3 = (char)lVar10;
      if ((cVar3 < '\x7f') && ('\0' < cVar3)) {
        if (iVar4 < cVar3) {
          cVar3 = (char)iVar4;
        }
        if (*(char *)(*(int *)(param_1 + 0x18) + 0x99) < '\x01') {
          *(char *)(param_1 + 0x48) = -cVar3;
          if ((int)local_14 < 0) {
            *(char *)(param_1 + 0x48) = cVar3;
          }
        }
        else {
          *(char *)(param_1 + 0x48) = cVar3;
          if ((int)local_14 < 0) {
            *(char *)(param_1 + 0x48) = -cVar3;
            return;
          }
        }
      }
    }
  }
  return;
}


