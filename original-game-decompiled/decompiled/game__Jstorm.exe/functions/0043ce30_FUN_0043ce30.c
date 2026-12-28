
/* ==== FUN_0043ce30 @ 0043ce30 ==== 
 * signature: undefined __thiscall FUN_0043ce30(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 0043ce30-0043d8e8
 */

void __thiscall FUN_0043ce30(void *this,undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar9;
  undefined2 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  short *local_5c;
  undefined2 local_58;
  ushort local_54;
  int local_50;
  int *local_4c;
  uint local_40;
  int local_3c;
  int local_38 [2];
  tagRECT local_30;
  RECT local_20;
  tagRECT local_10;
  
  iVar8 = *(int *)((int)this + 0x1ce8);
  if (iVar8 == 0) {
    return;
  }
  if (param_2 != *(undefined4 **)((int)this + 0x1cf0)) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x1cec) + 1;
  *(int *)((int)this + 0x1cec) = iVar9;
  if (((int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2) + iVar8 <= iVar9) {
    *(undefined4 *)((int)this + 0x1ce8) = 0;
    return;
  }
  bVar1 = iVar8 / 3 <= iVar9;
  local_4c = (int *)0x0;
  local_5c = (short *)(iVar8 * 4 - iVar9);
  if ((int)local_5c < 2) {
    if (iVar9 + iVar8 * -4 != -2) {
      iVar8 = *(int *)((int)this + 0x1ce8);
      iVar9 = *(int *)((int)this + 0x1cec);
      uVar2 = FUN_004403f3();
      local_5c = (short *)(((int)uVar2 % (iVar9 + iVar8 * -4 + 2) - iVar9) + iVar8 * 4);
    }
LAB_0043cfe0:
    if ((int)local_5c < 5) goto LAB_0043cf05;
    if (!bVar1) {
      uVar2 = FUN_004403f3();
      uVar2 = uVar2 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      local_5c = (short *)(uVar2 + 1);
      goto LAB_0043cf11;
    }
  }
  else {
    if (local_5c != (short *)0x0) {
      uVar2 = FUN_004403f3();
      local_5c = (short *)((int)uVar2 %
                           (*(int *)((int)this + 0x1ce8) * 4 - *(int *)((int)this + 0x1cec)) + 1);
      goto LAB_0043cfe0;
    }
    local_5c = (short *)0x1;
LAB_0043cf05:
    if (!bVar1) goto LAB_0043cf11;
  }
  local_5c = (short *)0x1;
LAB_0043cf11:
  puVar10 = (undefined2 *)((int)this + 0x3db0);
  local_50 = 0;
  piVar3 = (int *)((int)this + 0x21a8);
  do {
    if (*(int *)(puVar10 + -0x105a) == 0) {
      *(int *)(puVar10 + -0x105a) = *(int *)((int)this + 0x1ce8) * 4 - *(int *)((int)this + 0x1cec);
      uVar2 = FUN_004403f3();
      *piVar3 = (int)uVar2 % 0x15 + -10 + *(int *)((int)this + 0x1cf4);
      uVar2 = FUN_004403f3();
      piVar3[1] = (*(int *)((int)this + 0x1cf8) - (int)uVar2 % 5) + -1;
      uVar2 = FUN_004403f3();
      piVar3[2] = (int)uVar2 % 9 + -4;
      iVar8 = *(int *)((int)this + 0x1ce8);
      if (-iVar8 == iVar8 || -iVar8 < iVar8) {
        iVar9 = iVar8 * 2;
        iVar8 = -iVar8;
        if (iVar9 != -1) {
          iVar8 = *(int *)((int)this + 0x1ce8);
          uVar2 = FUN_004403f3();
          iVar8 = (int)uVar2 % (iVar8 * 2 + 1) - iVar8;
        }
      }
      else if (iVar8 * 2 != 1) {
        iVar8 = *(int *)((int)this + 0x1ce8);
        uVar2 = FUN_004403f3();
        iVar8 = (int)uVar2 % (iVar8 * -2 + 1) + iVar8;
      }
      piVar3[899] = iVar8;
      iVar8 = *(int *)((int)this + 0x1ce8);
      iVar9 = iVar8 / 3;
      iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x55555555) >> 0x20) - iVar8;
      iVar8 = (iVar8 >> 1) - (iVar8 >> 0x1f);
      if (iVar9 < iVar8) {
        iVar8 = iVar9;
        if (iVar9 * 2 != 1) {
          iVar8 = *(int *)((int)this + 0x1ce8) / 3;
          uVar2 = FUN_004403f3();
          iVar8 = (int)uVar2 % (iVar8 * -2 + 1) + iVar8;
        }
      }
      else if (iVar9 * 2 != -1) {
        iVar8 = *(int *)((int)this + 0x1ce8) / 3;
        uVar2 = FUN_004403f3();
        iVar8 = (int)uVar2 % (iVar8 * 2 + 1) - iVar8;
      }
      uVar2 = FUN_004403f3();
      piVar3[0x381] = (int)uVar2 % 0x65 + *piVar3 + -0x32 + iVar8;
      uVar2 = FUN_004403f3();
      if (3 < (int)uVar2 % 5 + 1) {
        uVar2 = FUN_004403f3();
        piVar3[0x381] = (int)uVar2 % 0x33 + -0x19 + *piVar3;
      }
      iVar8 = *(int *)((int)this + 0x1ce8) / 2;
      if (iVar8 < 10) {
        if (iVar8 == 0xb) {
          iVar8 = 0xb;
        }
        else {
          iVar8 = *(int *)((int)this + 0x1ce8) / 2;
          uVar2 = FUN_004403f3();
          iVar8 = (int)uVar2 % (0xb - iVar8) + iVar8;
        }
      }
      else if (iVar8 == 9) {
        iVar8 = 10;
      }
      else {
        uVar2 = FUN_004403f3();
        iVar8 = (int)uVar2 % (*(int *)((int)this + 0x1ce8) / 2 + -9) + 10;
      }
      piVar3[0x382] = piVar3[1] - iVar8;
      if (piVar3[1] < piVar3[1] - iVar8) {
        uVar2 = FUN_004403f3();
        piVar3[0x382] = (piVar3[1] - (int)uVar2 % 6) + -10;
      }
      *puVar10 = 1;
      puVar10[1] = 1;
      if (bVar1) {
        iVar8 = *(int *)((int)this + 0x1ce8) / 3;
        if (iVar8 < 10) {
          if (iVar8 != 0xb) {
            iVar8 = *(int *)((int)this + 0x1ce8) / 3;
            uVar2 = FUN_004403f3();
            iVar8 = (int)uVar2 % (0xb - iVar8) + iVar8;
          }
        }
        else if (iVar8 == 9) {
          iVar8 = 10;
        }
        else {
          uVar2 = FUN_004403f3();
          iVar8 = (int)uVar2 % (*(int *)((int)this + 0x1ce8) / 3 + -9) + 10;
        }
        piVar3[0x382] = piVar3[1] - iVar8;
      }
      local_4c = (int *)((int)local_4c + 1);
      if ((int)local_5c <= (int)local_4c) break;
    }
    puVar10 = puVar10 + 2;
    local_50 = local_50 + 1;
    piVar3 = piVar3 + 3;
  } while (local_50 < 299);
  piVar3 = (int *)((int)this + 0x1cfc);
  piVar11 = (int *)((int)this + 0x21ac);
  local_4c = (int *)0x12b;
  do {
    if (0 < *piVar3) {
      *piVar3 = *piVar3 + -1;
      iVar8 = piVar11[0x381];
      if (iVar8 < *piVar11) {
LAB_0043d483:
        if (*(int *)((int)this + 0x1cf8) < iVar8) {
          *piVar3 = 0;
          goto LAB_0043d511;
        }
      }
      else if (iVar8 < *(int *)((int)this + 0x1cf8) + -10) {
        if (piVar11[0x380] < *(int *)((int)this + 0x1cf4)) {
          iVar8 = *(int *)((int)this + 0x1ce8) / 3;
          if (iVar8 < 0x14) {
            if (iVar8 != 0x15) {
              iVar8 = *(int *)((int)this + 0x1ce8) / 3;
              uVar2 = FUN_004403f3();
              iVar8 = (int)uVar2 % (0x15 - iVar8) + iVar8;
            }
            iVar8 = piVar11[-1] - iVar8;
          }
          else if (iVar8 == 0x13) {
            iVar8 = piVar11[-1] + -0x14;
          }
          else {
            uVar2 = FUN_004403f3();
            iVar8 = piVar11[-1] - ((int)uVar2 % (*(int *)((int)this + 0x1ce8) / 3 + -0x13) + 0x14);
          }
        }
        else {
          iVar8 = *(int *)((int)this + 0x1ce8) / 3;
          if (iVar8 < 0x14) {
            if (iVar8 != 0x15) {
              iVar8 = *(int *)((int)this + 0x1ce8) / 3;
              uVar2 = FUN_004403f3();
              iVar8 = (int)uVar2 % (0x15 - iVar8) + iVar8;
            }
          }
          else if (iVar8 == 0x13) {
            iVar8 = 0x14;
          }
          else {
            uVar2 = FUN_004403f3();
            iVar8 = (int)uVar2 % (*(int *)((int)this + 0x1ce8) / 3 + -0x13) + 0x14;
          }
          iVar8 = piVar11[-1] + iVar8;
        }
        piVar11[0x380] = iVar8;
        uVar2 = FUN_004403f3();
        if (3 < (int)uVar2 % 5 + 1) {
          uVar2 = FUN_004403f3();
          piVar11[0x380] = (int)uVar2 % 0x33 + -0x19 + piVar11[-1];
        }
        uVar2 = FUN_004403f3();
        piVar11[0x381] = (int)uVar2 % 10 + 1 + *(int *)((int)this + 0x1cf8);
        *piVar3 = piVar11[0x382] << 1;
      }
      else if (iVar8 <= *piVar11) goto LAB_0043d483;
      iVar8 = *piVar11;
      iVar9 = piVar11[0x381];
      if (iVar8 < iVar9) {
        iVar9 = 5 - (iVar9 - iVar8) / 10;
        if (iVar9 < 1) {
          iVar9 = 1;
        }
LAB_0043d4c4:
        *piVar11 = iVar8 + iVar9;
      }
      else if (iVar9 < iVar8) {
        iVar9 = (iVar8 - iVar9) / ((*(int *)((int)this + 0x1cf8) - iVar9) / 7 + 1);
        if (iVar9 < 1) {
          iVar9 = 1;
        }
        iVar9 = -iVar9;
        goto LAB_0043d4c4;
      }
      uVar2 = FUN_004403f3();
      iVar8 = piVar11[-1];
      iVar9 = piVar11[0x380];
      if ((int)uVar2 % 5 + 2 < 3) {
        if (iVar9 <= iVar8) {
          if (iVar8 <= iVar9) goto LAB_0043d4fb;
          goto LAB_0043d4f7;
        }
        iVar8 = iVar8 + -1;
LAB_0043d4f8:
        piVar11[-1] = iVar8;
      }
      else {
        if (iVar8 < iVar9) {
LAB_0043d4f7:
          iVar8 = iVar8 + 1;
          goto LAB_0043d4f8;
        }
        if (iVar9 < iVar8) {
          iVar8 = iVar8 + -1;
          goto LAB_0043d4f8;
        }
      }
LAB_0043d4fb:
      iVar8 = piVar11[1];
      if (iVar8 < piVar11[0x382]) {
        iVar8 = iVar8 + 1;
      }
      else {
        if (iVar8 <= piVar11[0x382]) goto LAB_0043d511;
        iVar8 = iVar8 + -1;
      }
      piVar11[1] = iVar8;
    }
LAB_0043d511:
    piVar3 = piVar3 + 1;
    piVar11 = piVar11 + 3;
    local_4c = (int *)((int)local_4c + -1);
  } while (local_4c != (int *)0x0);
  local_20.left = DAT_004522bc;
  local_20.top = DAT_004522c0;
  local_20.right = DAT_004522c4;
  local_20.bottom = DAT_004522c8;
  if (*(int *)((int)this + 0x1c) == 0) {
    param_2 = (undefined4 *)0x0;
  }
  else if (*(char *)((int)this + 0x9c) == '\0') {
    param_2 = (undefined4 *)((int)this + 0x20);
    puVar12 = param_2;
    for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *param_2 = 0x7c;
    do {
      iVar8 = (**(code **)(**(int **)((int)this + 0x1c) + 100))
                        (*(int **)((int)this + 0x1c),0,param_2,0x800,0);
      if (iVar8 == 0) {
        *(undefined1 *)((int)this + 0x9c) = 1;
        goto LAB_0043d5b8;
      }
    } while (iVar8 == -0x7789fde4);
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = (undefined4 *)((int)this + 0x20);
  }
