
/* ==== FUN_0040c7a2 @ 0040c7a2 ==== 
 * signature: undefined __fastcall FUN_0040c7a2(int param_1, byte param_2)
 * body: 0040c7a2-0040c7a3
 */

void __fastcall FUN_0040c7a2(int param_1,byte param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  LPRECT ptVar8;
  int iVar9;
  LPRECT ptVar10;
  LPRECT lprc;
  byte in_AF;
  int unaff_retaddr;
  int *piStack00000010;
  LONG LVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  LONG LVar17;
  
  bVar1 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar1 * -6) & 0xffffff0f;
  puVar2 = (undefined4 *)
           CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)in_EAX >> 8) - bVar1,(char)uVar3));
  *puVar2 = 0x40c746;
  *puVar2 = 0x40c754;
  *puVar2 = 0x40c762;
  *(byte *)(unaff_retaddr + 0x55) = *(byte *)(unaff_retaddr + 0x55) | param_2;
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar3 = FUN_00432760(DAT_00452250,s_Credit_00450064);
    *(uint *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar3 = FUN_0040d110(param_1);
    *(uint *)(param_1 + 0x88) = uVar3;
    SetRect((LPRECT)(param_1 + 0x998),*(int *)(param_1 + 0x4c) + 0x7a,0,
            *(int *)(param_1 + 0x4c) + 0x7b,0x1e0);
    puVar2 = (undefined4 *)(param_1 + 0x898);
    ptVar10 = (LPRECT)(param_1 + 0x94);
    *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x4c) + 0x79;
    iVar9 = 0x40;
    do {
      SetRect(ptVar10,0,0,0,0x1e0);
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      ptVar10 = ptVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (*(int *)(param_1 + 0x88) == 0) {
      return;
    }
  }
  iVar9 = *(int *)(param_1 + 0x8c);
  if (iVar9 == 0) {
    piVar6 = (int *)(param_1 + 0x898);
    piVar4 = (int *)(param_1 + 0x9c);
    iVar9 = 0x40;
    do {
      iVar7 = *piVar4;
      if (iVar7 != 0) {
        if (iVar7 < *(int *)(param_1 + 0x998)) {
          OffsetRect((LPRECT)(piVar4 + -2),*piVar6,0);
        }
        else if (iVar7 != 0) {
          iVar7 = *(int *)(param_1 + 0x998) + (piVar4[-2] - iVar7);
          *(int *)(param_1 + 0x998) = iVar7;
          if (iVar7 < 0) {
            *(undefined4 *)(param_1 + 0x998) = 0;
          }
          piVar4[-2] = 0;
          *piVar4 = 0;
          *piVar6 = 0;
        }
      }
      piVar6 = piVar6 + 1;
      piVar4 = piVar4 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if ((*(int *)(param_1 + 0x9a8) < 1) &&
       (*(int *)(param_1 + 0x44) + -1 < *(int *)(param_1 + 0x894))) {
      iVar9 = 0;
      piVar6 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar6 == 0) {
          iVar7 = iVar9 * 0x10 + param_1;
          *(int *)(iVar7 + 0x49c) = *(int *)(param_1 + 0x894);
          uVar3 = FUN_004403f3();
          *(int *)(iVar7 + 0x494) = (*(int *)(iVar7 + 0x49c) - (int)uVar3 % 0x1d) + -4;
          *(undefined4 *)(iVar7 + 0x498) = 0;
          *(undefined4 *)((iVar9 + 0x4a) * 0x10 + param_1) = 0x1e0;
          *(int *)(iVar7 + 0x9c) = *(int *)(iVar7 + 0x49c) - *(int *)(iVar7 + 0x494);
          *(undefined4 *)(iVar7 + 0x94) = 0;
          *(undefined4 *)(iVar7 + 0x98) = 0;
          *(undefined4 *)((iVar9 + 10) * 0x10 + param_1) = 0x1e0;
          *(undefined4 *)(param_1 + 0x898 + iVar9 * 4) = 0x20;
          iVar9 = (*(int *)(param_1 + 0x894) - *(int *)(iVar7 + 0x49c)) + *(int *)(iVar7 + 0x494);
          if (iVar9 < 0) {
            *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x894) + -1;
          }
          else {
            *(int *)(param_1 + 0x894) = iVar9;
          }
          uVar3 = FUN_004403f3();
          *(int *)(param_1 + 0x9a8) = (int)uVar3 % 3 + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        piVar6 = piVar6 + 4;
      } while (iVar9 < 0x40);
    }
    else {
      *(int *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x9a8) + -1;
    }
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar6 = (int *)(param_1 + 0x998);
    iVar9 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x99c);
    piVar4 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar6;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e620(piVar5,iVar12,iVar13,iVar14,iVar15,piVar4,iVar9,iVar7);
    iVar9 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x99c);
    piVar4 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar6;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e620(piVar5,iVar12,iVar13,iVar14,iVar15,piVar4,iVar9,iVar7);
    iVar9 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x99c);
    piVar4 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar6;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar6 = (int *)FUN_004087f0();
    FUN_0040e620(piVar6,iVar12,iVar13,iVar14,iVar15,piVar4,iVar9,iVar7);
    piVar6 = (int *)(param_1 + 0x494);
    iVar9 = 0x40;
    do {
      if (piVar6[-0xfe] != 0) {
        iVar7 = *piVar6;
        iVar12 = piVar6[1];
        piVar4 = *(int **)(param_1 + 0x84);
        iVar13 = piVar6[-0x100];
        iVar14 = piVar6[-0xff];
        iVar15 = piVar6[-0xfe];
        iVar16 = piVar6[-0xfd];
        piVar5 = (int *)FUN_004087f0();
        FUN_0040e620(piVar5,iVar13,iVar14,iVar15,iVar16,piVar4,iVar7,iVar12);
      }
      piVar6 = piVar6 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (*(int *)(param_1 + 0x894) <= *(int *)(param_1 + 0x44) + 0x77) {
      iVar9 = 0;
      piVar6 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar6 != 0) {
          if (iVar9 < 0x40) {
            return;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        piVar6 = piVar6 + 4;
      } while (iVar9 < 0x40);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      *(undefined4 *)(param_1 + 0x90) = 100;
    }
  }
  else if (iVar9 == 1) {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar6 = (int *)(param_1 + 0x998);
    *(undefined4 *)(param_1 + 0x9a0) = 0x280;
    *piVar6 = 0;
    *(undefined4 *)(param_1 + 0x99c) = 0;
    *(undefined4 *)(param_1 + 0x9a4) = 0x1e0;
    iVar9 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x99c);
    piVar4 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar6;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e620(piVar5,iVar12,iVar13,iVar14,iVar15,piVar4,iVar9,iVar7);
    iVar9 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x99c);
    piVar4 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar6;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e620(piVar5,iVar12,iVar13,iVar14,iVar15,piVar4,iVar9,iVar7);
    iVar9 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x99c);
    piVar4 = *(int **)(param_1 + 0x84);
    iVar12 = *piVar6;
    iVar13 = *(int *)(param_1 + 0x99c);
    iVar14 = *(int *)(param_1 + 0x9a0);
    iVar15 = *(int *)(param_1 + 0x9a4);
    piVar6 = (int *)FUN_004087f0();
    FUN_0040e620(piVar6,iVar12,iVar13,iVar14,iVar15,piVar4,iVar9,iVar7);
    iVar9 = *(int *)(param_1 + 0x90) + -1;
    *(int *)(param_1 + 0x90) = iVar9;
    if (iVar9 < 1) {
      *(undefined4 *)(param_1 + 0x8c) = 2;
      puVar2 = (undefined4 *)(param_1 + 0x898);
      *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x4c) + 2;
      ptVar10 = (LPRECT)(param_1 + 0x94);
      iVar9 = 0x40;
      do {
        SetRect(ptVar10,0,0,0,0x1e0);
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        ptVar10 = ptVar10 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      return;
    }
  }
  else if (iVar9 == 2) {
    piVar6 = (int *)(param_1 + 0x898);
    piVar4 = (int *)(param_1 + 0x9c);
    iVar9 = 0x40;
    piStack00000010 = piVar6;
    do {
      if ((*piVar4 == 0) || (0x27f < *piVar4)) {
        piVar4[-2] = 0;
        *piVar4 = 0;
        *piVar6 = 0;
      }
      else {
        OffsetRect((LPRECT)(piVar4 + -2),*piVar6,0);
      }
      piVar6 = piVar6 + 1;
      piVar4 = piVar4 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if ((*(int *)(param_1 + 0x9a8) < 1) &&
       (*(int *)(param_1 + 0x44) + 0x13 < *(int *)(param_1 + 0x894))) {
      iVar9 = 0;
      piVar6 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar6 == 0) {
          iVar7 = iVar9 * 0x10 + param_1;
          piVar6 = (int *)(iVar7 + 0x494);
          *piVar6 = *(int *)(param_1 + 0x894);
          uVar3 = FUN_004403f3();
          *(int *)(iVar7 + 0x49c) = (int)uVar3 % 0x15 + 4 + *piVar6;
          *(undefined4 *)(iVar7 + 0x498) = 0;
          *(undefined4 *)((iVar9 + 0x4a) * 0x10 + param_1) = 0x1e0;
          *(int *)(iVar7 + 0x94) = *piVar6;
          *(undefined4 *)(iVar7 + 0x98) = *(undefined4 *)(iVar7 + 0x498);
          *(undefined4 *)(iVar7 + 0x9c) = *(undefined4 *)(iVar7 + 0x49c);
          *(undefined4 *)(iVar7 + 0xa0) = *(undefined4 *)(iVar7 + 0x4a0);
          *(undefined4 *)(param_1 + 0x898 + iVar9 * 4) = 0x40;
          iVar9 = *piVar6 + (*(int *)(param_1 + 0x894) - *(int *)(iVar7 + 0x49c));
          if (iVar9 < 0) {
            *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x894) + -1;
          }
          else {
            *(int *)(param_1 + 0x894) = iVar9;
          }
          if (*piVar6 < 0) {
            *(undefined4 *)(iVar7 + 0x9c) = 0;
            *(int *)(iVar7 + 0x94) = 0;
          }
          uVar3 = FUN_004403f3();
          *(int *)(param_1 + 0x9a8) = (int)uVar3 % 3 + 1;
          *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x894);
          break;
        }
        iVar9 = iVar9 + 1;
        piVar6 = piVar6 + 4;
      } while (iVar9 < 0x40);
    }
    else {
      *(int *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x9a8) + -1;
    }
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    ptVar10 = (LPRECT)(param_1 + 0x998);
    LVar17 = ptVar10->left;
    iVar9 = *(int *)(param_1 + 0x99c);
    piVar6 = *(int **)(param_1 + 0x84);
    LVar11 = ptVar10->left;
    iVar7 = *(int *)(param_1 + 0x99c);
    iVar12 = *(int *)(param_1 + 0x9a0);
    iVar13 = *(int *)(param_1 + 0x9a4);
    piVar4 = (int *)FUN_004087f0();
    FUN_0040e620(piVar4,LVar11,iVar7,iVar12,iVar13,piVar6,LVar17,iVar9);
    LVar17 = ptVar10->left;
    iVar9 = *(int *)(param_1 + 0x99c);
    piVar6 = *(int **)(param_1 + 0x84);
    LVar11 = ptVar10->left;
    iVar7 = *(int *)(param_1 + 0x99c);
    iVar12 = *(int *)(param_1 + 0x9a0);
    iVar13 = *(int *)(param_1 + 0x9a4);
    piVar4 = (int *)FUN_004087f0();
    FUN_0040e620(piVar4,LVar11,iVar7,iVar12,iVar13,piVar6,LVar17,iVar9);
    LVar17 = ptVar10->left;
    iVar9 = *(int *)(param_1 + 0x99c);
    piVar6 = *(int **)(param_1 + 0x84);
    LVar11 = ptVar10->left;
    iVar7 = *(int *)(param_1 + 0x99c);
    iVar12 = *(int *)(param_1 + 0x9a0);
    iVar13 = *(int *)(param_1 + 0x9a4);
    piVar4 = (int *)FUN_004087f0();
    FUN_0040e620(piVar4,LVar11,iVar7,iVar12,iVar13,piVar6,LVar17,iVar9);
    piVar6 = (int *)(param_1 + 0x494);
    iVar9 = 0x40;
    do {
      if (piVar6[-0xfe] != 0) {
        iVar7 = *piVar6;
        iVar12 = piVar6[1];
        piVar4 = *(int **)(param_1 + 0x84);
        iVar13 = piVar6[-0x100];
        iVar14 = piVar6[-0xff];
        iVar15 = piVar6[-0xfe];
        iVar16 = piVar6[-0xfd];
        piVar5 = (int *)FUN_004087f0();
        FUN_0040e620(piVar5,iVar13,iVar14,iVar15,iVar16,piVar4,iVar7,iVar12);
      }
      piVar6 = piVar6 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (*(int *)(param_1 + 0x894) <= *(int *)(param_1 + 0x44) + 0x13) {
      lprc = (LPRECT)(param_1 + 0x94);
      iVar9 = 0;
      ptVar8 = lprc;
      do {
        if (0 < ptVar8->left) {
          if (iVar9 < 0x40) {
            return;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        ptVar8 = ptVar8 + 1;
      } while (iVar9 < 0x40);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      uVar3 = FUN_0040d110(param_1);
      *(uint *)(param_1 + 0x88) = uVar3;
      if (uVar3 == 0) {
        uVar3 = FUN_00432760(DAT_00452250,s_Credit_00450064);
        *(uint *)(param_1 + 0x88) = uVar3;
        uVar3 = FUN_0040d110(param_1);
        *(uint *)(param_1 + 0x88) = uVar3;
      }
      SetRect(ptVar10,*(int *)(param_1 + 0x4c) + 0x7a,0,*(int *)(param_1 + 0x4c) + 0x7b,0x1e0);
      iVar9 = 0x40;
      *(int *)(param_1 + 0x894) = *(int *)(param_1 + 0x4c) + 0x79;
      piVar6 = piStack00000010;
      do {
        SetRect(lprc,0,0,0,0x1e0);
        *piVar6 = 0;
        piVar6 = piVar6 + 1;
        lprc = lprc + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      return;
    }
  }
  return;
}


