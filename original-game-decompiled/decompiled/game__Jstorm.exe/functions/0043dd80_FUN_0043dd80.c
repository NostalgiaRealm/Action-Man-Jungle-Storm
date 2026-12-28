
/* ==== FUN_0043dd80 @ 0043dd80 ==== 
 * signature: undefined __fastcall FUN_0043dd80(int param_1)
 * body: 0043dd80-0043e205
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043dd80(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  short *psVar10;
  undefined2 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_48;
  ushort *puStack_44;
  int local_3c;
  uint uStack_38;
  tagRECT tStack_30;
  RECT local_20;
  tagRECT tStack_10;
  
  iVar7 = *(int *)(param_1 + 0x1cbc);
  if (iVar7 != 0) {
    local_3c = 0;
    uVar3 = FUN_004403f3();
    local_48 = 0;
    if (0 < iVar7) {
      piVar12 = (int *)(param_1 + 0x164);
      puVar11 = (undefined2 *)(param_1 + 0x18d0);
      psVar10 = (short *)(param_1 + 0x1102);
      do {
        iVar4 = *piVar12;
        if ((iVar4 == 0) || (0x1e0 < iVar4)) {
          local_3c = local_3c + 1;
          if (iVar7 / ((int)uVar3 % 3 + 1) < local_3c) {
            *piVar12 = 0;
          }
          else {
            uVar5 = FUN_004403f3();
            psVar10[-1] = (short)((int)uVar5 % 3) + 2;
            uVar5 = FUN_004403f3();
            *psVar10 = (short)((int)uVar5 % 5) + 2;
            uVar5 = FUN_004403f3();
            bVar9 = (char)((int)uVar5 % 0x88) + 0x78;
            uStack_38 = CONCAT31(uStack_38._1_3_,bVar9);
            uVar5 = FUN_0040e340(0x452268,uStack_38,0x14,bVar9,0x14);
            *puVar11 = (short)uVar5;
            uVar5 = FUN_004403f3();
            uVar5 = uVar5 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            if ((int)(uVar5 + 1) < 9) {
              *piVar12 = 5;
              uVar5 = FUN_004403f3();
              iVar4 = (int)uVar5 % 0x231 + 0x28;
            }
            else if ((int)(uVar5 + 1) < 0xd) {
              uVar5 = FUN_004403f3();
              *piVar12 = (int)uVar5 % 0x14b + 0x32;
              uVar5 = FUN_004403f3();
              iVar4 = (int)uVar5 % 0x1f + 0x262;
            }
            else {
              uVar5 = FUN_004403f3();
              *piVar12 = (int)uVar5 % 0x14b + 0x32;
              uVar5 = FUN_004403f3();
              iVar4 = (int)uVar5 % 0x1e + 1;
            }
            piVar12[-1] = iVar4;
          }
        }
        else {
          *piVar12 = *psVar10 + iVar4;
          piVar12[-1] = piVar12[-1] + -1;
          iVar4 = (**(code **)(*DAT_00451d10 + 0x50))();
          if ((iVar4 == 7) &&
             (iVar4 = *(int *)(*(int *)(DAT_00451d10[0x71] + 0x38) + 0x238), iVar4 != 0)) {
            iVar8 = *(int *)(iVar4 + 0x3c);
            iVar4 = *(int *)(iVar4 + 0x38);
            if (iVar8 < 0) {
              *piVar12 = *piVar12 - iVar8;
              piVar12[-1] = piVar12[-1] - iVar4;
            }
            else {
              *piVar12 = *piVar12 + iVar8 / 3;
              piVar12[-1] = piVar12[-1] - iVar4;
            }
          }
        }
        local_48 = local_48 + 1;
        puVar11 = puVar11 + 1;
        psVar10 = psVar10 + 2;
        piVar12 = piVar12 + 2;
      } while (local_48 < *(int *)(param_1 + 0x1cbc));
    }
    local_20.left = DAT_004522bc;
    local_20.top = DAT_004522c0;
    local_20.right = DAT_004522c4;
    local_20.bottom = DAT_004522c8;
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (*(char *)(param_1 + 0x9c) == '\0') {
        puVar1 = (undefined4 *)(param_1 + 0x20);
        puVar13 = puVar1;
        for (iVar7 = 0x1f; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        *puVar1 = 0x7c;
        do {
          iVar7 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                            (*(int **)(param_1 + 0x1c),0,puVar1,0x800,0);
          if (iVar7 == 0) {
            *(undefined1 *)(param_1 + 0x9c) = 1;
            goto LAB_0043e008;
          }
        } while (iVar7 == -0x7789fde4);
      }
      else {
LAB_0043e008:
        if ((param_1 != -0x20) && (local_48 = 0, 0 < *(int *)(param_1 + 0x1cbc))) {
          puStack_44 = (ushort *)(param_1 + 0x18d0);
          piVar12 = (int *)(param_1 + 0x164);
          psVar10 = (short *)(param_1 + 0x1100);
          do {
            SetRect(&tStack_10,piVar12[-1],*piVar12,(int)*psVar10 + piVar12[-1],
                    (int)psVar10[1] + *piVar12);
            BVar6 = IntersectRect(&tStack_30,&tStack_10,&local_20);
            if (BVar6 == 0) {
              *piVar12 = 0;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x44) + (*(int *)(param_1 + 0x30) / 2) * tStack_30.top * 2;
              iVar8 = tStack_30.bottom - tStack_30.top;
              iVar4 = iVar8;
              if (1 < iVar8) {
                iVar4 = iVar8 + -1;
              }
              uStack_38 = (uint)(1 < iVar8);
              uVar3 = (uint)(1 < iVar8);
              iVar8 = tStack_30.right - tStack_30.left;
              if (iVar8 < 3) {
                puVar2 = (ushort *)(iVar7 + tStack_30.left * 2);
              }
              else {
                puVar2 = (ushort *)(iVar7 + 2 + tStack_30.left * 2);
                iVar8 = iVar8 + -2;
              }
              for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar2 = *puStack_44;
                puVar2 = puVar2 + 1;
              }
              iVar7 = iVar7 + (*(int *)(param_1 + 0x30) / 2) * 2;
              while (iVar4 = iVar4 + -1, iVar4 != 0) {
                puVar2 = (ushort *)(iVar7 + tStack_30.left * 2);
                for (iVar8 = tStack_30.right - tStack_30.left; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar2 = ((*puVar2 & DAT_00452474) >> 1) + ((*puStack_44 & DAT_00452474) >> 1);
                  puVar2 = puVar2 + 1;
                  uVar3 = uStack_38;
                }
                iVar7 = iVar7 + (*(int *)(param_1 + 0x30) / 2) * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                iVar4 = tStack_30.right - tStack_30.left;
                if (iVar4 < 3) {
                  puVar2 = (ushort *)(iVar7 + tStack_30.left * 2);
                }
                else {
                  puVar2 = (ushort *)(iVar7 + 2 + tStack_30.left * 2);
                  iVar4 = iVar4 + -2;
                }
                for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar2 = *puVar2 * 2 & (ushort)_DAT_00452474 | *puVar2;
                  puVar2 = puVar2 + 1;
                }
                iVar7 = iVar7 + (*(int *)(param_1 + 0x30) / 2) * 2;
              }
            }
            local_48 = local_48 + 1;
            psVar10 = psVar10 + 2;
            puStack_44 = puStack_44 + 1;
            piVar12 = piVar12 + 2;
          } while (local_48 < *(int *)(param_1 + 0x1cbc));
        }
      }
    }
  }
  return;
}


