
/* ==== FUN_0043e210 @ 0043e210 ==== 
 * signature: undefined __fastcall FUN_0043e210(int param_1)
 * body: 0043e210-0043e776
 */

void __fastcall FUN_0043e210(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  BOOL BVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_44;
  ushort *local_40;
  int local_3c;
  tagRECT tStack_30;
  RECT local_20;
  tagRECT tStack_10;
  
  iVar7 = *(int *)(param_1 + 0x1cb8);
  if (iVar7 != 0) {
    local_3c = 0;
    local_44 = 0;
    if (0 < iVar7) {
      local_40 = (ushort *)(param_1 + 0x18d0);
      psVar11 = (short *)(param_1 + 0x1102);
      piVar12 = (int *)(param_1 + 0x164);
      do {
        iVar5 = *piVar12;
        if ((((iVar5 < 1) || (0x1df < iVar5)) || (piVar12[-1] < 0)) || (0x280 < piVar12[-1])) {
          local_3c = local_3c + 1;
          if (iVar7 / 0x14 < local_3c) {
            *piVar12 = 0;
          }
          else {
            uVar4 = FUN_004403f3();
            uVar4 = uVar4 & 0x8000001f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xffffffe0) + 1;
            }
            if ((int)(uVar4 + 1) < 0x20) {
              uVar4 = FUN_004403f3();
              psVar11[-1] = (short)((int)uVar4 % 5) + 1;
              uVar4 = FUN_004403f3();
              *psVar11 = (short)((int)uVar4 % 5) + 1;
            }
            else {
              psVar11[-1] = 6;
              *psVar11 = 6;
            }
            uVar4 = FUN_004403f3();
            bVar8 = (char)((int)uVar4 % 0x29) - 0x29;
            uVar4 = FUN_0040e340(0x452268,CONCAT31((int3)((uint)((int)uVar4 % 0x29) >> 8),bVar8),
                                 bVar8,bVar8,bVar8);
            *local_40 = (short)uVar4;
            uVar4 = FUN_004403f3();
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
            iVar5 = uVar4 + 1;
            if (iVar5 < 6) {
              *piVar12 = 5;
              uVar4 = FUN_004403f3();
              piVar12[-1] = (int)uVar4 % 0x231 + 0x28;
            }
            else if (iVar5 < 0xb) {
              uVar4 = FUN_004403f3();
              *piVar12 = (int)uVar4 % 0x1b9 + 10;
              uVar4 = FUN_004403f3();
              piVar12[-1] = (int)uVar4 % 0x1a + 0x262;
            }
            else if (iVar5 < 0x10) {
              uVar4 = FUN_004403f3();
              *piVar12 = (int)uVar4 % 0x1b9 + 10;
              uVar4 = FUN_004403f3();
              piVar12[-1] = (int)uVar4 % 0x42 + 5;
            }
            else {
              uVar4 = FUN_004403f3();
              *piVar12 = (int)uVar4 % 0x1a + 0x1c2;
              uVar4 = FUN_004403f3();
              piVar12[-1] = (int)uVar4 % 0x245 + 0x1e;
              psVar11[-1] = 1;
              *psVar11 = 1;
            }
          }
        }
        else {
          sVar3 = *psVar11;
          if ((sVar3 == 1) && (psVar11[-1] == 1)) {
            *piVar12 = iVar5 + -1;
          }
          else if ((sVar3 == 6) && (psVar11[-1] == 6)) {
            *piVar12 = iVar5 + 2;
          }
          else {
            *piVar12 = sVar3 + iVar5;
          }
          uVar4 = FUN_004403f3();
          piVar12[-1] = piVar12[-1] + (int)uVar4 % 3 + -1;
          iVar5 = (**(code **)(*DAT_00451d10 + 0x50))();
          if ((iVar5 == 7) &&
             (iVar5 = *(int *)(*(int *)(DAT_00451d10[0x71] + 0x38) + 0x238), iVar5 != 0)) {
            iVar10 = *(int *)(iVar5 + 0x38);
            uVar4 = *(uint *)(iVar5 + 0x3c);
            uVar9 = (int)uVar4 >> 0x1f;
            if ((int)uVar4 < 0) {
              *piVar12 = *piVar12 + ((uVar4 ^ uVar9) - uVar9);
            }
            else {
              *piVar12 = *piVar12 + (int)((uVar4 ^ uVar9) - uVar9) / 3;
            }
            if (iVar10 < 1) {
              if (iVar10 < 0) {
                iVar10 = (int)((ulonglong)((longlong)iVar10 * 0x55555555) >> 0x20) - iVar10;
                piVar12[-1] = piVar12[-1] + ((iVar10 >> 1) - (iVar10 >> 0x1f));
              }
            }
            else {
              iVar10 = (int)((ulonglong)((longlong)iVar10 * 0x55555555) >> 0x20) - iVar10;
              piVar12[-1] = piVar12[-1] + ((iVar10 >> 1) - (iVar10 >> 0x1f)) * 2;
            }
          }
        }
        local_40 = local_40 + 1;
        local_44 = local_44 + 1;
        piVar12 = piVar12 + 2;
        psVar11 = psVar11 + 2;
      } while (local_44 < *(int *)(param_1 + 0x1cb8));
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
            goto LAB_0043e584;
          }
        } while (iVar7 == -0x7789fde4);
      }
      else {
LAB_0043e584:
        if ((param_1 != -0x20) && (local_44 = 0, 0 < *(int *)(param_1 + 0x1cb8))) {
          local_40 = (ushort *)(param_1 + 0x18d0);
          piVar12 = (int *)(param_1 + 0x164);
          psVar11 = (short *)(param_1 + 0x1100);
          do {
            SetRect(&tStack_10,piVar12[-1],*piVar12,(int)*psVar11 + piVar12[-1],
                    (int)psVar11[1] + *piVar12);
            BVar6 = IntersectRect(&tStack_30,&tStack_10,&local_20);
            if (BVar6 == 0) {
              *piVar12 = -1;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x44) + (*(int *)(param_1 + 0x30) / 2) * tStack_30.top * 2;
              iVar5 = (tStack_30.right - tStack_30.left) + -2;
              puVar2 = (ushort *)(iVar7 + 2 + tStack_30.left * 2);
              if (iVar5 < 0) {
                iVar5 = 1;
                puVar2 = (ushort *)(iVar7 + tStack_30.left * 2);
              }
              for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar2 = ((*local_40 & DAT_00452474) >> 1) + ((*puVar2 & DAT_00452474) >> 1);
                puVar2 = puVar2 + 1;
              }
              iVar7 = iVar7 + (*(int *)(param_1 + 0x30) / 2) * 2;
              if (1 < (tStack_30.bottom - tStack_30.top) + -1) {
                iVar5 = (tStack_30.bottom - tStack_30.top) + -2;
                do {
                  puVar2 = (ushort *)(iVar7 + tStack_30.left * 2);
                  for (iVar10 = tStack_30.right - tStack_30.left; iVar10 != 0; iVar10 = iVar10 + -1)
                  {
                    *puVar2 = ((*local_40 & DAT_00452474) >> 1) + ((*puVar2 & DAT_00452474) >> 1);
                    puVar2 = puVar2 + 1;
                  }
                  iVar5 = iVar5 + -1;
                  iVar7 = iVar7 + (*(int *)(param_1 + 0x30) / 2) * 2;
                } while (iVar5 != 0);
              }
              puVar2 = (ushort *)(iVar7 + 2 + tStack_30.left * 2);
              iVar5 = (tStack_30.right - tStack_30.left) + -2;
              if (iVar5 < 0) {
                iVar5 = 1;
                puVar2 = (ushort *)(iVar7 + tStack_30.left * 2);
              }
              for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar2 = ((*local_40 & DAT_00452474) >> 1) + ((*puVar2 & DAT_00452474) >> 1);
                puVar2 = puVar2 + 1;
              }
            }
            local_44 = local_44 + 1;
            psVar11 = psVar11 + 2;
            local_40 = local_40 + 1;
            piVar12 = piVar12 + 2;
          } while (local_44 < *(int *)(param_1 + 0x1cb8));
        }
      }
    }
  }
  return;
}


