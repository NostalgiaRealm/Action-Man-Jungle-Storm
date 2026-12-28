
/* ==== FUN_00403bf0 @ 00403bf0 ==== 
 * signature: undefined4 __fastcall FUN_00403bf0(int param_1)
 * body: 00403bf0-00403d22
 */

undefined4 __fastcall FUN_00403bf0(int param_1)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 extraout_EAX;
  undefined3 uVar4;
  uint uVar5;
  
  uVar4 = (undefined3)((uint)*(int *)(param_1 + 0x140) >> 8);
  if (*(int *)(param_1 + 0x140) == 0) {
    return 1;
  }
  if (DAT_00452224 == '\0') {
    if (DAT_0045221d == '\0') {
      DAT_00452224 = 0;
      DAT_0045221d = 0;
      while ((DAT_0045221c == '\0' && (uVar4 = 0, *(int *)(param_1 + 0x13c) != 0))) {
        Sleep(0);
        uVar4 = (undefined3)((uint)extraout_EAX >> 8);
      }
      DAT_0045221c = 0;
      return CONCAT31(uVar4,1);
    }
    DVar3 = GetTickCount();
    uVar5 = (int)(DVar3 - DAT_00452220) >> 0x1f;
    if ((int)((DVar3 - DAT_00452220 ^ uVar5) - uVar5) < *(int *)(param_1 + 0x140)) {
      do {
        Sleep(0);
        DVar3 = GetTickCount();
        uVar5 = (int)(DVar3 - DAT_00452220) >> 0x1f;
      } while ((int)((DVar3 - DAT_00452220 ^ uVar5) - uVar5) < *(int *)(param_1 + 0x140));
    }
    DAT_00452220 = GetTickCount();
    return CONCAT31((int3)(DAT_00452220 >> 8),1);
  }
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452230);
  iVar1 = (DAT_00452234 - DAT_0045222c) - (uint)(DAT_00452230 < DAT_00452228);
  if ((iVar1 <= DAT_0045223c) &&
     ((iVar1 < DAT_0045223c || (DAT_00452230 - DAT_00452228 < DAT_00452238)))) {
    do {
      do {
        Sleep(0);
        QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452230);
        iVar1 = (DAT_00452234 - DAT_0045222c) - (uint)(DAT_00452230 < DAT_00452228);
      } while (iVar1 < DAT_0045223c);
    } while ((iVar1 <= DAT_0045223c) && (DAT_00452230 - DAT_00452228 < DAT_00452238));
  }
  BVar2 = QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452228);
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


