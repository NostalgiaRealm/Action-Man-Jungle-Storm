
/* ==== FUN_0040ae70 @ 0040ae70 ==== 
 * signature: LRESULT __thiscall FUN_0040ae70(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0040ae70-0040b124
 */

LRESULT __thiscall FUN_0040ae70(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_3 == 0xd) {
    if (*(char *)((int)this + 0x3f) != '\0') {
      FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
      Sleep(0x28);
      *(undefined1 *)((int)this + 0x3f) = 0;
      FUN_00408ee0();
      FUN_00408f40(*(int *)((int)this + 0x5c),*(int *)((int)this + 0x60),*(int *)((int)this + 100),
                   *(int *)((int)this + 0x68),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0x80),*(int *)((int)this + 0x84),*(int *)((int)this + 0x88),
                   *(int *)((int)this + 0x8c),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0x94),*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                   *(int *)((int)this + 0xa0),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0xd8),*(int *)((int)this + 0xdc),*(int *)((int)this + 0xe0),
                   *(int *)((int)this + 0xe4),400,5,2);
      InvalidateRect(*(HWND *)((int)this + 8),(RECT *)0x0,0);
    }
  }
  else {
    if (param_3 != 0x1b) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if (*(char *)((int)this + 0x3c) != '\0') {
      if (*(char *)((int)this + 0x3f) != '\0') goto LAB_0040af02;
      if (*(char *)((int)this + 0x3d) == '\0') {
        *(undefined1 *)((int)this + 0x3d) = 1;
        FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
        Sleep(0x32);
        (**(code **)(*DAT_00451d10 + 0x54))(2);
        return 0;
      }
    }
    if (*(char *)((int)this + 0x3f) != '\0') {
LAB_0040af02:
      FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
      Sleep(0x28);
      *(undefined1 *)((int)this + 0x3f) = 0;
      FUN_00408ee0();
      FUN_00408f40(*(int *)((int)this + 0x5c),*(int *)((int)this + 0x60),*(int *)((int)this + 100),
                   *(int *)((int)this + 0x68),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0x80),*(int *)((int)this + 0x84),*(int *)((int)this + 0x88),
                   *(int *)((int)this + 0x8c),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0x94),*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                   *(int *)((int)this + 0xa0),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0xd8),*(int *)((int)this + 0xdc),*(int *)((int)this + 0xe0),
                   *(int *)((int)this + 0xe4),400,5,2);
      InvalidateRect(*(HWND *)((int)this + 8),(RECT *)0x0,0);
      return 0;
    }
  }
  return 0;
}


