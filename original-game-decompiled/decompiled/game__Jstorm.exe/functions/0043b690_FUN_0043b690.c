
/* ==== FUN_0043b690 @ 0043b690 ==== 
 * signature: undefined __thiscall FUN_0043b690(void * this, int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043b690-0043bf39
 */

void __thiscall
FUN_0043b690(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar5 = 100;
  *(undefined4 *)((int)this + 0x4f54) = 0;
  *(undefined4 *)((int)this + 0x4f58) = 0;
  *(undefined4 *)((int)this + 0x4f5c) = 0;
  *(undefined4 *)((int)this + 0x4f60) = 0;
  puVar2 = (undefined4 *)((int)this + 0x4f68);
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[299] = 0;
    puVar2[300] = 0;
    puVar2[0x12d] = 0;
    puVar2 = puVar2 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(int *)((int)this + 0x4f54) = param_1;
  if (100 < param_1) {
    *(undefined4 *)((int)this + 0x4f54) = 100;
  }
  uVar1 = *(uint *)((int)this + 0x4f54);
  uVar3 = uVar1 & 0x80000001;
  bVar11 = uVar3 == 0;
  if ((int)uVar3 < 0) {
    bVar11 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar11) {
    *(undefined1 *)((int)this + 0x58c4) = 0;
  }
  else {
    *(undefined1 *)((int)this + 0x58c4) = 1;
  }
  *(int *)((int)this + 0x4f60) = param_4;
  *(undefined4 *)((int)this + 0x4f58) = param_2;
  *(undefined4 *)((int)this + 0x4f5c) = param_3;
  iVar5 = uVar1 * 5;
  param_4 = 0;
  iVar7 = (int)uVar1 / 2 + uVar1;
  if (0 < (int)uVar1) {
    iVar4 = -iVar7;
    do {
      if (iVar5 < 1) {
        iVar9 = uVar1 * -5 + 2;
        iVar10 = iVar5;
        if (iVar9 != 0) {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % iVar9 + iVar5;
        }
      }
      else if (iVar5 == 0) {
        iVar10 = 1;
      }
      else {
        uVar3 = FUN_004403f3();
        iVar10 = (int)uVar3 % iVar5 + 1;
      }
      *(int *)((int)this + param_4 * 0xc + 0x4f64) = iVar10;
      if (iVar4 < 2) {
        iVar10 = iVar4;
        if (iVar7 + 2 != 0) {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
        }
      }
      else if (iVar4 == 0) {
        iVar10 = 1;
      }
      else {
        uVar3 = FUN_004403f3();
        iVar10 = (int)uVar3 % iVar7 + 1;
      }
      iVar9 = iVar7 * 2;
      if (iVar9 < iVar7) {
        iVar6 = iVar9;
        if (1 - iVar7 != 0) {
          uVar3 = FUN_004403f3();
          iVar6 = (int)uVar3 % (1 - iVar7) + iVar9;
        }
      }
      else {
        iVar6 = iVar7;
        if (iVar7 + 1 != 0) {
          uVar3 = FUN_004403f3();
          iVar6 = (int)uVar3 % (iVar7 + 1) + iVar7;
        }
      }
      if (iVar6 < iVar10) {
        if (iVar4 < 2) {
          iVar10 = iVar4;
          if (iVar7 + 2 != 0) {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
          }
        }
        else if (iVar4 == 0) {
          iVar10 = 1;
        }
        else {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % iVar7 + 1;
        }
        if (iVar9 < iVar7) {
          iVar6 = iVar9;
          if (1 - iVar7 != 0) {
            uVar3 = FUN_004403f3();
            iVar6 = (int)uVar3 % (1 - iVar7) + iVar9;
          }
        }
        else {
          iVar6 = iVar7;
          if (iVar7 + 1 != 0) {
            uVar3 = FUN_004403f3();
            iVar6 = (int)uVar3 % (iVar7 + 1) + iVar7;
          }
        }
        if (iVar10 - iVar6 != -1) {
          if (iVar4 < 2) {
            iVar10 = iVar4;
            if (iVar7 + 2 != 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
            }
          }
          else if (iVar4 == 0) {
            iVar10 = 1;
          }
          else {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % iVar7 + 1;
          }
          iVar9 = iVar7 * 2;
          if (iVar9 < iVar7) {
            iVar6 = iVar9;
            if (1 - iVar7 != 0) {
              uVar3 = FUN_004403f3();
              iVar6 = (int)uVar3 % (1 - iVar7) + iVar9;
            }
          }
          else {
            iVar6 = iVar7;
            if (iVar7 + 1 != 0) {
              uVar3 = FUN_004403f3();
              iVar6 = (int)uVar3 % (iVar7 + 1) + iVar7;
            }
          }
          if (iVar9 < iVar7) {
            if (1 - iVar7 == 0) {
              iVar8 = iVar7 * 2;
            }
            else {
              uVar3 = FUN_004403f3();
              iVar8 = (int)uVar3 % (1 - iVar7) + iVar7 * 2;
            }
          }
          else {
            iVar8 = iVar7;
            if (iVar7 + 1 != 0) {
              uVar3 = FUN_004403f3();
              iVar8 = (int)uVar3 % (iVar7 + 1) + iVar7;
            }
          }
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % ((iVar10 - iVar6) + 1);
          goto LAB_0043bb22;
        }
        if (iVar9 < iVar7) {
          if (1 - iVar7 != 0) {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % (1 - iVar7) + iVar9;
          }
        }
        else {
          iVar9 = iVar7;
          if (iVar7 + 1 != 0) {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % (iVar7 + 1) + iVar7;
          }
        }
      }
      else {
        if (iVar9 < iVar7) {
          iVar10 = iVar9;
          if (1 - iVar7 != 0) {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % (1 - iVar7) + iVar9;
          }
        }
        else {
          iVar10 = iVar7;
          if (iVar7 + 1 != 0) {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % (iVar7 + 1) + iVar7;
          }
        }
        if (iVar4 < 2) {
          iVar6 = iVar4;
          if (iVar7 + 2 != 0) {
            uVar3 = FUN_004403f3();
            iVar6 = (int)uVar3 % (iVar7 + 2) - iVar7;
          }
        }
        else if (iVar4 == 0) {
          iVar6 = 1;
        }
        else {
          uVar3 = FUN_004403f3();
          iVar6 = (int)uVar3 % iVar7 + 1;
        }
        if (iVar10 - iVar6 == -1) {
          if (iVar4 < 2) {
            iVar9 = iVar4;
            if (iVar7 + 2 != 0) {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (iVar7 + 2) - iVar7;
            }
          }
          else if (iVar4 == 0) {
            iVar9 = 1;
          }
          else {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % iVar7 + 1;
          }
        }
        else {
          if (iVar9 < iVar7) {
            if (1 - iVar7 != 0) {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (1 - iVar7) + iVar9;
            }
          }
          else {
            iVar9 = iVar7;
            if (iVar7 + 1 != 0) {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (iVar7 + 1) + iVar7;
            }
          }
          if (iVar4 < 2) {
            iVar10 = iVar4;
            if (iVar7 + 2 != 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
            }
          }
          else if (iVar4 == 0) {
            iVar10 = 1;
          }
          else {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % iVar7 + 1;
          }
          if (iVar4 < 2) {
            if (iVar7 + 2 == 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % ((iVar9 - iVar10) + 1);
              iVar8 = iVar4;
            }
            else {
              uVar3 = FUN_004403f3();
              iVar8 = (int)uVar3 % (iVar7 + 2) - iVar7;
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % ((iVar9 - iVar10) + 1);
            }
          }
          else if (iVar4 == 0) {
            iVar8 = 1;
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % ((iVar9 - iVar10) + 1);
          }
          else {
            uVar3 = FUN_004403f3();
            iVar8 = (int)uVar3 % iVar7 + 1;
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % ((iVar9 - iVar10) + 1);
          }
LAB_0043bb22:
          iVar9 = iVar10 + iVar8;
        }
      }
      *(int *)((int)this + (param_4 * 3 + 0x13da) * 4) = iVar9;
      uVar3 = FUN_004403f3();
      *(int *)((int)this + param_4 * 0xc + 0x4f6c) = (int)uVar3 % 100 + 1;
      if (iVar5 < 1) {
        iVar9 = uVar1 * -5 + 2;
        iVar10 = iVar5;
        if (iVar9 != 0) {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % iVar9 + iVar5;
        }
      }
      else if (iVar5 == 0) {
        iVar10 = 1;
      }
      else {
        uVar3 = FUN_004403f3();
        iVar10 = (int)uVar3 % iVar5 + 1;
      }
      *(int *)((int)this + param_4 * 0xc + 0x5414) = iVar10;
      if (iVar4 < 2) {
        iVar10 = iVar4;
        if (iVar7 + 2 != 0) {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
        }
      }
      else if (iVar4 == 0) {
        iVar10 = 1;
      }
      else {
        uVar3 = FUN_004403f3();
        iVar10 = (int)uVar3 % iVar7 + 1;
      }
      iVar9 = iVar7 * 2;
      if (iVar9 < iVar7) {
        iVar6 = iVar9;
        if (1 - iVar7 != 0) {
          uVar3 = FUN_004403f3();
          iVar6 = (int)uVar3 % (1 - iVar7) + iVar9;
        }
      }
      else {
        iVar6 = iVar7;
        if (iVar7 + 1 != 0) {
          uVar3 = FUN_004403f3();
          iVar6 = (int)uVar3 % (iVar7 + 1) + iVar7;
        }
      }
      if (iVar6 < iVar10) {
        if (iVar4 < 2) {
          iVar10 = iVar4;
          if (iVar7 + 2 != 0) {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
          }
        }
        else if (iVar4 == 0) {
          iVar10 = 1;
        }
        else {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % iVar7 + 1;
        }
        if (iVar9 < iVar7) {
          iVar6 = iVar9;
          if (1 - iVar7 != 0) {
            uVar3 = FUN_004403f3();
            iVar6 = (int)uVar3 % (1 - iVar7) + iVar9;
          }
        }
        else {
          iVar6 = iVar7;
          if (iVar7 + 1 != 0) {
            uVar3 = FUN_004403f3();
            iVar6 = (int)uVar3 % (iVar7 + 1) + iVar7;
          }
        }
        if (iVar10 - iVar6 != -1) {
          if (iVar4 < 2) {
            iVar10 = iVar4;
            if (iVar7 + 2 != 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
            }
          }
          else if (iVar4 == 0) {
            iVar10 = 1;
          }
          else {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % iVar7 + 1;
          }
          iVar9 = iVar7 * 2;
          if (iVar9 < iVar7) {
            iVar6 = iVar9;
            if (1 - iVar7 != 0) {
              uVar3 = FUN_004403f3();
              iVar6 = (int)uVar3 % (1 - iVar7) + iVar9;
            }
          }
          else {
            iVar6 = iVar7;
            if (iVar7 + 1 != 0) {
              uVar3 = FUN_004403f3();
              iVar6 = (int)uVar3 % (iVar7 + 1) + iVar7;
            }
          }
          if (iVar9 < iVar7) {
            if (1 - iVar7 == 0) {
              iVar9 = iVar7 * 2;
            }
            else {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (1 - iVar7) + iVar7 * 2;
            }
          }
          else {
            iVar9 = iVar7;
            if (iVar7 + 1 != 0) {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (iVar7 + 1) + iVar7;
            }
          }
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % ((iVar10 - iVar6) + 1);
          goto LAB_0043bef1;
        }
        if (iVar9 < iVar7) {
          if (1 - iVar7 != 0) {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % (1 - iVar7) + iVar9;
          }
        }
        else {
          iVar9 = iVar7;
          if (iVar7 + 1 != 0) {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % (iVar7 + 1) + iVar7;
          }
        }
      }
      else {
        if (iVar9 < iVar7) {
          if (1 - iVar7 != 0) {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % (1 - iVar7) + iVar9;
          }
        }
        else {
          iVar9 = iVar7;
          if (iVar7 + 1 != 0) {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % (iVar7 + 1) + iVar7;
          }
        }
        if (iVar4 < 2) {
          iVar10 = iVar4;
          if (iVar7 + 2 != 0) {
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % (iVar7 + 2) - iVar7;
          }
        }
        else if (iVar4 == 0) {
          iVar10 = 1;
        }
        else {
          uVar3 = FUN_004403f3();
          iVar10 = (int)uVar3 % iVar7 + 1;
        }
        if (iVar9 - iVar10 == -1) {
          if (iVar4 < 2) {
            iVar9 = iVar4;
            if (iVar7 + 2 != 0) {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (iVar7 + 2) - iVar7;
            }
          }
          else if (iVar4 == 0) {
            iVar9 = 1;
          }
          else {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % iVar7 + 1;
          }
        }
        else {
          if (iVar7 * 2 < iVar7) {
            iVar10 = iVar7 * 2;
            if (1 - iVar7 != 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % (1 - iVar7) + iVar7 * 2;
            }
          }
          else {
            iVar10 = iVar7;
            if (iVar7 + 1 != 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % (iVar7 + 1) + iVar7;
            }
          }
          if (iVar4 < 2) {
            iVar6 = iVar4;
            if (iVar7 + 2 != 0) {
              uVar3 = FUN_004403f3();
              iVar6 = (int)uVar3 % (iVar7 + 2) - iVar7;
            }
          }
          else if (iVar4 == 0) {
            iVar6 = 1;
          }
          else {
            uVar3 = FUN_004403f3();
            iVar6 = (int)uVar3 % iVar7 + 1;
          }
          if (iVar4 < 2) {
            if (iVar7 + 2 == 0) {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % ((iVar10 - iVar6) + 1);
              iVar9 = iVar4;
            }
            else {
              uVar3 = FUN_004403f3();
              iVar9 = (int)uVar3 % (iVar7 + 2) - iVar7;
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % ((iVar10 - iVar6) + 1);
            }
          }
          else if (iVar4 == 0) {
            iVar9 = 1;
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % ((iVar10 - iVar6) + 1);
          }
          else {
            uVar3 = FUN_004403f3();
            iVar9 = (int)uVar3 % iVar7 + 1;
            uVar3 = FUN_004403f3();
            iVar10 = (int)uVar3 % ((iVar10 - iVar6) + 1);
          }
LAB_0043bef1:
          iVar9 = iVar10 + iVar9;
        }
      }
      *(int *)((int)this + (param_4 * 3 + 0x1506) * 4) = iVar9;
      uVar3 = FUN_004403f3();
      iVar10 = param_4 + 1;
      *(int *)((int)this + param_4 * 0xc + 0x541c) = (int)uVar3 % 100 + 1;
      param_4 = iVar10;
    } while (iVar10 < *(int *)((int)this + 0x4f54));
  }
  return;
}


