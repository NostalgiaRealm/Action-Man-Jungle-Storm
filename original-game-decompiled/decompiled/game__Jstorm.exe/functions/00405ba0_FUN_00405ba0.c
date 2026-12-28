
/* ==== FUN_00405ba0 @ 00405ba0 ==== 
 * signature: undefined __stdcall FUN_00405ba0(void)
 * body: 00405ba0-00405c1b
 */

void FUN_00405ba0(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  do {
    if (iVar1 == 0) {
      return;
    }
    TranslateMessage(&local_1c);
    if (local_1c.message < 0x203) {
      if ((local_1c.message < 0x201) && (local_1c.message != 0x100)) {
LAB_00405bfb:
        DispatchMessageA(&local_1c);
      }
    }
    else if ((local_1c.message < 0x204) || (0x205 < local_1c.message)) goto LAB_00405bfb;
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while( true );
}


