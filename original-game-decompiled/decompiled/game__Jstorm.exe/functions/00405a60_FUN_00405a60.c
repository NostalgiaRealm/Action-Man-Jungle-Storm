
/* ==== FUN_00405a60 @ 00405a60 ==== 
 * signature: undefined __fastcall FUN_00405a60(int * param_1)
 * body: 00405a60-00405ad2
 */

void __fastcall FUN_00405a60(int *param_1)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = param_1[0x56];
  param_1[0x56] = iVar1 + 1;
  if (10000 < iVar1 + 1) {
    (**(code **)(*param_1 + 0x24))();
    return;
  }
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  }
  return;
}


