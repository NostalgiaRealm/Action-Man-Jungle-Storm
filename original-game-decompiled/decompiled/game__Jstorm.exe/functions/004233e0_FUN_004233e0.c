
/* ==== FUN_004233e0 @ 004233e0 ==== 
 * signature: undefined4 __fastcall FUN_004233e0(int param_1)
 * body: 004233e0-0042371d
 */

uint __fastcall FUN_004233e0(int param_1)

{
  byte bVar1;
  int *piVar2;
  HLOCAL in_EAX;
  int iVar3;
  LPBYTE pPrinterEnum;
  BOOL BVar4;
  HDC hdc;
  DWORD DVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  HDC unaff_EBP;
  byte *pbVar10;
  byte *pbVar11;
  DEVMODEA *pDVar12;
  DWORD *pDVar13;
  bool bVar14;
  DWORD dwLanguageId;
  LONG *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  tagRECT local_118;
  DWORD local_100 [2];
  DEVMODEA local_f8;
  undefined4 uStack_24;
  
  if ((*(char *)(param_1 + 0x1e) != '\0') && (DAT_00450b10 != '\0')) {
    if ((*(char *)(param_1 + 0x1f) != '\0') || (*(char *)(param_1 + 0x1d) != '\0')) {
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x1e) = 0;
      *(undefined1 *)(param_1 + 8) = 0;
      return (uint)in_EAX & 0xffffff00;
    }
    pbVar11 = (byte *)(param_1 + 0x2c);
    *(undefined1 *)(param_1 + 0x1e) = 0;
    local_118.left = 0;
    local_100[0] = 0;
    local_100[1] = 0;
    FUN_0043f2b0(DAT_00451d14,s_PRINT_00450b54,s_PrinterName_00450b5c,&DAT_00450b68,(LPSTR)pbVar11,
                 0x1000);
    pbVar10 = &DAT_00450b68;
    do {
      bVar1 = *pbVar11;
      bVar14 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00423486:
        iVar3 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_0042348b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar11[1];
      bVar14 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00423486;
      pbVar11 = pbVar11 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0042348b:
    if (iVar3 == 0) {
      pPrinterEnum = operator_new(0x5000);
      BVar4 = EnumPrintersA(1,(LPSTR)0x0,1,pPrinterEnum,0x5000,local_100,local_100 + 1);
      if (BVar4 != 0) {
        _strncpy((char *)(param_1 + 0x2c),*(char **)(pPrinterEnum + 8),0x1000);
      }
      FUN_004403de(pPrinterEnum);
    }
    pcVar6 = (char *)(param_1 + 0x2c);
    pDVar12 = &local_f8;
    for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
      pDVar12->dmDeviceName[0] = '\0';
      pDVar12->dmDeviceName[1] = '\0';
      pDVar12->dmDeviceName[2] = '\0';
      pDVar12->dmDeviceName[3] = '\0';
      pDVar12 = (DEVMODEA *)(pDVar12->dmDeviceName + 4);
    }
    local_f8.dmSize = 0x94;
    _strncpy((char *)&local_f8,pcVar6,0x1f);
    local_f8.field6_0x2c.field0.dmOrientation = (*(char *)(param_1 + 0x102d) != '\0') + 1;
    local_f8.dmFields = local_f8.dmFields | 1;
    local_f8.dmDeviceName[0x1f] = '\0';
    local_f8.field6_0x2c.field0.dmPaperSize = 8;
    hdc = CreateDCA(s_WINSPOOL_00450b48,pcVar6,(LPCSTR)0x0,&local_f8);
    if (hdc != (HDC)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(int **)(param_1 + 4),&local_118);
      if (iVar3 != 0) {
        uVar8 = DeleteDC(hdc);
        *(undefined1 *)(param_1 + 0x1c) = 0;
        *(undefined1 *)(param_1 + 8) = 0;
        return uVar8 & 0xffffff00;
      }
      if (*(char *)(param_1 + 8) == '\0') {
        local_118.left = 0;
        local_118.top = 0;
        if (*(char *)(param_1 + 0x102d) == '\0') {
          local_118.right = 600;
          local_118.bottom = 800;
        }
        else {
          local_118.right = 800;
          local_118.bottom = 600;
        }
      }
      else {
        CopyRect(&local_118,(RECT *)(param_1 + 0xc));
      }
      FUN_00423a00(unaff_EBP,local_118.left,local_118.top,local_118.right,local_118.bottom,hdc);
      DeleteDC(hdc);
      uVar9 = (**(code **)(**(int **)(param_1 + 4) + 0x68))(*(int **)(param_1 + 4),unaff_EBP);
      piVar2 = *(int **)(param_1 + 4);
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *(undefined1 *)(param_1 + 0x1f) = 0;
      if (piVar2 != (int *)0x0) {
        pDVar13 = &local_f8.dmMediaType;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pDVar13 = 0;
          pDVar13 = pDVar13 + 1;
        }
        local_f8.dmMediaType = 100;
        uStack_24 = 0xffffffff;
        uVar9 = (**(code **)(*piVar2 + 0x14))(piVar2,0,0,0,0x1000400,&local_f8.dmMediaType);
      }
      *(undefined1 *)(param_1 + 0x102d) = 0;
      *(undefined1 *)(param_1 + 8) = 0;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    DVar5 = GetLastError();
    if (DVar5 == 0) {
      pcVar7 = (char *)FUN_004327d0(DAT_00452250,s_ErrPrtFnd_00450b90);
      if (pcVar7 == (LPCSTR)0x0) {
        pcVar7 = s_Failed_to_locate_Printer_00450b74;
      }
      uVar8 = FUN_004215d0(DAT_004525e4,pcVar7,pcVar6,0x40000);
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 8) = 0;
      return uVar8 & 0xffffff00;
    }
    Arguments = (va_list *)0x0;
    lpBuffer = &local_118.top;
    nSize = 0;
    dwLanguageId = 0x400;
    local_118.top = 0;
    DVar5 = GetLastError();
    FormatMessageA(0x1300,(LPCVOID)0x0,DVar5,dwLanguageId,(LPSTR)lpBuffer,nSize,Arguments);
    pcVar6 = (char *)FUN_004327d0(DAT_00452250,s_ErrPrtTitle_00450ba8);
    if (pcVar6 == (LPCSTR)0x0) {
      pcVar6 = s_Print_Error_00450b9c;
    }
    FUN_004215d0(DAT_004525e4,(LPCSTR)local_118.top,pcVar6,0x40000);
    in_EAX = LocalFree((HLOCAL)local_118.top);
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return (uint)in_EAX & 0xffffff00;
}


