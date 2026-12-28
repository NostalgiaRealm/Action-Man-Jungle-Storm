
/* ==== FUN_00416890 @ 00416890 ==== 
 * signature: undefined4 __thiscall FUN_00416890(void * this, short * param_1)
 * body: 00416890-004169da
 */

uint __thiscall FUN_00416890(void *this,short *param_1)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  sVar2 = *param_1;
  *(short *)((int)this + 0xc) = sVar2;
  if (sVar2 != 0xcb) {
    return (uint)param_1 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 1);
  iVar9 = *(int *)(param_1 + 3);
  *(int *)((int)this + 0x14) = iVar9;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 5);
  psVar10 = param_1 + 9;
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 7);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00416620(this,*(int *)((int)this + 0x10),iVar9);
    iVar9 = 0;
    if (0 < *(int *)((int)this + 0x10)) {
      do {
        iVar5 = 0;
        puVar3 = *(undefined1 **)(*(int *)((int)this + 0x38) + iVar9 * 4);
        if (0 < *(int *)((int)this + 0x14)) {
          do {
            puVar11 = (undefined1 *)((int)psVar10 + 1);
            *puVar3 = (char)*psVar10;
            psVar10 = psVar10 + 1;
            puVar3[1] = *puVar11;
            iVar5 = iVar5 + 1;
            puVar3 = puVar3 + 2;
          } while (iVar5 < *(int *)((int)this + 0x14));
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)((int)this + 0x10));
    }
  }
  *(char *)((int)this + 0x3c) = (char)*psVar10;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)psVar10 + 1);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)psVar10 + 5);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)psVar10 + 9);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)psVar10 + 0xd);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)psVar10 + 0x11);
  puVar12 = (undefined4 *)((int)psVar10 + 0x19);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)psVar10 + 0x15);
  if (*(char *)((int)this + 0x3c) == '\0') {
    uVar4 = FUN_0043ee90(s_Error_00450a2c,(byte *)s_Imagemap_has_no_RLE_data__00450a34);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  FUN_004166e0(this,*(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24));
  iVar9 = 0;
  if (0 < *(int *)((int)this + 0x2c)) {
    do {
      iVar5 = *(int *)((int)this + 0x28);
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          uVar1 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          *(undefined1 *)(iVar5 * iVar9 + *(int *)((int)this + 0x40) + iVar6) = uVar1;
          iVar5 = *(int *)((int)this + 0x28);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)((int)this + 0x2c));
  }
  uVar7 = *(int *)((int)this + 0x2c) * *(int *)((int)this + 0x30) * *(int *)((int)this + 0x28);
  puVar13 = *(undefined4 **)((int)this + 0x44);
  for (uVar8 = uVar7 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  }
  return CONCAT31((int3)(uVar7 * 4 >> 8),1);
}


