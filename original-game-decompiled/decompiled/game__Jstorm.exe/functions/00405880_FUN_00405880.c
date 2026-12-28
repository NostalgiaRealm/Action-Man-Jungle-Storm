
/* ==== FUN_00405880 @ 00405880 ==== 
 * signature: undefined __fastcall FUN_00405880(int param_1)
 * body: 00405880-004058bb
 */

void __fastcall FUN_00405880(int param_1)

{
  HWND hWnd;
  int nCmdShow;
  
  if (DAT_004522e2 == '\0') {
    hWnd = *(HWND *)(param_1 + 8);
    nCmdShow = 1;
  }
  else {
    hWnd = *(HWND *)(param_1 + 8);
    nCmdShow = 3;
  }
  ShowWindow(hWnd,nCmdShow);
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,1);
  UpdateWindow(*(HWND *)(param_1 + 8));
  return;
}


