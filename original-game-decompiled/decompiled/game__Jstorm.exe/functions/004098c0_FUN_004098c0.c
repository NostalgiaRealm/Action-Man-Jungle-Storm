
/* ==== FUN_004098c0 @ 004098c0 ==== 
 * signature: undefined4 __thiscall FUN_004098c0(void * this, HWND param_1)
 * body: 004098c0-00409959
 */

undefined4 __thiscall FUN_004098c0(void *this,HWND param_1)

{
  BOOL BVar1;
  HDC pHVar2;
  tagPOINT local_58;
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
  GetCursorPos(&local_58);
  PostMessageA(*(HWND *)((int)this + 8),0x200,0,local_58.y << 0x10 | local_58.x & 0xffffU);
  (**(code **)(*(int *)this + 0x18))(0);
  return 0;
}


