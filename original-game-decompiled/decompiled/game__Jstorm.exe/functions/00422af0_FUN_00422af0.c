
/* ==== FUN_00422af0 @ 00422af0 ==== 
 * signature: int __thiscall FUN_00422af0(void * this, int param_1, char param_2, int param_3, int param_4)
 * body: 00422af0-00422ca2
 */

int __thiscall FUN_00422af0(void *this,int param_1,char param_2,int param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (param_2 == '\0') {
    iVar6 = *(int *)((int)this + 0x14);
  }
  else {
    iVar6 = *(int *)((int)this + 0x18);
  }
  if (iVar6 == 0) {
    return -1;
  }
  if (param_2 == '\0') {
    iVar8 = *(int *)((int)this + 0x14);
  }
  else {
    iVar8 = *(int *)((int)this + 0x18);
  }
  if ((param_3 < 0) || (*(int *)((int)this + 0xc) + -1 < param_3)) {
    param_3 = 0;
  }
  if (param_4 < 0) {
LAB_00422b45:
    iVar9 = *(int *)((int)this + 0xc);
    iVar11 = iVar9 + -1;
    param_4 = iVar11;
  }
  else {
    iVar9 = *(int *)((int)this + 0xc);
    bVar2 = iVar9 + -1 < param_4;
    iVar11 = param_4;
    param_4 = iVar9 + -1;
    if (bVar2) goto LAB_00422b45;
  }
  iVar10 = param_3;
  if (iVar11 < param_3) {
    iVar10 = iVar11;
    iVar11 = param_3;
  }
  iVar4 = iVar11 - iVar10;
  iVar3 = iVar4 / 2;
  if (param_2 == '\0') {
    while (((1 < iVar9 && (1 < iVar4)) &&
           ((uVar5 = (uint)*(ushort *)(iVar3 * 0x10 + 8 + iVar8), iVar12 = iVar3,
            param_1 < (int)uVar5 || (iVar10 = iVar3, iVar12 = iVar11, (int)uVar5 < param_1))))) {
      iVar4 = iVar12 - iVar10;
      iVar3 = iVar4 / 2 + iVar10;
      iVar11 = iVar12;
    }
  }
  else {
    while (((1 < iVar9 && (1 < iVar4)) &&
           ((uVar5 = (uint)*(ushort *)(iVar3 * 0x10 + 10 + iVar8), iVar12 = iVar3,
            param_1 < (int)uVar5 || (iVar10 = iVar3, iVar12 = iVar11, (int)uVar5 < param_1))))) {
      iVar4 = iVar12 - iVar10;
      iVar3 = iVar4 / 2 + iVar10;
      iVar11 = iVar12;
    }
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if (param_4 < iVar3) {
    iVar3 = param_4;
  }
  iVar8 = iVar3 * 0x10 + iVar6;
  if (param_2 == '\0') {
    uVar1 = *(ushort *)(iVar8 + 8);
  }
  else {
    uVar1 = *(ushort *)(iVar8 + 10);
  }
  if (param_1 < (int)(uint)uVar1) {
    if (-1 < iVar3) {
      puVar7 = (ushort *)(iVar8 + 8);
      do {
        if (param_2 == '\0') {
          uVar1 = *puVar7;
        }
        else {
          uVar1 = puVar7[1];
        }
        if ((int)(uint)uVar1 < param_1) {
          iVar3 = iVar3 + 1;
          goto LAB_00422c6b;
        }
        iVar3 = iVar3 + -1;
        puVar7 = puVar7 + -8;
      } while (-1 < iVar3);
    }
  }
  else {
    if (iVar3 < iVar9) {
      puVar7 = (ushort *)(iVar8 + 8);
      do {
        if (param_2 == '\0') {
          uVar1 = *puVar7;
        }
        else {
          uVar1 = puVar7[1];
        }
        if (param_1 < (int)(uint)uVar1) break;
        iVar3 = iVar3 + 1;
        puVar7 = puVar7 + 8;
      } while (iVar3 < iVar9);
    }
LAB_00422c6b:
    if (-1 < iVar3) goto LAB_00422c71;
  }
  iVar3 = 0;
LAB_00422c71:
  if (iVar9 <= iVar3) {
    iVar3 = param_4;
  }
  iVar6 = iVar3 * 0x10 + iVar6;
  if (param_2 == '\0') {
    uVar1 = *(ushort *)(iVar6 + 8);
  }
  else {
    uVar1 = *(ushort *)(iVar6 + 10);
  }
  if ((int)(uint)uVar1 < param_1) {
    return -1;
  }
  return iVar3;
}


