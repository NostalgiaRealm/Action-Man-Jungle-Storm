
/* ==== FUN_0040c3a0 @ 0040c3a0 ==== 
 * signature: LRESULT __thiscall FUN_0040c3a0(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0040c3a0-0040c533
 */

LRESULT __thiscall FUN_0040c3a0(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  void *pvVar2;
  
  if (param_3 == 0xd) {
    if (*(char *)((int)this + 0x3c) == '\0') {
      return 0;
    }
    if (*(char *)((int)this + 0x3d) != '\0') {
      return 0;
    }
    *(undefined1 *)((int)this + 0x3d) = 1;
    FUN_0040f530(&DAT_00452480,4,0,2,0,0x1ae,0x244,0,0,0,1);
    pvVar2 = *(void **)((int)this + 0x6c);
    if (pvVar2 != (void *)0x0) {
      FUN_00408820(pvVar2,0,0,*(int *)((int)pvVar2 + 0x5a0),*(int *)((int)pvVar2 + 0x5a4),
                   *(int *)((int)this + 0x70),*(int *)((int)this + 0x74),*(int *)((int)this + 0x78),
                   *(int *)((int)this + 0x7c),(int *)0x0,'\0','\0');
    }
    pvVar2 = (void *)DAT_00451d10[0x48];
  }
  else {
    if (param_3 != 0x1b) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if (*(char *)((int)this + 0x3c) == '\0') {
      return 0;
    }
    if (*(char *)((int)this + 0x3d) != '\0') {
      return 0;
    }
    *(undefined1 *)((int)this + 0x3d) = 1;
    FUN_0040f530(&DAT_00452480,4,0,2,0,0x1ae,0x244,0,0,0,1);
    pvVar2 = *(void **)((int)this + 0x6c);
    if (pvVar2 != (void *)0x0) {
      FUN_00408820(pvVar2,0,0,*(int *)((int)pvVar2 + 0x5a0),*(int *)((int)pvVar2 + 0x5a4),
                   *(int *)((int)this + 0x70),*(int *)((int)this + 0x74),*(int *)((int)this + 0x78),
                   *(int *)((int)this + 0x7c),(int *)0x0,'\0','\0');
    }
    pvVar2 = (void *)DAT_00451d10[0x48];
  }
  FUN_0043a390(pvVar2,'\0');
  Sleep(100);
  (**(code **)(*DAT_00451d10 + 0x54))(2);
  return 0;
}


