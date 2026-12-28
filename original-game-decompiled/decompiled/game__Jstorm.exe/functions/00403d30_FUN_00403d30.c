
/* ==== FUN_00403d30 @ 00403d30 ==== 
 * signature: undefined4 __fastcall FUN_00403d30(int param_1)
 * body: 00403d30-0040401c
 */

/* WARNING: Removing unreachable block (ram,0x00403f2e) */
/* WARNING: Removing unreachable block (ram,0x00403e12) */
/* WARNING: Removing unreachable block (ram,0x00403e47) */

undefined4 __fastcall FUN_00403d30(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 extraout_EAX;
  undefined3 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  uint local_20;
  uint local_18;
  uint local_8;
  
  uVar7 = (undefined3)((uint)*(int *)(param_1 + 0x140) >> 8);
  if (*(int *)(param_1 + 0x140) == 0) {
    return 1;
  }
  if (DAT_00452241 == '\0') {
    local_8 = 5;
    local_18 = 0xfa;
    local_20 = 0x14;
  }
  else {
    local_8 = 9;
    local_18 = 500;
    local_20 = 0x28;
  }
  if (DAT_00452224 == '\0') {
    if (DAT_0045221d == '\0') {
      DAT_00452224 = 0;
      DAT_0045221d = 0;
      while ((DAT_0045221c == '\0' && (uVar7 = 0, *(int *)(param_1 + 0x13c) != 0))) {
        Sleep(0);
        uVar7 = (undefined3)((uint)extraout_EAX >> 8);
      }
      DAT_0045221c = 0;
      return CONCAT31(uVar7,1);
    }
    DVar6 = GetTickCount();
    uVar10 = (int)(DVar6 - DAT_00452220) >> 0x1f;
    if ((int)((DVar6 - DAT_00452220 ^ uVar10) - uVar10) < *(int *)(param_1 + 0x140)) {
      do {
        Sleep(0);
        DVar6 = GetTickCount();
        uVar10 = (int)(DVar6 - DAT_00452220) >> 0x1f;
      } while ((int)((DVar6 - DAT_00452220 ^ uVar10) - uVar10) < *(int *)(param_1 + 0x140));
    }
    DAT_00452220 = GetTickCount();
    return CONCAT31((int3)(DAT_00452220 >> 8),1);
  }
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452230);
  iVar3 = DAT_00452234;
  uVar10 = DAT_00452230;
  uVar8 = DAT_00452230 - DAT_00452228;
  iVar12 = (DAT_00452234 - DAT_0045222c) - (uint)(DAT_00452230 < DAT_00452228);
  iVar9 = iVar3;
  uVar11 = uVar10;
  if ((iVar12 < DAT_0045223c) || ((iVar12 <= DAT_0045223c && (uVar8 < DAT_00452238)))) {
    iVar5 = DAT_0045223c - (uint)(DAT_00452238 < 100);
    if ((iVar12 <= iVar5) && ((iVar12 < iVar5 || (uVar8 < DAT_00452238 - 100)))) {
      do {
        do {
          Sleep(0);
          *(undefined1 *)(param_1 + 0x150) = 1;
          QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452230);
          iVar12 = (DAT_00452234 - DAT_0045222c) - (uint)(DAT_00452230 < DAT_00452228);
          iVar5 = DAT_0045223c - (uint)(DAT_00452238 < 100);
        } while (iVar12 < iVar5);
        iVar9 = DAT_00452234;
        uVar11 = DAT_00452230;
      } while ((iVar12 <= iVar5) && (DAT_00452230 - DAT_00452228 < DAT_00452238 - 100));
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14c);
    uVar2 = *(uint *)(param_1 + 0x148);
    lVar13 = __allmul(uVar2,uVar1,local_20,0);
    if (CONCAT44(iVar12,uVar8) < lVar13) {
      if (*(char *)(param_1 + 0x150) == '\0') {
        lVar13 = __alldiv(uVar2,uVar1,local_18,0);
        if (lVar13 < CONCAT44(iVar12,uVar8)) {
          lVar13 = lVar13 + CONCAT44(DAT_0045223c,DAT_00452238);
          DAT_00452238 = (uint)lVar13;
          DAT_0045223c = (int)((ulonglong)lVar13 >> 0x20);
          BVar4 = QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452228);
          return CONCAT31((int3)((uint)BVar4 >> 8),1);
        }
        goto LAB_00403f77;
      }
      *(undefined1 *)(param_1 + 0x150) = 0;
      iVar9 = DAT_00452234;
      uVar11 = DAT_00452230;
    }
  }
  lVar13 = __alldiv(*(uint *)(param_1 + 0x148),*(uint *)(param_1 + 0x14c),local_8,0);
  if (lVar13 < CONCAT44((iVar9 - iVar3) - (uint)(uVar11 < uVar10),uVar11 - uVar10)) {
    *(undefined1 *)(param_1 + 0x150) = 0;
    uVar10 = DAT_00452238 - (uint)lVar13;
    DAT_0045223c = (DAT_0045223c - (int)((ulonglong)lVar13 >> 0x20)) -
                   (uint)(DAT_00452238 < (uint)lVar13);
    iVar3 = *(int *)(param_1 + 0x14c);
    DAT_00452238 = uVar10;
    if ((DAT_0045223c <= iVar3) && ((DAT_0045223c < iVar3 || (uVar10 < *(uint *)(param_1 + 0x148))))
       ) {
      DAT_00452238 = *(uint *)(param_1 + 0x148);
      DAT_0045223c = iVar3;
    }
  }
LAB_00403f77:
  BVar4 = QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452228);
  return CONCAT31((int3)((uint)BVar4 >> 8),1);
}


