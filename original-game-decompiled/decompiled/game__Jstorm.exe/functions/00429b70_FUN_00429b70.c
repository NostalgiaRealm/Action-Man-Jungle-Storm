
/* ==== FUN_00429b70 @ 00429b70 ==== 
 * signature: undefined __fastcall FUN_00429b70(int param_1)
 * body: 00429b70-00429fbd
 */

void __fastcall FUN_00429b70(int param_1)

{
  void *pvVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_18;
  
  if (*(char *)(param_1 + 0xd4) != '\0') goto LAB_00429c23;
  iVar7 = *(int *)(param_1 + 0xd8);
  if (iVar7 == 0) {
    cVar4 = FUN_00408df0(s_Hasbro_00450c00);
    if (cVar4 == '\0') goto LAB_00429bac;
  }
  else if (iVar7 == 1) {
LAB_00429bac:
    uVar5 = FUN_00408e30();
    if (((char)uVar5 != '\0') || (cVar4 = FUN_00408df0(&DAT_00450bfc), cVar4 == '\0'))
    goto LAB_00429bc9;
  }
  else {
    if (iVar7 == 2) {
LAB_00429bc9:
      *(undefined4 *)(param_1 + 0xd8) = 2;
      cVar4 = FUN_00408df0(s_Intro_00450bf4);
      if (cVar4 != '\0') goto LAB_00429c08;
    }
    *(undefined1 *)(param_1 + 0xd4) = 1;
    FUN_00408ec0(*(int *)(param_1 + 0x54));
    FUN_00410020(*(int *)(DAT_00451d10 + 0x1bc));
  }
LAB_00429c08:
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  if (*(char *)(param_1 + 0xd4) == '\0') {
    return;
  }
LAB_00429c23:
  *(undefined1 *)(param_1 + 0x3c) = 1;
  FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
  FUN_0040eaf0(*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),0);
  iVar7 = *(int *)((int)*(void **)(param_1 + 0x58) + 0x5a4);
  FUN_00408890(*(void **)(param_1 + 0x58),0,0,*(int *)(param_1 + 0x30),iVar7,0,(int *)0x0,'\0','\0')
  ;
  pvVar1 = *(void **)(param_1 + 0x60);
  iVar10 = iVar7 + *(int *)((int)pvVar1 + 0x5a4);
  iVar8 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 100);
  FUN_00408960(pvVar1,0,0,iVar8,*(int *)((int)pvVar1 + 0x5a4),*(int *)(param_1 + 100),iVar7,
               *(int *)(param_1 + 0x30),iVar10,0,(int *)0x0,0,0);
  if (0 < *(int *)(param_1 + 100)) {
    pvVar1 = *(void **)(param_1 + 0x60);
    FUN_00408960(pvVar1,iVar8,0,*(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),0,iVar7,
                 *(int *)((int)pvVar1 + 0x5a0) - iVar8,iVar10,0,(int *)0x0,0,0);
  }
  iVar7 = *(int *)(param_1 + 0x68) + 1;
  *(int *)(param_1 + 0x68) = iVar7;
  if (2 < iVar7) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    iVar7 = *(int *)(param_1 + 100) + -1;
    *(int *)(param_1 + 100) = iVar7;
    if (iVar7 < 0) {
      *(undefined4 *)(param_1 + 100) = 0x27f;
    }
  }
  FUN_00408890(*(void **)(param_1 + 0x5c),0,
               *(int *)(param_1 + 0x34) - *(int *)((int)*(void **)(param_1 + 0x5c) + 0x5a4),
               *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),0,(int *)0x0,'\0','\0');
  bVar3 = false;
  piVar9 = (int *)(param_1 + 0x70);
  local_18 = 4;
  do {
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x518) == 0) {
      FUN_004128f0(iVar7);
    }
    if (piVar9[4] < *(int *)(*(int *)(iVar7 + 0x518) + 0x18)) {
      iVar7 = *piVar9;
      iVar8 = piVar9[8];
      iVar10 = piVar9[0xc];
      iVar2 = *(int *)(iVar7 + 0x5a0);
      if (*(int *)(iVar7 + 0x518) == 0) {
        FUN_004128f0(iVar7);
      }
      FUN_00408a10((void *)*piVar9,iVar8,iVar10,iVar2 + iVar8,
                   *(int *)(iVar7 + 0x5a4) / *(int *)(*(int *)(iVar7 + 0x518) + 0x18) + iVar10,
                   piVar9[4],(int *)0x0);
      if (piVar9[4] == 3) {
        *(undefined4 *)(*(int *)(DAT_00451d10 + 0x120) + 0x1cc0) = 1;
      }
      bVar3 = true;
      piVar9[4] = piVar9[4] + 1;
    }
    piVar9 = piVar9 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  if (!bVar3) {
    iVar7 = 0;
    piVar9 = (int *)(param_1 + 0x80);
    do {
      iVar8 = piVar9[-4];
      if (*(int *)(iVar8 + 0x518) == 0) {
        FUN_004128f0(iVar8);
      }
      if (((*(int *)(*(int *)(iVar8 + 0x518) + 0x18) <= *piVar9) &&
          (uVar6 = FUN_004403f3(), (int)uVar6 % 0x78 + 1 < 2)) &&
         (uVar6 = FUN_004403f3(), (int)uVar6 % 0x78 + 1 < 0x32)) {
        *(undefined4 *)(param_1 + 0x80 + iVar7 * 4) = 0;
        uVar6 = FUN_004403f3();
        *(int *)(param_1 + 0x90 + iVar7 * 4) = (int)uVar6 % 0xf6 + 0x87;
        uVar6 = FUN_004403f3();
        *(int *)(param_1 + 0xa0 + iVar7 * 4) = (int)uVar6 % 0x33 + 0xb4;
        break;
      }
      iVar7 = iVar7 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar7 < 4);
  }
  pvVar1 = *(void **)(param_1 + 0x6c);
  FUN_00408ae0(pvVar1,0x1c0,0x9f,*(int *)((int)pvVar1 + 0x5a0) + 0x1c0,
               *(int *)((int)pvVar1 + 0x5a4) + 0x9f,0,(int *)0x0);
  FUN_00408890(*(void **)(param_1 + 0xc4),*(int *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8),
               *(int *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),*(int *)(param_1 + 200),(int *)0x0,
               '\0','\0');
  iVar7 = *(int *)(param_1 + 0xd0) + 1;
  *(int *)(param_1 + 0xd0) = iVar7;
  if (1 < iVar7) {
    iVar7 = *(int *)(param_1 + 0xc4);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    if (*(int *)(iVar7 + 0x518) == 0) {
      FUN_004128f0(iVar7);
    }
    if (*(int *)(*(int *)(iVar7 + 0x518) + 0x18) <= *(int *)(param_1 + 200)) {
      *(undefined4 *)(param_1 + 200) = 0;
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  return;
}


