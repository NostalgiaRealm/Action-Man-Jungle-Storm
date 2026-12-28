
/* ==== FUN_00405ae0 @ 00405ae0 ==== 
 * signature: undefined __fastcall FUN_00405ae0(int * param_1)
 * body: 00405ae0-00405b90
 */

void __fastcall FUN_00405ae0(int *param_1)

{
  int iVar1;
  HWND pHVar2;
  BOOL BVar3;
  UINT_PTR UVar4;
  UINT uElapse;
  TIMERPROC lpTimerFunc;
  tagMSG local_38;
  tagMSG tStack_1c;
  
  param_1[0x56] = 0;
  iVar1 = PeekMessageA(&local_38,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&local_38);
    DispatchMessageA(&local_38);
    iVar1 = PeekMessageA(&local_38,(HWND)0x0,0,0,1);
  }
  lpTimerFunc = (TIMERPROC)0x0;
  uElapse = 0x14;
  UVar4 = 0x4d;
  pHVar2 = (HWND)(**(code **)(*param_1 + 0x14))();
  UVar4 = SetTimer(pHVar2,UVar4,uElapse,lpTimerFunc);
  BVar3 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
  if (-1 < BVar3) {
    TranslateMessage(&tStack_1c);
    DispatchMessageA(&tStack_1c);
  }
  pHVar2 = (HWND)(**(code **)(*param_1 + 0x14))();
  KillTimer(pHVar2,UVar4);
  Sleep(0);
  return;
}


