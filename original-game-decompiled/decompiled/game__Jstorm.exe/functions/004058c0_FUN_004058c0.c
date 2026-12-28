
/* ==== FUN_004058c0 @ 004058c0 ==== 
 * signature: undefined __stdcall FUN_004058c0(char param_1)
 * body: 004058c0-0040598f
 */

void FUN_004058c0(char param_1)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  do {
    if (iVar1 < 1) {
      return;
    }
    if (local_1c.message < 0x203) {
      if (0x200 < local_1c.message) goto LAB_0040596d;
      if (local_1c.message == 0x20) {
        if (param_1 == '\0') goto LAB_0040593b;
        SetCursor((HCURSOR)0x0);
      }
      else {
        if (local_1c.message != 0x200) {
          return;
        }
        if (param_1 != '\0') goto LAB_0040596d;
LAB_0040593b:
        PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
        TranslateMessage(&local_1c);
        DispatchMessageA(&local_1c);
      }
    }
    else {
      if (local_1c.message < 0x204) {
        return;
      }
      if (0x205 < local_1c.message) {
        return;
      }
LAB_0040596d:
      PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    }
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  } while( true );
}


