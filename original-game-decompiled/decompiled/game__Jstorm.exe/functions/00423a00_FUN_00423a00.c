
/* ==== FUN_00423a00 @ 00423a00 ==== 
 * signature: undefined4 __stdcall FUN_00423a00(HDC param_1, int param_2, int param_3, int param_4, int param_5, HDC param_6)
 * body: 00423a00-00423e6c
 */

undefined4 FUN_00423a00(HDC param_1,int param_2,int param_3,int param_4,int param_5,HDC param_6)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  HBITMAP h;
  DWORD dwMessageId;
  char *pcVar8;
  HFONT h_00;
  int iVar9;
  int iVar10;
  uint uVar11;
  BITMAPINFO *pBVar12;
  LPCSTR pCVar13;
  longlong lVar14;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  LPCSTR local_e0;
  HDC local_dc;
  HBITMAP local_d8;
  COLORREF local_d4;
  double local_d0;
  undefined8 local_c8;
  int local_c0;
  int local_bc;
  DOCINFOA local_b4;
  double local_a0;
  tagRECT local_98;
  BITMAPINFO local_88;
  undefined1 local_5c [20];
  void *local_48;
  BITMAPINFO local_44;
  
  local_e0 = (LPCSTR)GetDeviceCaps(param_6,8);
  local_d8 = (HBITMAP)GetDeviceCaps(param_6,10);
  iVar7 = GetDeviceCaps(param_6,0x70);
  local_dc = (HDC)GetDeviceCaps(param_6,0x71);
  dVar5 = (double)(int)local_e0;
  local_98.bottom = (int)local_dc + (int)local_d8;
  dVar3 = (double)(int)local_d8;
  dVar6 = (double)(param_4 - param_2);
  local_d4 = param_5 - param_3;
  pCVar13 = local_e0 + iVar7;
  local_c8 = dVar6 / (double)(int)local_d4;
  dVar2 = dVar5;
  dVar4 = dVar3;
  while( true ) {
    if ((dVar2 / local_c8 <= dVar3) &&
       (local_d0 = dVar2, local_a0 = dVar2 / local_c8, dVar2 <= dVar5)) break;
    local_d0 = dVar4 / ((double)(int)local_d4 / dVar6);
    local_a0 = dVar3;
    if (local_d0 <= dVar5) break;
    dVar2 = dVar2 - (double)((int)local_e0 / 100);
    dVar4 = dVar4 - (double)((int)local_d8 / 100);
    if ((dVar2 <= 0.0) || (dVar4 <= 0.0)) {
      return 0;
    }
  }
  local_e0 = (LPCSTR)(param_4 - param_2);
  local_98.left = iVar7;
  local_98.top = (LONG)local_dc;
  local_98.right = (LONG)pCVar13;
  lVar14 = __ftol();
  local_c0 = (int)lVar14;
  lVar14 = __ftol();
  iVar7 = (((int)pCVar13 - iVar7) / 2 - local_c0 / 2) + iVar7;
  local_c0 = local_c0 + iVar7;
  iVar9 = ((local_98.bottom - (int)local_dc) / 2 - (int)lVar14 / 2) + (int)local_dc;
  local_bc = (int)lVar14 + iVar9;
  pBVar12 = &local_88;
  for (iVar10 = 0xb; iVar10 != 0; iVar10 = iVar10 + -1) {
    (pBVar12->bmiHeader).biSize = 0;
    pBVar12 = (BITMAPINFO *)&(pBVar12->bmiHeader).biWidth;
  }
  local_88.bmiHeader.biWidth = (LONG)local_e0;
  local_d0 = (double)((ulonglong)local_d0 & 0xffffffff00000000);
  local_88.bmiHeader.biCompression = 0;
  local_88.bmiHeader.biHeight = local_d4;
  local_88.bmiHeader.biSize = 0x28;
  local_88.bmiHeader.biPlanes = 1;
  local_88.bmiHeader.biBitCount = 0x18;
  local_c8._4_4_ = iVar9;
  h = CreateDIBSection(param_1,&local_88,0,(void **)&local_d0,(HANDLE)0x0,0);
  if (h == (HBITMAP)0x0) {
    return 0;
  }
  local_d8 = h;
  local_dc = CreateCompatibleDC(param_1);
  SelectObject(local_dc,h);
  BitBlt(local_dc,0,0,(int)local_e0,local_d4,param_1,param_2,param_3,0xcc0020);
  local_b4.lpszDocName = (LPCSTR)0x0;
  local_b4.lpszOutput = (LPCSTR)0x0;
  local_b4.cbSize = 0x14;
  local_b4.lpszDatatype = (LPCSTR)0x0;
  local_b4.fwType = 0;
  local_b4.lpszDocName = (LPCSTR)FUN_004327d0(DAT_00452250,s_AppName_00450118);
  SetAbortProc(param_6,FUN_00423f90);
  iVar9 = StartDocA(param_6,&local_b4);
  if (iVar9 != 0) {
    iVar9 = StartPage(param_6);
    if (iVar9 != 0) {
      SetICMMode(param_6,2);
      GetObjectA(h,0x54,local_5c);
      iVar7 = StretchDIBits(param_6,iVar7,local_c8._4_4_,local_c0 - iVar7,local_bc - local_c8._4_4_,
                            0,0,param_4,param_5,local_48,&local_44,0,0xcc0020);
      if (iVar7 == -1) {
        Arguments = (va_list *)0x0;
        lpBuffer = &local_e0;
        nSize = 0;
        dwLanguageId = 0x400;
        local_e0 = (LPCSTR)0x0;
        dwMessageId = GetLastError();
        FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,(LPSTR)lpBuffer,nSize,Arguments)
        ;
        pcVar8 = (char *)FUN_004327d0(DAT_00452250,s_ErrPrtTitle_00450ba8);
        if (pcVar8 == (LPCSTR)0x0) {
          pcVar8 = s_Print_Error_00450b9c;
        }
        FUN_004215d0(DAT_004525e4,local_e0,pcVar8,0x40000);
        LocalFree(local_e0);
      }
      else {
        iVar7 = FUN_004327d0(DAT_00452250,s_PrintCPYR_00450bbc);
        local_d0 = (double)CONCAT44(local_d0._4_4_,iVar7);
        if (iVar7 != 0) {
          h_00 = CreateFontA(0x3c,0,0,0,100,0,0,0,1,0,0,4,0,s_Arial_00450bb4);
          local_e0 = SelectObject(param_6,h_00);
          local_d4 = SetTextColor(param_6,0xc0c0c0);
          uVar11 = 0xffffffff;
          pCVar13 = local_d0._0_4_;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pCVar13;
            pCVar13 = pCVar13 + 1;
          } while (cVar1 != '\0');
          DrawTextA(param_6,local_d0._0_4_,~uVar11 - 1,&local_98,0x29);
          SelectObject(param_6,local_e0);
          SetTextColor(param_6,local_d4);
          DeleteObject(h_00);
          h = local_d8;
        }
      }
      EndPage(param_6);
    }
    EndDoc(param_6);
  }
  SetAbortProc(param_6,(ABORTPROC)0x0);
  DeleteDC(local_dc);
  DeleteObject(h);
  return 1;
}


