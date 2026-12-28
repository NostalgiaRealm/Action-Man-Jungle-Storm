
/* ==== FUN_004038c0 @ 004038c0 ==== 
 * signature: undefined __fastcall FUN_004038c0(int * param_1)
 * body: 004038c0-00403a8b
 */

void __fastcall FUN_004038c0(int *param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  DWORD DVar4;
  HWND pHVar5;
  undefined4 uStack_4;
  
  FUN_0043f2e0(DAT_00451d14,s_Control_004500d4,s_Running_004500dc,1);
  (**(code **)(*param_1 + 0x48))(0,0);
  (**(code **)(*param_1 + 0xb8))();
  (**(code **)(*param_1 + 0xb4))(uStack_4);
  (**(code **)(*param_1 + 0xcc))();
  cVar1 = (**(code **)(*param_1 + 0xbc))();
  if (cVar1 == '\0') {
    DAT_004525dc = 0;
    return;
  }
  if ((DAT_0045009c != '\0') && (iVar2 = (**(code **)(*param_1 + 8))(), iVar2 == 0)) {
    DAT_004525dc = 0;
    return;
  }
  GetTickCount();
  Sleep(0x1e);
  DVar3 = GetTickCount();
  cVar1 = (**(code **)(*param_1 + 0xa4))(uStack_4);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0xd0))();
    (**(code **)(*param_1 + 0x48))(1,0);
    (**(code **)(*param_1 + 0xc0))(uStack_4);
    iVar2 = *param_1;
    DVar4 = GetTickCount();
    (**(code **)(iVar2 + 200))(DVar3,DVar4);
    (**(code **)(*param_1 + 0x18))(0);
  }
  FUN_0040e150(0x452268);
  iVar2 = (**(code **)(*param_1 + 0x14))();
  if (iVar2 != 0) {
    pHVar5 = (HWND)(**(code **)(*param_1 + 0x14))();
    CloseWindow(pHVar5);
    pHVar5 = (HWND)(**(code **)(*param_1 + 0x14))();
    DestroyWindow(pHVar5);
  }
  iVar2 = PeekMessageA((LPMSG)&stack0xffffffd4,(HWND)0x0,0,0,1);
  while (0 < iVar2) {
    TranslateMessage((MSG *)&stack0xffffffd4);
    DispatchMessageA((MSG *)&stack0xffffffd4);
    Sleep(1);
    iVar2 = PeekMessageA((LPMSG)&stack0xffffffd4,(HWND)0x0,0,0,1);
  }
  (**(code **)(*param_1 + 0xa8))();
  FUN_0043f2e0(DAT_00451d14,s_Control_004500d4,s_Running_004500dc,0);
  iVar2 = PeekMessageA((LPMSG)&stack0xffffffd4,(HWND)0x0,0,0,1);
  while (0 < iVar2) {
    TranslateMessage((MSG *)&stack0xffffffd4);
    DispatchMessageA((MSG *)&stack0xffffffd4);
    iVar2 = PeekMessageA((LPMSG)&stack0xffffffd4,(HWND)0x0,0,0,1);
  }
  return;
}


