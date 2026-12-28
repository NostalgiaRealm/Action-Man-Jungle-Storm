
/* ==== FUN_00411e60 @ 00411e60 ==== 
 * signature: undefined4 __stdcall FUN_00411e60(HWND param_1)
 * body: 00411e60-00411eb6
 */

undefined4 FUN_00411e60(HWND param_1)

{
  BOOL BVar1;
  HDC pHVar2;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  BVar1 = GetUpdateRect(param_1,&local_50,0);
  if (BVar1 != 0) {
    pHVar2 = BeginPaint(param_1,&local_40);
    if (pHVar2 == (HDC)0x0) {
      EndPaint(param_1,&local_40);
      return 1;
    }
  }
  EndPaint(param_1,&local_40);
  return 0;
}


