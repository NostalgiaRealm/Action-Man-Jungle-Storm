
/* ==== FUN_00423070 @ 00423070 ==== 
 * signature: undefined4 __fastcall FUN_00423070(int param_1)
 * body: 00423070-0042329c
 */

uint __fastcall FUN_00423070(int param_1)

{
  byte *_Dest;
  byte bVar1;
  HGLOBAL hMem;
  uint in_EAX;
  byte *pbVar2;
  int iVar3;
  LPBYTE pPrinterEnum;
  BOOL BVar4;
  short *pOutput;
  HDC hdc;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  DWORD local_a4;
  int local_a0;
  DWORD local_9c;
  HGLOBAL local_98;
  char local_94 [31];
  BYTE local_75;
  WORD local_70;
  uint local_6c;
  _union_655 local_68 [6];
  
  if (DAT_00450b10 == '\0') {
    return in_EAX & 0xffffff00;
  }
  _Dest = (byte *)(param_1 + 0x2c);
  local_a4 = 0;
  local_9c = 0;
  local_a0 = param_1;
  FUN_0043f2b0(DAT_00451d14,s_PRINT_00450b54,s_PrinterName_00450b5c,&DAT_00450b68,(LPSTR)_Dest,
               0x1000);
  pbVar6 = &DAT_00450b68;
  pbVar2 = _Dest;
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_004230e9:
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004230ee;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004230e9;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004230ee:
  if (iVar3 == 0) {
    pPrinterEnum = operator_new(0x5000);
    BVar4 = EnumPrintersA(1,(LPSTR)0x0,1,pPrinterEnum,0x5000,&local_a4,&local_9c);
    if (BVar4 != 0) {
      _strncpy((char *)_Dest,*(char **)(pPrinterEnum + 8),0x1000);
    }
    EnumPrintersA(1,(LPSTR)0x0,2,pPrinterEnum,0x5000,&local_a4,&local_9c);
    pbVar6 = &DAT_00450b68;
    pbVar2 = _Dest;
    do {
      bVar1 = *pbVar2;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00423180:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00423185;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00423180;
      pbVar2 = pbVar2 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00423185:
    if (iVar3 != 0) {
      iVar3 = DeviceCapabilitiesA((LPCSTR)_Dest,*(LPCSTR *)(pPrinterEnum + 0xc),2,(LPSTR)0x0,
                                  (DEVMODEA *)0x0);
      local_98 = GlobalAlloc(2,iVar3 * 2);
      pOutput = GlobalLock(local_98);
      DeviceCapabilitiesA((LPCSTR)_Dest,*(LPCSTR *)(pPrinterEnum + 0xc),2,(LPSTR)pOutput,
                          (DEVMODEA *)0x0);
      hMem = local_98;
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        if (*pOutput == 8) {
          *(undefined1 *)(local_a0 + 0x20) = 1;
        }
        pOutput = pOutput + 1;
      }
      if (local_98 != (HGLOBAL)0x0) {
        GlobalUnlock(local_98);
        GlobalFree(hMem);
      }
    }
    FUN_004403de(pPrinterEnum);
  }
  pcVar7 = local_94;
  for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  local_70 = 0x94;
  _strncpy(local_94,(char *)_Dest,0x1f);
  iVar3 = local_a0;
  local_75 = '\0';
  local_6c = local_6c | 1;
  local_68[0]._0_2_ = (*(char *)(local_a0 + 0x102d) != '\0') + 1;
  hdc = CreateDCA(s_WINSPOOL_00450b48,(LPCSTR)_Dest,(LPCSTR)0x0,(DEVMODEA *)local_94);
  if (hdc != (HDC)0x0) {
    FUN_004232a0(iVar3);
    iVar5 = GetDeviceCaps(hdc,0x18);
    *(short *)(iVar3 + 0x22) = (short)iVar5;
    BVar4 = DeleteDC(hdc);
    return CONCAT31((int3)((uint)BVar4 >> 8),1);
  }
  return 0;
}


