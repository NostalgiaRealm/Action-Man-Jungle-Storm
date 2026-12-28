
/* ==== FUN_0040c7c0 @ 0040c7c0 ==== 
 * signature: undefined __fastcall FUN_0040c7c0(int param_1)
 * body: 0040c7c0-0040d101
 */

void __fastcall FUN_0040c7c0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  LPRECT ptVar7;
  int iVar8;
  LPRECT ptVar9;
  LPRECT lprc;
  undefined4 *puVar10;
  LONG LVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  LONG LVar17;
  
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar1 = FUN_00432760(DAT_00452250,s_Credit_00450064);
    *(uint *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar1 = FUN_0040d110(param_1);
    *(uint *)(param_1 + 0x88) = uVar1;
    SetRect((LPRECT)(param_1 + 0x998),*(int *)(param_1 + 0x4c) + 0x7a,0,
            *(int *)(param_1 + 0x4c) + 0x7b,0x1e0);
    puVar10 = (undefined4 *)(param_1 + 0x898);
    ptVar9 = (LPRECT)(param_1 + 0x94);
    *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x4c) + 0x79;
    iVar8 = 0x40;
    do {
      SetRect(ptVar9,0,0,0,0x1e0);
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      ptVar9 = ptVar9 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*(int *)(param_1 + 0x88) == 0) {
      return;
    }
  }
  iVar8 = *(int *)(param_1 + 0x8c);
  if (iVar8 == 0) {
    piVar5 = (int *)(param_1 + 0x898);
    piVar2 = (int *)(param_1 + 0x9c);
    iVar8 = 0x40;
    do {
      iVar6 = *piVar2;
      if (iVar6 != 0) {
        if (iVar6 < *(int *)(param_1 + 0x998)) {
          OffsetRect((LPRECT)(piVar2 + -2),*piVar5,0);
        }
        else if (iVar6 != 0) {
          iVar6 = *(int *)(param_1 + 0x998) + (piVar2[-2] - iVar6);
          *(int *)(param_1 + 0x998) = iVar6;
          if (iVar6 < 0) {
            *(undefined4 *)(param_1 + 0x998) = 0;
          }
          piVar2[-2] = 0;
          *piVar2 = 0;
          *piVar5 = 0;
        }
      }
      piVar5 = piVar5 + 1;
      piVar2 = piVar2 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if ((*(int *)(param_1 + 0x9a8) < 1) &&
       (*(int *)(param_1 + 0x44) + -1 < *(int *)(param_1 + 0x894))) {
      iVar8 = 0;
      piVar5 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar5 == 0) {
          iVar6 = iVar8 * 0x10 + param_1;
          *(int *)(iVar6 + 0x49c) = *(int *)(param_1 + 0x894);
          uVar1 = FUN_004403f3();
          *(int *)(iVar6 + 0x494) = (*(int *)(iVar6 + 0x49c) - (int)uVar1 % 0x1d) + -4;
          *(undefined4 *)(iVar6 + 0x498) = 0;
          *(undefined4 *)((iVar8 + 0x4a) * 0x10 + param_1) = 0x1e0;
          *(int *)(iVar6 + 0x9c) = *(int *)(iVar6 + 0x49c) - *(int *)(iVar6 + 0x494);
          *(undefined4 *)(iVar6 + 0x94) = 0;
          *(undefined4 *)(iVar6 + 0x98) = 0;
          *(undefined4 *)((iVar8 + 10) * 0x10 + param_1) = 0x1e0;
          *(undefined4 *)(param_1 + 0x898 + iVar8 * 4) = 0x20;
          iVar8 = (*(int *)(param_1 + 0x894) - *(int *)(iVar6 + 0x49c)) + *(int *)(iVar6 + 0x494);
          if (iVar8 < 0) {
            *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x894) + -1;
          }
          else {
            *(int *)(param_1 + 0x894) = iVar8;
          }
          uVar1 = FUN_004403f3();
          *(int *)(param_1 + 0x9a8) = (int)uVar1 % 3 + 1;
          break;
        }
        iVar8 = iVar8 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar8 < 0x40);
    }
    else {
      *(int *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x9a8) + -1;
    }
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar5 = (int *)(param_1 + 0x998);
    iVar8 = *piVar5;
    iVar6 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar5;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,iVar12,iVar13,iVar14,iVar15,piVar2,iVar8,iVar6);
    iVar8 = *piVar5;
    iVar6 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar5;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,iVar12,iVar13,iVar14,iVar15,piVar2,iVar8,iVar6);
    iVar8 = *piVar5;
    iVar6 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar5;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e620(piVar5,iVar12,iVar13,iVar14,iVar15,piVar2,iVar8,iVar6);
    piVar5 = (int *)(param_1 + 0x494);
    iVar8 = 0x40;
    do {
      if (piVar5[-0xfe] != 0) {
        iVar6 = *piVar5;
        iVar12 = piVar5[1];
        piVar2 = *(int **)(param_1 + 0x84);
        iVar13 = piVar5[-0x100];
        iVar14 = piVar5[-0xff];
        iVar15 = piVar5[-0xfe];
        iVar16 = piVar5[-0xfd];
        piVar3 = (int *)FUN_004087f0();
        FUN_0040e620(piVar3,iVar13,iVar14,iVar15,iVar16,piVar2,iVar6,iVar12);
      }
      piVar5 = piVar5 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*(int *)(param_1 + 0x894) <= *(int *)(param_1 + 0x44) + 0x77) {
      iVar8 = 0;
      piVar5 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar5 != 0) {
          if (iVar8 < 0x40) {
            return;
          }
          break;
        }
        iVar8 = iVar8 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar8 < 0x40);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      *(undefined4 *)(param_1 + 0x90) = 100;
    }
  }
  else if (iVar8 == 1) {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar5 = (int *)(param_1 + 0x998);
    *(undefined4 *)(param_1 + 0x9a0) = 0x280;
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0x99c) = 0;
    *(undefined4 *)(param_1 + 0x9a4) = 0x1e0;
    iVar8 = *piVar5;
    iVar6 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar5;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,iVar12,iVar13,iVar14,iVar15,piVar2,iVar8,iVar6);
    iVar8 = *piVar5;
    iVar6 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar5;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,iVar12,iVar13,iVar14,iVar15,piVar2,iVar8,iVar6);
    iVar8 = *piVar5;
    iVar6 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar5;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e620(piVar5,iVar12,iVar13,iVar14,iVar15,piVar2,iVar8,iVar6);
    iVar8 = *(int *)(param_1 + 0x90) + -1;
    *(int *)(param_1 + 0x90) = iVar8;
    if (iVar8 < 1) {
      *(undefined4 *)(param_1 + 0x8c) = 2;
      puVar10 = (undefined4 *)(param_1 + 0x898);
      *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x4c) + 2;
      ptVar9 = (LPRECT)(param_1 + 0x94);
      iVar8 = 0x40;
      do {
        SetRect(ptVar9,0,0,0,0x1e0);
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
        ptVar9 = ptVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return;
    }
  }
  else if (iVar8 == 2) {
    piVar5 = (int *)(param_1 + 0x898);
    piVar2 = (int *)(param_1 + 0x9c);
    iVar8 = 0x40;
    piVar3 = piVar5;
    do {
      if ((*piVar2 == 0) || (0x27f < *piVar2)) {
        piVar2[-2] = 0;
        *piVar2 = 0;
        *piVar3 = 0;
      }
      else {
        OffsetRect((LPRECT)(piVar2 + -2),*piVar3,0);
      }
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if ((*(int *)(param_1 + 0x9a8) < 1) &&
       (*(int *)(param_1 + 0x44) + 0x13 < *(int *)(param_1 + 0x894))) {
      iVar8 = 0;
      piVar2 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar2 == 0) {
          iVar6 = iVar8 * 0x10 + param_1;
          piVar2 = (int *)(iVar6 + 0x494);
          *piVar2 = *(int *)(param_1 + 0x894);
          uVar1 = FUN_004403f3();
          *(int *)(iVar6 + 0x49c) = (int)uVar1 % 0x15 + 4 + *piVar2;
          *(undefined4 *)(iVar6 + 0x498) = 0;
          *(undefined4 *)((iVar8 + 0x4a) * 0x10 + param_1) = 0x1e0;
          *(int *)(iVar6 + 0x94) = *piVar2;
          *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(iVar6 + 0x498);
          *(undefined4 *)(iVar6 + 0x9c) = *(undefined4 *)(iVar6 + 0x49c);
          *(undefined4 *)(iVar6 + 0xa0) = *(undefined4 *)(iVar6 + 0x4a0);
          *(undefined4 *)(param_1 + 0x898 + iVar8 * 4) = 0x40;
          iVar8 = *piVar2 + (*(int *)(param_1 + 0x894) - *(int *)(iVar6 + 0x49c));
          if (iVar8 < 0) {
            *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x894) + -1;
          }
          else {
            *(int *)(param_1 + 0x894) = iVar8;
          }
          if (*piVar2 < 0) {
            *(undefined4 *)(iVar6 + 0x9c) = 0;
            *(int *)(iVar6 + 0x94) = 0;
          }
          uVar1 = FUN_004403f3();
          *(int *)(param_1 + 0x9a8) = (int)uVar1 % 3 + 1;
          *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x894);
          break;
        }
        iVar8 = iVar8 + 1;
        piVar2 = piVar2 + 4;
      } while (iVar8 < 0x40);
    }
    else {
      *(int *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x9a8) + -1;
    }
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    ptVar9 = (LPRECT)(param_1 + 0x998);
    LVar17 = ptVar9->left;
    iVar8 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    LVar11 = ptVar9->left;
    iVar6 = *(int *)(param_1 + 0x99c);
    iVar12 = *(int *)(param_1 + 0x9a0);
    iVar13 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,LVar11,iVar6,iVar12,iVar13,piVar2,LVar17,iVar8);
    LVar17 = ptVar9->left;
    iVar8 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    LVar11 = ptVar9->left;
    iVar6 = *(int *)(param_1 + 0x99c);
    iVar12 = *(int *)(param_1 + 0x9a0);
    iVar13 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,LVar11,iVar6,iVar12,iVar13,piVar2,LVar17,iVar8);
    LVar17 = ptVar9->left;
    iVar8 = *(int *)(param_1 + 0x99c);
    piVar2 = *(int **)(param_1 + 0x84);
    LVar11 = ptVar9->left;
    iVar6 = *(int *)(param_1 + 0x99c);
    iVar12 = *(int *)(param_1 + 0x9a0);
    iVar13 = *(int *)(param_1 + 0x9a4);
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e620(piVar3,LVar11,iVar6,iVar12,iVar13,piVar2,LVar17,iVar8);
    piVar2 = (int *)(param_1 + 0x494);
    iVar8 = 0x40;
    do {
      if (piVar2[-0xfe] != 0) {
        iVar6 = *piVar2;
        iVar12 = piVar2[1];
        piVar3 = *(int **)(param_1 + 0x84);
        iVar13 = piVar2[-0x100];
        iVar14 = piVar2[-0xff];
        iVar15 = piVar2[-0xfe];
        iVar16 = piVar2[-0xfd];
        piVar4 = (int *)FUN_004087f0();
        FUN_0040e620(piVar4,iVar13,iVar14,iVar15,iVar16,piVar3,iVar6,iVar12);
      }
      piVar2 = piVar2 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*(int *)(param_1 + 0x894) <= *(int *)(param_1 + 0x44) + 0x13) {
      lprc = (LPRECT)(param_1 + 0x94);
      iVar8 = 0;
      ptVar7 = lprc;
      do {
        if (0 < ptVar7->left) {
          if (iVar8 < 0x40) {
            return;
          }
          break;
        }
        iVar8 = iVar8 + 1;
        ptVar7 = ptVar7 + 1;
      } while (iVar8 < 0x40);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      uVar1 = FUN_0040d110(param_1);
      *(uint *)(param_1 + 0x88) = uVar1;
      if (uVar1 == 0) {
        uVar1 = FUN_00432760(DAT_00452250,s_Credit_00450064);
        *(uint *)(param_1 + 0x88) = uVar1;
        uVar1 = FUN_0040d110(param_1);
        *(uint *)(param_1 + 0x88) = uVar1;
      }
      SetRect(ptVar9,*(int *)(param_1 + 0x4c) + 0x7a,0,*(int *)(param_1 + 0x4c) + 0x7b,0x1e0);
      iVar8 = 0x40;
      *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x4c) + 0x79;
      do {
        SetRect(lprc,0,0,0,0x1e0);
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
        lprc = lprc + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return;
    }
  }
  return;
}


