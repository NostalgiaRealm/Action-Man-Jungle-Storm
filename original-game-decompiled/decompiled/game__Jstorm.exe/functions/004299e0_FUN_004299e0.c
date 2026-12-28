
/* ==== FUN_004299e0 @ 004299e0 ==== 
 * signature: LRESULT __thiscall FUN_004299e0(void * this, HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 004299e0-00429b6b
 */

LRESULT __thiscall FUN_004299e0(void *this,HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_3 == 0xd) {
    if ((*(char *)((int)this + 0x3c) != '\0') && (*(char *)((int)this + 0x3d) == '\0')) {
      *(undefined1 *)((int)this + 0xcc) = 1;
      *(undefined1 *)((int)this + 0x3d) = 1;
      FUN_0040f530(&DAT_00452480,0xd,0,2,0,0x1ae,0x244,0,0,0,1);
      FUN_00408890(*(void **)((int)this + 0xb0),*(int *)((int)this + 0xb4),
                   *(int *)((int)this + 0xb8),*(int *)((int)this + 0xbc),*(int *)((int)this + 0xc0),
                   0,(int *)0x0,'\0','\0');
      FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
      Sleep(0x96);
      (**(code **)(*DAT_00451d10 + 0x54))(2);
    }
  }
  else {
    if (param_3 != 0x1b) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
    if ((*(char *)((int)this + 0x3c) != '\0') && (*(char *)((int)this + 0x3d) == '\0')) {
      *(undefined1 *)((int)this + 0xcc) = 1;
      *(undefined1 *)((int)this + 0x3d) = 1;
      FUN_0040f530(&DAT_00452480,0xd,0,2,0,0x1ae,0x244,0,0,0,1);
      FUN_00408890(*(void **)((int)this + 0xb0),*(int *)((int)this + 0xb4),
                   *(int *)((int)this + 0xb8),*(int *)((int)this + 0xbc),*(int *)((int)this + 0xc0),
                   0,(int *)0x0,'\0','\0');
      FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
      Sleep(0x96);
      (**(code **)(*DAT_00451d10 + 0x54))(2);
      return 0;
    }
  }
  return 0;
}


