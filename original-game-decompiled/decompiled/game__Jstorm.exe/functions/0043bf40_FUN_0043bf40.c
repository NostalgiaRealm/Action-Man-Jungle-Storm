
/* ==== FUN_0043bf40 @ 0043bf40 ==== 
 * signature: undefined __thiscall FUN_0043bf40(void * this, undefined4 param_1, int param_2)
 * body: 0043bf40-0043cb62
 */

void __thiscall FUN_0043bf40(void *this,undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  BOOL BVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_EDX;
  LONG LVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  byte bVar19;
  undefined4 *local_d4;
  int local_cc;
  int *local_c8 [2];
  void *local_c0;
  int local_bc;
  RECT local_b8;
  RECT local_a8;
  int local_98 [38];
  
  iVar16 = *(int *)((int)this + 0x4f54);
  if (iVar16 == 0) {
    return;
  }
  if (param_2 != *(int *)((int)this + 0x4f60)) {
    return;
  }
  iVar8 = iVar16 * 5;
  iVar14 = iVar16 / 2 + iVar16;
  iVar3 = *(int *)((int)this + 0x4f58);
  if (*(char *)((int)this + 0x58c4) == '\0') {
    if ((int)((uint)*(ushort *)
                     (*(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c +
                              *(int *)((int)this + 0x4f60) * 4) + 0x20) - iVar14) <= iVar3)
    goto LAB_0043bfc8;
    iVar3 = iVar3 + 2;
  }
  else {
    if (iVar3 < 1) goto LAB_0043bfc8;
    iVar3 = iVar3 + -2;
  }
  *(int *)((int)this + 0x4f58) = iVar3;
LAB_0043bfc8:
  local_cc = 0;
  if (0 < iVar16) {
    do {
      local_c0 = (void *)((int)this + local_cc * 0xc);
      if (((*(int *)((int)this + local_cc * 0xc + 0x4f64) == *(int *)((int)local_c0 + 0x5414)) &&
          (local_c8[0] = (int *)((int)this + (local_cc * 3 + 0x1506) * 4),
          *(int *)((int)this + (local_cc * 3 + 0x13da) * 4) == *local_c8[0])) &&
         (*(int *)((int)local_c0 + 0x4f6c) == *(int *)((int)local_c0 + 0x541c))) {
        if (iVar8 < 1) {
          iVar13 = iVar16 * -5 + 2;
          iVar3 = iVar8;
          if (iVar13 != 0) {
            uVar4 = FUN_004403f3();
            iVar3 = (int)uVar4 % iVar13 + iVar8;
          }
        }
        else if (iVar8 == 0) {
          iVar3 = 1;
        }
        else {
          uVar4 = FUN_004403f3();
          iVar3 = (int)uVar4 % iVar8 + 1;
        }
        iVar13 = -iVar14;
        *(int *)((int)local_c0 + 0x5414) = iVar3;
        if (iVar14 == -1 || iVar13 < 1) {
          iVar3 = iVar13;
          if (iVar14 + 2 != 0) {
            uVar4 = FUN_004403f3();
            iVar3 = (int)uVar4 % (iVar14 + 2) - iVar14;
          }
        }
        else if (iVar13 == 0) {
          iVar3 = 1;
        }
        else {
          uVar4 = FUN_004403f3();
          iVar3 = (int)uVar4 % iVar14 + 1;
        }
        iVar10 = iVar14 * 2;
        if (iVar10 < iVar14) {
          iVar11 = iVar10;
          if (1 - iVar14 != 0) {
            uVar4 = FUN_004403f3();
            iVar11 = (int)uVar4 % (1 - iVar14) + iVar10;
          }
        }
        else {
          iVar11 = iVar14;
          if (iVar14 + 1 != 0) {
            uVar4 = FUN_004403f3();
            iVar11 = (int)uVar4 % (iVar14 + 1) + iVar14;
          }
        }
        if (iVar11 < iVar3) {
          if (iVar13 < 2) {
            iVar3 = iVar13;
            if (iVar14 + 2 != 0) {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % (iVar14 + 2) - iVar14;
            }
          }
          else if (iVar13 == 0) {
            iVar3 = 1;
          }
          else {
            uVar4 = FUN_004403f3();
            iVar3 = (int)uVar4 % iVar14 + 1;
          }
          if (iVar10 < iVar14) {
            iVar11 = iVar10;
            if (1 - iVar14 != 0) {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % (1 - iVar14) + iVar10;
            }
          }
          else {
            iVar11 = iVar14;
            if (iVar14 + 1 != 0) {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % (iVar14 + 1) + iVar14;
            }
          }
          if (iVar3 - iVar11 != -1) {
            if (iVar13 < 2) {
              if (iVar14 + 2 != 0) {
                uVar4 = FUN_004403f3();
                iVar13 = (int)uVar4 % (iVar14 + 2) - iVar14;
              }
            }
            else if (iVar13 == 0) {
              iVar13 = 1;
            }
            else {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % iVar14 + 1;
            }
            iVar3 = iVar14 * 2;
            if (iVar3 < iVar14) {
              iVar10 = iVar3;
              if (1 - iVar14 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (1 - iVar14) + iVar3;
              }
            }
            else {
              iVar10 = iVar14;
              if (iVar14 + 1 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (iVar14 + 1) + iVar14;
              }
            }
            if (iVar3 < iVar14) {
              if (1 - iVar14 == 0) {
                iVar3 = iVar14 * 2;
              }
              else {
                uVar4 = FUN_004403f3();
                iVar3 = (int)uVar4 % (1 - iVar14) + iVar14 * 2;
              }
            }
            else {
              iVar3 = iVar14;
              if (iVar14 + 1 != 0) {
                uVar4 = FUN_004403f3();
                iVar3 = (int)uVar4 % (iVar14 + 1) + iVar14;
              }
            }
            uVar4 = FUN_004403f3();
            iVar10 = (int)uVar4 % ((iVar13 - iVar10) + 1);
            goto LAB_0043c3dc;
          }
          if (iVar10 < iVar14) {
            iVar13 = iVar10;
            if (1 - iVar14 != 0) {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % (1 - iVar14) + iVar10;
            }
          }
          else {
            iVar13 = iVar14;
            if (iVar14 + 1 != 0) {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % (iVar14 + 1) + iVar14;
            }
          }
        }
        else {
          if (iVar10 < iVar14) {
            iVar3 = iVar10;
            if (1 - iVar14 != 0) {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % (1 - iVar14) + iVar10;
            }
          }
          else {
            iVar3 = iVar14;
            if (iVar14 + 1 != 0) {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % (iVar14 + 1) + iVar14;
            }
          }
          if (iVar13 < 2) {
            iVar11 = iVar13;
            if (iVar14 + 2 != 0) {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % (iVar14 + 2) - iVar14;
            }
          }
          else if (iVar13 == 0) {
            iVar11 = 1;
          }
          else {
            uVar4 = FUN_004403f3();
            iVar11 = (int)uVar4 % iVar14 + 1;
          }
          if (iVar3 - iVar11 == -1) {
            if (iVar13 < 2) {
              if (iVar14 + 2 != 0) {
                uVar4 = FUN_004403f3();
                iVar13 = (int)uVar4 % (iVar14 + 2) - iVar14;
              }
            }
            else if (iVar13 == 0) {
              iVar13 = 1;
            }
            else {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % iVar14 + 1;
            }
          }
          else {
            if (iVar10 < iVar14) {
              if (1 - iVar14 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (1 - iVar14) + iVar10;
              }
            }
            else {
              iVar10 = iVar14;
              if (iVar14 + 1 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (iVar14 + 1) + iVar14;
              }
            }
            if (iVar13 < 2) {
              iVar11 = iVar13;
              if (iVar14 + 2 != 0) {
                uVar4 = FUN_004403f3();
                iVar11 = (int)uVar4 % (iVar14 + 2) - iVar14;
              }
            }
            else if (iVar13 == 0) {
              iVar11 = 1;
            }
            else {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % iVar14 + 1;
            }
            if (iVar13 < 2) {
              if (iVar14 + 2 == 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
                iVar3 = iVar13;
              }
              else {
                uVar4 = FUN_004403f3();
                iVar3 = (int)uVar4 % (iVar14 + 2) - iVar14;
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
              }
            }
            else if (iVar13 == 0) {
              iVar3 = 1;
              uVar4 = FUN_004403f3();
              iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
            }
            else {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % iVar14 + 1;
              uVar4 = FUN_004403f3();
              iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
            }
LAB_0043c3dc:
            iVar13 = iVar10 + iVar3;
          }
        }
        *local_c8[0] = iVar13;
        uVar4 = FUN_004403f3();
        *(int *)((int)local_c0 + 0x541c) = (int)uVar4 % 100 + 1;
      }
      iVar3 = *(int *)((int)local_c0 + 0x4f64);
      if (iVar3 < *(int *)((int)local_c0 + 0x5414)) {
        *(int *)((int)local_c0 + 0x4f64) = iVar3 + 1;
      }
      else if (*(int *)((int)local_c0 + 0x5414) < iVar3) {
        *(int *)((int)local_c0 + 0x4f64) = iVar3 + -1;
      }
      else {
        if (iVar8 < 1) {
          iVar13 = iVar16 * -5 + 2;
          iVar3 = iVar8;
          if (iVar13 != 0) {
            uVar4 = FUN_004403f3();
            iVar3 = (int)uVar4 % iVar13 + iVar8;
          }
        }
        else if (iVar8 == 0) {
          iVar3 = 1;
        }
        else {
          uVar4 = FUN_004403f3();
          iVar3 = (int)uVar4 % iVar8 + 1;
        }
        *(int *)((int)local_c0 + 0x5414) = iVar3;
      }
      local_c8[0] = (int *)((int)this + (local_cc * 3 + 0x1506) * 4);
      piVar5 = (int *)((int)this + (local_cc * 3 + 0x13da) * 4);
      iVar3 = *piVar5;
      if (iVar3 < *local_c8[0]) {
        *piVar5 = iVar3 + 1;
      }
      else if (*local_c8[0] < iVar3) {
        *piVar5 = iVar3 + -1;
      }
      else {
        iVar3 = -iVar14;
        if (iVar14 == -1 || iVar3 < 1) {
          iVar13 = iVar3;
          if (iVar14 + 2 != 0) {
            uVar4 = FUN_004403f3();
            iVar13 = (int)uVar4 % (iVar14 + 2) - iVar14;
          }
        }
        else if (iVar3 == 0) {
          iVar13 = 1;
        }
        else {
          uVar4 = FUN_004403f3();
          iVar13 = (int)uVar4 % iVar14 + 1;
        }
        iVar10 = iVar14 * 2;
        if (iVar10 < iVar14) {
          iVar11 = iVar10;
          if (1 - iVar14 != 0) {
            uVar4 = FUN_004403f3();
            iVar11 = (int)uVar4 % (1 - iVar14) + iVar10;
          }
        }
        else {
          iVar11 = iVar14;
          if (iVar14 + 1 != 0) {
            uVar4 = FUN_004403f3();
            iVar11 = (int)uVar4 % (iVar14 + 1) + iVar14;
          }
        }
        if (iVar11 < iVar13) {
          if (iVar3 < 2) {
            iVar13 = iVar3;
            if (iVar14 + 2 != 0) {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % (iVar14 + 2) - iVar14;
            }
          }
          else if (iVar3 == 0) {
            iVar13 = 1;
          }
          else {
            uVar4 = FUN_004403f3();
            iVar13 = (int)uVar4 % iVar14 + 1;
          }
          if (iVar10 < iVar14) {
            iVar11 = iVar10;
            if (1 - iVar14 != 0) {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % (1 - iVar14) + iVar10;
            }
          }
          else {
            iVar11 = iVar14;
            if (iVar14 + 1 != 0) {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % (iVar14 + 1) + iVar14;
            }
          }
          if (iVar13 - iVar11 != -1) {
            if (iVar3 < 2) {
              if (iVar14 + 2 != 0) {
                uVar4 = FUN_004403f3();
                iVar3 = (int)uVar4 % (iVar14 + 2) - iVar14;
              }
            }
            else if (iVar3 == 0) {
              iVar3 = 1;
            }
            else {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % iVar14 + 1;
            }
            iVar13 = iVar14 * 2;
            if (iVar13 < iVar14) {
              iVar10 = iVar13;
              if (1 - iVar14 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (1 - iVar14) + iVar13;
              }
            }
            else {
              iVar10 = iVar14;
              if (iVar14 + 1 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (iVar14 + 1) + iVar14;
              }
            }
            if (iVar13 < iVar14) {
              if (1 - iVar14 == 0) {
                iVar13 = iVar14 * 2;
              }
              else {
                uVar4 = FUN_004403f3();
                iVar13 = (int)uVar4 % (1 - iVar14) + iVar14 * 2;
              }
            }
            else {
              iVar13 = iVar14;
              if (iVar14 + 1 != 0) {
                uVar4 = FUN_004403f3();
                iVar13 = (int)uVar4 % (iVar14 + 1) + iVar14;
              }
            }
            uVar4 = FUN_004403f3();
            iVar10 = (int)uVar4 % ((iVar3 - iVar10) + 1);
            goto LAB_0043c80f;
          }
          if (iVar10 < iVar14) {
            iVar3 = iVar10;
            if (1 - iVar14 != 0) {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % (1 - iVar14) + iVar10;
            }
          }
          else {
            iVar3 = iVar14;
            if (iVar14 + 1 != 0) {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % (iVar14 + 1) + iVar14;
            }
          }
        }
        else {
          if (iVar10 < iVar14) {
            iVar13 = iVar10;
            if (1 - iVar14 != 0) {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % (1 - iVar14) + iVar10;
            }
          }
          else {
            iVar13 = iVar14;
            if (iVar14 + 1 != 0) {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % (iVar14 + 1) + iVar14;
            }
          }
          if (iVar3 < 2) {
            iVar11 = iVar3;
            if (iVar14 + 2 != 0) {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % (iVar14 + 2) - iVar14;
            }
          }
          else if (iVar3 == 0) {
            iVar11 = 1;
          }
          else {
            uVar4 = FUN_004403f3();
            iVar11 = (int)uVar4 % iVar14 + 1;
          }
          if (iVar13 - iVar11 == -1) {
            if (iVar3 < 2) {
              if (iVar14 + 2 != 0) {
                uVar4 = FUN_004403f3();
                iVar3 = (int)uVar4 % (iVar14 + 2) - iVar14;
              }
            }
            else if (iVar3 == 0) {
              iVar3 = 1;
            }
            else {
              uVar4 = FUN_004403f3();
              iVar3 = (int)uVar4 % iVar14 + 1;
            }
          }
          else {
            if (iVar10 < iVar14) {
              if (1 - iVar14 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (1 - iVar14) + iVar10;
              }
            }
            else {
              iVar10 = iVar14;
              if (iVar14 + 1 != 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % (iVar14 + 1) + iVar14;
              }
            }
            if (iVar3 < 2) {
              iVar11 = iVar3;
              if (iVar14 + 2 != 0) {
                uVar4 = FUN_004403f3();
                iVar11 = (int)uVar4 % (iVar14 + 2) - iVar14;
              }
            }
            else if (iVar3 == 0) {
              iVar11 = 1;
            }
            else {
              uVar4 = FUN_004403f3();
              iVar11 = (int)uVar4 % iVar14 + 1;
            }
            if (iVar3 < 2) {
              if (iVar14 + 2 == 0) {
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
                iVar13 = iVar3;
              }
              else {
                uVar4 = FUN_004403f3();
                iVar13 = (int)uVar4 % (iVar14 + 2) - iVar14;
                uVar4 = FUN_004403f3();
                iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
              }
            }
            else if (iVar3 == 0) {
              iVar13 = 1;
              uVar4 = FUN_004403f3();
              iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
            }
            else {
              uVar4 = FUN_004403f3();
              iVar13 = (int)uVar4 % iVar14 + 1;
              uVar4 = FUN_004403f3();
              iVar10 = (int)uVar4 % ((iVar10 - iVar11) + 1);
            }
LAB_0043c80f:
            iVar3 = iVar10 + iVar13;
          }
        }
        *local_c8[0] = iVar3;
      }
      pvVar2 = local_c0;
      iVar3 = *(int *)((int)local_c0 + 0x4f6c);
      iVar13 = *(int *)((int)local_c0 + 0x541c);
      if (iVar3 < iVar13) {
        if (iVar13 - iVar3 < 3) {
          *(int *)((int)local_c0 + 0x4f6c) = iVar3 + 1;
        }
        else {
          *(int *)((int)local_c0 + 0x4f6c) = iVar3 + 2;
        }
      }
      else if (iVar13 < iVar3) {
        if (iVar3 - iVar13 < 3) {
          *(int *)((int)local_c0 + 0x4f6c) = iVar3 + -1;
        }
        else {
          *(int *)((int)local_c0 + 0x4f6c) = iVar3 + -2;
        }
      }
      else {
        uVar4 = FUN_004403f3();
        *(int *)((int)pvVar2 + 0x541c) = (int)uVar4 % 100 + 1;
      }
      local_cc = local_cc + 1;
    } while (local_cc < *(int *)((int)this + 0x4f54));
  }
  piVar5 = (int *)FUN_00417e10((int *)local_c8,*(int *)((int)this + 0x4f58),
                               *(int *)((int)this + 0x4f5c));
  local_c0 = (void *)*piVar5;
  local_bc = piVar5[1];
  local_a8.bottom = DAT_004522c8;
  local_a8.left = DAT_004522bc;
  local_a8.top = DAT_004522c0;
  local_a8.right = DAT_004522c4;
  local_c8[0] = (int *)CONCAT31(local_c8[0]._1_3_,0x32);
  piVar5 = local_98;
  iVar16 = 0x4b;
  LVar12 = DAT_004522c4;
  do {
    bVar19 = (byte)local_c8[0];
    uVar4 = FUN_0040ec10(&DAT_00452268,LVar12,DAT_00450448,bVar19,bVar19,bVar19);
    *(short *)piVar5 = (short)uVar4;
    LVar12 = CONCAT31((int3)((uint)extraout_EDX >> 8),(char)local_c8[0] + '\x05');
    piVar5 = (int *)((int)piVar5 + 2);
    iVar16 = iVar16 + -1;
    local_c8[0] = (int *)CONCAT31(local_c8[0]._1_3_,(char)local_c8[0] + '\x05');
  } while (iVar16 != 0);
  if (*(int *)((int)this + 0x1c) == 0) {
    local_d4 = (undefined4 *)0x0;
  }
  else if (*(char *)((int)this + 0x9c) == '\0') {
    local_d4 = (undefined4 *)((int)this + 0x20);
    puVar17 = local_d4;
    for (iVar16 = 0x1f; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
    *local_d4 = 0x7c;
    do {
      iVar16 = (**(code **)(**(int **)((int)this + 0x1c) + 100))
                         (*(int **)((int)this + 0x1c),0,local_d4,0x800,0);
      if (iVar16 == 0) {
        *(undefined1 *)((int)this + 0x9c) = 1;
        goto LAB_0043c9a2;
      }
    } while (iVar16 == -0x7789fde4);
    local_d4 = (undefined4 *)0x0;
  }
  else {
    local_d4 = (undefined4 *)((int)this + 0x20);
  }
LAB_0043c9a2:
  local_cc = 0;
  if (0 < *(int *)((int)this + 0x4f54)) {
    piVar5 = (int *)((int)this + 0x4f6c);
    do {
      local_b8.top = piVar5[-1] / 2 + local_bc;
      local_b8.left = piVar5[-2] + (int)local_c0;
      local_b8.bottom = local_b8.top + 1;
      local_b8.right = *piVar5 / 7 + 2 + local_b8.left;
      BVar6 = IntersectRect(&local_b8,&local_a8,&local_b8);
      if (BVar6 != 0) {
        uVar4 = local_b8.right - local_b8.left;
        piVar18 = (int *)(local_d4[9] + (((int)local_d4[4] / 2) * local_b8.top + local_b8.left) * 2)
        ;
        iVar16 = *piVar5;
        iVar3 = iVar16 / 3;
        local_c8[0] = piVar18;
        if (iVar3 < iVar16) {
          iVar8 = iVar16 - iVar3;
          iVar16 = iVar3;
          if (iVar8 != -1) {
            iVar3 = *piVar5;
            iVar16 = iVar3 / 3;
            uVar9 = FUN_004403f3();
            iVar16 = (int)uVar9 % ((iVar3 - iVar16) + 1) + iVar16;
            piVar18 = local_c8[0];
          }
        }
        else if (iVar3 - iVar16 != -1) {
          iVar16 = *piVar5;
          uVar9 = FUN_004403f3();
          iVar16 = (int)uVar9 % ((iVar16 / 3 - iVar16) + 1) + iVar16;
        }
        if (*(char *)((int)this + 0x58c4) == '\0') {
          if (uVar4 != 0) {
            piVar15 = (int *)((int)local_98 + (iVar16 / 5 + 1) * 2);
            for (uVar9 = uVar4 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
              *piVar18 = *piVar15;
              piVar15 = piVar15 + 1;
              piVar18 = piVar18 + 1;
            }
            for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
              *(short *)piVar18 = (short)*piVar15;
              piVar15 = (int *)((int)piVar15 + 2);
              piVar18 = (int *)((int)piVar18 + 2);
            }
          }
        }
        else if (uVar4 != 0) {
          puVar7 = (undefined2 *)((int)local_98 + (iVar16 / 5 + (uVar4 - 1)) * 2);
          do {
            uVar1 = *puVar7;
            puVar7 = puVar7 + -1;
            *(undefined2 *)piVar18 = uVar1;
            piVar18 = (int *)((int)piVar18 + 2);
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      local_cc = local_cc + 1;
      piVar5 = piVar5 + 3;
    } while (local_cc < *(int *)((int)this + 0x4f54));
  }
  if (*(char *)((int)this + 0x9c) != '\0') {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(*(int **)((int)this + 0x1c),0);
    *(undefined1 *)((int)this + 0x9c) = 0;
  }
  return;
}