LAB_0043d5b8:
  uVar2 = FUN_0040ec10(&DAT_00452268,DAT_00450448,DAT_00450448,0,0xb4,0);
  local_58 = (undefined2)uVar2;
  uVar2 = FUN_0040ec10(&DAT_00452268,extraout_EDX,DAT_00450448,100,0xd2,0x32);
  local_54 = (ushort)uVar2;
  if (*(int *)((int)this + 0x425c) == 0) {
    uVar2 = FUN_0040ec10(&DAT_00452268,extraout_EDX_00,DAT_00450448,0x52,0x52,0x52);
    local_58 = (undefined2)uVar2;
    uVar2 = FUN_0040ec10(&DAT_00452268,DAT_00450448,DAT_00450448,10,0x14,0x14);
    local_54 = (ushort)uVar2;
    local_50._0_2_ = local_58;
  }
  else {
    local_50._0_2_ = local_58;
    if (*(int *)((int)this + 0x425c) == 2) {
      local_58 = 0xf01e;
      local_54 = 0xf81f;
      local_50._0_2_ = 0xe01e;
    }
  }
  local_4c = (int *)((int)this + 0x21b0);
  local_5c = (short *)((int)this + 0x3db2);
  local_3c = 299;
  do {
    if (0 < *(int *)(local_5c + -0x105b)) {
      piVar3 = (int *)FUN_00417e10(local_38,local_4c[-2],local_4c[-1]);
      SetRect(&local_10,*piVar3,piVar3[1],(int)local_5c[-1] + *piVar3,(int)*local_5c + piVar3[1]);
      if (*local_4c != 0) {
        iVar8 = *(int *)((int)this + 0x1ce8) * 2;
        iVar8 = (*local_4c + *(int *)((int)this + 0x1ce8)) /
                ((int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2);
        InflateRect(&local_10,iVar8,iVar8);
      }
      BVar4 = IntersectRect(&local_30,&local_10,&local_20);
      if (BVar4 != 0) {
        iVar8 = param_2[9] + ((int)param_2[4] / 2) * local_30.top * 2;
        iVar9 = local_30.bottom - local_30.top;
        bVar1 = 1 < iVar9;
        if (bVar1) {
          iVar9 = iVar9 + -1;
        }
        local_40 = (uint)bVar1;
        if (iVar9 != 0) {
          uVar5 = local_30.right - local_30.left;
          puVar12 = (undefined4 *)(iVar8 + local_30.left * 2);
          uVar2 = uVar5;
          if (2 < (int)uVar5) {
            uVar2 = uVar5 - 1;
            puVar12 = (undefined4 *)(iVar8 + 2 + local_30.left * 2);
            if (2 < (int)uVar2) {
              uVar2 = uVar5 - 2;
            }
          }
          if (uVar2 != 0) {
            for (uVar5 = uVar2 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar12 = CONCAT22(local_58,local_58);
              puVar12 = puVar12 + 1;
            }
            for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
              *(undefined2 *)puVar12 = local_58;
              puVar12 = (undefined4 *)((int)puVar12 + 2);
            }
          }
          iVar8 = iVar8 + ((int)param_2[4] / 2) * 2;
        }
        while (iVar9 = iVar9 + -1, iVar9 != 0) {
          puVar7 = (ushort *)(iVar8 + local_30.left * 2);
          for (iVar6 = local_30.right - local_30.left; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = ((*puVar7 & DAT_00452474) >> 1) + ((local_54 & DAT_00452474) >> 1);
            puVar7 = puVar7 + 1;
          }
          iVar8 = iVar8 + ((int)param_2[4] / 2) * 2;
        }
        for (; local_40 != 0; local_40 = local_40 - 1) {
          puVar12 = (undefined4 *)(iVar8 + local_30.left * 2);
          uVar5 = local_30.right - local_30.left;
          uVar2 = uVar5;
          if (2 < (int)uVar5) {
            uVar2 = uVar5 - 1;
            puVar12 = (undefined4 *)(iVar8 + 2 + local_30.left * 2);
            if (2 < (int)uVar2) {
              uVar2 = uVar5 - 2;
            }
          }
          if (uVar2 != 0) {
            for (uVar5 = uVar2 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar12 = CONCAT22((undefined2)local_50,(undefined2)local_50);
              puVar12 = puVar12 + 1;
            }
            for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
              *(undefined2 *)puVar12 = (undefined2)local_50;
              puVar12 = (undefined4 *)((int)puVar12 + 2);
            }
          }
          iVar8 = iVar8 + ((int)param_2[4] / 2) * 2;
        }
      }
    }
    local_5c = local_5c + 2;
    local_4c = local_4c + 3;
    local_3c = local_3c + -1;
  } while (local_3c != 0);
  if (*(char *)((int)this + 0x9c) != '\0') {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(*(int **)((int)this + 0x1c),0);
    *(undefined1 *)((int)this + 0x9c) = 0;
  }
  return;
}


