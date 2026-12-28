
/* ==== FUN_0041b5b0 @ 0041b5b0 ==== 
 * signature: undefined __fastcall FUN_0041b5b0(void * param_1)
 * body: 0041b5b0-0041b60c
 */

void __fastcall FUN_0041b5b0(void *param_1)

{
  BOOL BVar1;
  tagPOINT local_8;
  
  if (*(char *)((int)param_1 + 0x16c) == '\0') {
    BVar1 = GetCursorPos(&local_8);
    if (BVar1 != 0) {
      FUN_00421460(param_1,local_8.x,local_8.y);
    }
  }
  else if (*(char *)(*(int *)(DAT_00451d10 + 0x120) + 0xb8) == '\0') {
    InvalidateRect(*(HWND *)((int)param_1 + 8),(RECT *)0x0,0);
    return;
  }
  return;
}


