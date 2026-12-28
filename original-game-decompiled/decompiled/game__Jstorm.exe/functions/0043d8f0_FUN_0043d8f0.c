
/* ==== FUN_0043d8f0 @ 0043d8f0 ==== 
 * signature: undefined __fastcall FUN_0043d8f0(int param_1)
 * body: 0043d8f0-0043dd75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043d8f0(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  BOOL BVar7;
  int iVar8;
  byte bVar9;
  short sVar10;
  short *psVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  ushort *local_48;
  int local_44;
  int iStack_38;
  tagRECT tStack_30;
  RECT local_20;
  tagRECT tStack_10;
  
  iVar12 = 0;
  iVar8 = *(int *)(param_1 + 0x15c);
  if (iVar8 != 0) {
    local_44 = 0;
    uVar3 = FUN_004403f3();
    if (0 < iVar8) {
      local_48 = (ushort *)(param_1 + 0x18d0);
      piVar13 = (int *)(param_1 + 0x164);
      psVar11 = (short *)(param_1 + 0x1102);
      do {
        iVar4 = *piVar13;
        if ((((iVar4 < 1) || (0x1df < iVar4)) || (piVar13[-1] < 0)) || (0x280 < piVar13[-1])) {
          local_44 = local_44 + 1;
          if (iVar8 / ((int)uVar3 % 3 + 1) < local_44) {
            *piVar13 = 0;
          }
          else {
            psVar11[-1] = 1;
            uVar6 = FUN_004403f3();
            if ((int)uVar6 % 10 + 1 < 9) {
              uVar6 = FUN_004403f3();
              sVar10 = (short)((int)uVar6 % 5) + 2;
            }
            else {
              uVar6 = FUN_004403f3();
              sVar10 = (short)((int)uVar6 % 0xf) + 6;
            }
            *psVar11 = sVar10;
            uVar6 = FUN_004403f3();
            bVar9 = (char)((int)uVar6 % 0x81) + 0x48;
            uVar6 = FUN_0040e340(0x452268,CONCAT31((int3)((uint)((int)uVar6 % 0x81) >> 8),bVar9),
                                 bVar9,bVar9,bVar9);
            *local_48 = (short)uVar6;
            uVar6 = FUN_004403f3();
            uVar6 = uVar6 & 0x8000000f;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
            }
            if ((int)(uVar6 + 1) < 9) {
              *piVar13 = 5;
              uVar6 = FUN_004403f3();
              iVar4 = (int)uVar6 % 0x245 + 0x1e;
            }
            else if ((int)(uVar6 + 1) < 0xd) {
              uVar6 = FUN_004403f3();
              *piVar13 = (int)uVar6 % 0x14b + 0x32;
              uVar6 = FUN_004403f3();
              iVar4 = (int)uVar6 % 0x1f + 0x262;
            }
            else {
              uVar6 = FUN_004403f3();
              *piVar13 = (int)uVar6 % 0x14b + 0x32;
              uVar6 = FUN_004403f3();
              iVar4 = (int)uVar6 % 0x1e + 1;
            }
            piVar13[-1] = iVar4;
          }
        }
        else {
          *piVar13 = iVar4 + *psVar11 * 3;
          piVar13[-1] = piVar13[-1] + -1;
          iVar4 = (**(code **)(*DAT_00451d10 + 0x50))();
          if ((iVar4 == 7) &&
             (iVar4 = *(int *)(*(int *)(DAT_00451d10[0x71] + 0x38) + 0x238), iVar4 != 0)) {
            iVar5 = *(int *)(iVar4 + 0x3c);
            iVar4 = *(int *)(iVar4 + 0x38);
            if (iVar5 < 0) {
              iVar5 = *piVar13 - iVar5;
            }
            else {
              iVar5 = *piVar13 + iVar5 / 3;
            }
            *piVar13 = iVar5;
            piVar13[-1] = piVar13[-1] - iVar4 / 2;
          }
        }
        iVar12 = iVar12 + 1;
        local_48 = local_48 + 1;
        psVar11 = psVar11 + 2;
        piVar13 = piVar13 + 2;
      } while (iVar12 < *(int *)(param_1 + 0x15c));
    }
    local_20.left = DAT_004522bc;
    local_20.top = DAT_004522c0;
    local_20.right = DAT_004522c4;
    local_20.bottom = DAT_004522c8;
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (*(char *)(param_1 + 0x9c) == '\0') {
        puVar1 = (undefined4 *)(param_1 + 0x20);
        puVar14 = puVar1;
        for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        *puVar1 = 0x7c;
        do {
          iVar8 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                            (*(int **)(param_1 + 0x1c),0,puVar1,0x800,0);
          if (iVar8 == 0) {
            *(undefined1 *)(param_1 + 0x9c) = 1;
            goto LAB_0043dbad;
          }
        } while (iVar8 == -0x7789fde4);
      }
      else {
LAB_0043dbad:
        if (param_1 != -0x20) {
          iStack_38 = 0;
          if (0 < *(int *)(param_1 + 0x15c)) {
            piVar13 = (int *)(param_1 + 0x164);
            local_48 = (ushort *)(param_1 + 0x18d0);
            psVar11 = (short *)(param_1 + 0x1100);
            do {
              SetRect(&tStack_10,piVar13[-1],*piVar13,(int)*psVar11 + piVar13[-1],
                      (int)psVar11[1] + *piVar13);
              BVar7 = IntersectRect(&tStack_30,&tStack_10,&local_20);
              if (BVar7 == 0) {
                *piVar13 = 0;
              }
              else {
                iVar8 = *(int *)(param_1 + 0x44) +
                        (*(int *)(param_1 + 0x30) / 2) * tStack_30.top * 2;
                iVar12 = tStack_30.bottom - tStack_30.top;
                uVar3 = (uint)(6 < iVar12);
                if ((int)uVar3 < iVar12) {
                  iVar12 = iVar12 - uVar3;
                }
                else {
                  uVar3 = 0;
                }
                for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                  puVar2 = (ushort *)(iVar8 + tStack_30.left * 2);
                  for (iVar4 = tStack_30.right - tStack_30.left; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *puVar2 = ((*puVar2 & DAT_00452474) >> 1) + ((*local_48 & DAT_00452474) >> 1);
                    puVar2 = puVar2 + 1;
                  }
                  iVar8 = iVar8 + (*(int *)(param_1 + 0x30) / 2) * 2;
                }
                for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                  puVar2 = (ushort *)(iVar8 + tStack_30.left * 2);
                  for (iVar12 = tStack_30.right - tStack_30.left; iVar12 != 0; iVar12 = iVar12 + -1)
                  {
                    *puVar2 = *puVar2 * 2 & (ushort)_DAT_00452474 | *puVar2;
                    puVar2 = puVar2 + 1;
                  }
                  iVar8 = iVar8 + (*(int *)(param_1 + 0x30) / 2) * 2;
                }
              }
              local_48 = local_48 + 1;
              iStack_38 = iStack_38 + 1;
              psVar11 = psVar11 + 2;
              piVar13 = piVar13 + 2;
            } while (iStack_38 < *(int *)(param_1 + 0x15c));
          }
          if (*(char *)(param_1 + 0x9c) != '\0') {
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),0);
            *(undefined1 *)(param_1 + 0x9c) = 0;
          }
        }
      }
    }
  }
  return;
}


