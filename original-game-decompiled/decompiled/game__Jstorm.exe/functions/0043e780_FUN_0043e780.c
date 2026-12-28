
/* ==== FUN_0043e780 @ 0043e780 ==== 
 * signature: uint __fastcall FUN_0043e780(int param_1)
 * body: 0043e780-0043e9f9
 */

uint __fastcall FUN_0043e780(int param_1)

{
  int iVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  int local_38;
  int local_24;
  int local_1c;
  int local_14;
  
  if (*(char *)(param_1 + 0x156) != '\0') {
    uVar2 = FUN_0043ea00(param_1);
    return uVar2;
  }
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x154));
  if (*(char *)(param_1 + 0x154) != '\0') {
    if (*(int *)(param_1 + 0x13c) == 0) {
      *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x138);
      if (*(int *)(param_1 + 0x144) == 0) {
        *(undefined1 *)(param_1 + 0x154) = 0;
        *(undefined1 *)(param_1 + 0x155) = 1;
        return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x138) >> 8),1);
      }
      uVar2 = *(int *)(param_1 + 0x144) - 1;
      *(uint *)(param_1 + 0x144) = uVar2;
      iVar5 = DAT_004522c4;
      iVar10 = DAT_004522c0;
      iVar1 = DAT_004522bc;
      uVar2 = uVar2 & 0x80000001;
      bVar12 = uVar2 == 0;
      local_24 = DAT_004522c8;
      local_1c = DAT_004522c0;
      local_14 = DAT_004522c8;
      if ((int)uVar2 < 0) {
        bVar12 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar12) {
        iVar4 = *(int *)(param_1 + 0x148);
        local_24 = DAT_004522c8 - iVar4;
        local_1c = iVar4 + DAT_004522c0;
        iVar4 = iVar4 + -1;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        *(int *)(param_1 + 0x148) = iVar4;
      }
      else {
        local_14 = DAT_004522c8 - *(int *)(param_1 + 0x148);
        iVar10 = *(int *)(param_1 + 0x148) + DAT_004522c0;
      }
      uVar3 = iVar5 - iVar1;
      local_38 = local_24 - iVar10;
      if (*(int *)(param_1 + 0x1c) == 0) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (*(char *)(param_1 + 0x9c) == '\0') {
        puVar8 = (undefined4 *)(param_1 + 0x20);
        puVar7 = puVar8;
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        *puVar8 = 0x7c;
        do {
          iVar5 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                            (*(int **)(param_1 + 0x1c),0,puVar8,0x800,0);
          if (iVar5 == 0) {
            *(undefined1 *)(param_1 + 0x9c) = 1;
            goto LAB_0043e8e9;
          }
        } while (iVar5 == -0x7789fde4);
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(param_1 + 0x20);
      }
LAB_0043e8e9:
      iVar5 = puVar8[9];
      if (((byte)puVar8[1] & 8) == 8) {
        uVar2 = (int)puVar8[4] / 2;
      }
      else {
        uVar2 = puVar8[3];
      }
      if ((iVar10 != local_1c) || (local_24 != local_14)) {
        if (local_1c < iVar10) {
          puVar8 = (undefined4 *)(iVar5 + (uVar2 * iVar10 + iVar1) * 2);
          puVar7 = (undefined4 *)(iVar5 + (uVar2 * local_1c + iVar1) * 2);
          if (local_38 != 0) {
            do {
              puVar9 = puVar8;
              puVar11 = puVar7;
              for (uVar6 = (uVar3 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + uVar2 * 2);
              puVar7 = (undefined4 *)((int)puVar7 + uVar2 * 2);
              for (uVar6 = uVar3 * 2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar11 = (undefined4 *)((int)puVar11 + 1);
              }
              local_38 = local_38 + -1;
            } while (local_38 != 0);
            return ((uVar2 & 0x7fffffff) >> 7) << 8;
          }
        }
        else {
          puVar8 = (undefined4 *)(iVar5 + ((local_24 + -1) * uVar2 + iVar1) * 2);
          puVar7 = (undefined4 *)(iVar5 + ((local_14 + -1) * uVar2 + iVar1) * 2);
          if (local_38 != 0) {
            do {
              puVar9 = puVar8;
              puVar11 = puVar7;
              for (uVar6 = (uVar3 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + uVar2 * -2);
              puVar7 = (undefined4 *)((int)puVar7 + uVar2 * -2);
              for (uVar6 = uVar3 * 2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar11 = (undefined4 *)((int)puVar11 + 1);
              }
              local_38 = local_38 + -1;
            } while (local_38 != 0);
            return ((uVar2 & 0x7fffffff) >> 7) << 8;
          }
        }
      }
    }
    else {
      uVar2 = *(int *)(param_1 + 0x13c) - 1;
      *(uint *)(param_1 + 0x13c) = uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


