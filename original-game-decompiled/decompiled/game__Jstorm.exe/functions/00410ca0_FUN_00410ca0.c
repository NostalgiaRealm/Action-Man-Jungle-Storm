
/* ==== FUN_00410ca0 @ 00410ca0 ==== 
 * signature: undefined4 __fastcall FUN_00410ca0(DWORD * param_1)
 * body: 00410ca0-00410e5a
 */

uint __fastcall FUN_00410ca0(DWORD *param_1)

{
  byte bVar1;
  DWORD *pDVar2;
  undefined4 uVar3;
  uint uVar4;
  DWORD DVar5;
  byte *pbVar6;
  DWORD *pDVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  
  iVar8 = 0x14;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  pDVar7 = param_1 + 0x3c;
  pDVar2 = param_1 + 0x28;
  do {
    *pDVar2 = 0;
    *(undefined2 *)pDVar7 = 0;
    pDVar2 = pDVar2 + 1;
    pDVar7 = (DWORD *)((int)pDVar7 + 2);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  uVar3 = FUN_00411b40(DAT_00451d10[0x70]);
  if ((char)uVar3 == '\0') {
    uVar4 = (**(code **)(*DAT_00451d10 + 0x54))(3);
    return uVar4 & 0xffffff00;
  }
  DVar5 = FUN_00408120(DAT_00452258,1);
  param_1[0xe] = DVar5;
  if (DVar5 == 0) {
    uVar4 = FUN_00411780(param_1,'\x01');
    return uVar4 & 0xffffff00;
  }
  *(undefined1 *)(param_1 + 0xb) = DAT_00452241;
  FUN_00411350((int)param_1);
  DVar5 = GetTickCount();
  *param_1 = DVar5;
  param_1[1] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x25] = 0;
  param_1[0xc] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  pbVar9 = &DAT_004508c0;
  pbVar10 = (byte *)(DAT_00451d10[0x73] + 5);
  pbVar6 = pbVar10;
  do {
    bVar1 = *pbVar6;
    bVar11 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_00410da2:
      iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_00410da7;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar11 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_00410da2;
    pbVar6 = pbVar6 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar8 = 0;
LAB_00410da7:
  if (iVar8 != 0) {
    pbVar9 = &DAT_004508b8;
    pbVar6 = pbVar10;
    do {
      bVar1 = *pbVar6;
      bVar11 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00410dde:
        iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_00410de3;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar11 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00410dde;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar8 = 0;
LAB_00410de3:
    if (iVar8 != 0) {
      pbVar6 = &DAT_004508b0;
      do {
        bVar1 = *pbVar10;
        bVar11 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00410e16:
          iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_00410e1b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar11 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00410e16;
        pbVar10 = pbVar10 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar8 = 0;
LAB_00410e1b:
      if (iVar8 != 0) {
        uVar3 = FUN_0042e5c0(DAT_00451d10[0x72]);
        *(undefined1 *)(DAT_00451d10[0x72] + 8) = 0;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  uVar4 = (uint)DAT_00451d10 >> 8;
  *(undefined1 *)(DAT_00451d10[0x72] + 8) = 1;
  return CONCAT31((int3)uVar4,1);
}


