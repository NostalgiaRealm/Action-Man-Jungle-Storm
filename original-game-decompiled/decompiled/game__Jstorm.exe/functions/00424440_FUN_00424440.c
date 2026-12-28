
/* ==== FUN_00424440 @ 00424440 ==== 
 * signature: LRESULT __thiscall FUN_00424440(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00424440-0042452c
 */

LRESULT __thiscall FUN_00424440(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  void *pvVar1;
  LRESULT LVar2;
  
  if (param_3 != 0x1b) {
    LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar2;
  }
  if ((*(char *)((int)this + 0x3c) != '\0') && (*(char *)((int)this + 0x3d) == '\0')) {
    *(undefined1 *)((int)this + 0x3d) = 1;
    FUN_0040f530(&DAT_00452480,9,0,2,0,0x1ae,0x244,0,0,0,1);
    pvVar1 = *(void **)((int)this + 0x90);
    FUN_00408bb0(pvVar1,*(int *)((int)this + 0x94),*(int *)((int)this + 0x98),
                 *(int *)((int)this + 0x9c),*(int *)((int)this + 0xa0),0,0,
                 *(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),0,(int *)0x0);
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(100);
    (**(code **)(*DAT_00451d10 + 0x54))(2);
  }
  return 0;
}


