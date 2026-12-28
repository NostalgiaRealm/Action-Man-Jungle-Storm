
/* ==== FUN_0041fc40 @ 0041fc40 ==== 
 * signature: undefined __fastcall FUN_0041fc40(int param_1)
 * body: 0041fc40-0041fd6a
 */

void __fastcall FUN_0041fc40(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined1 *)(param_1 + 0x3d) = 1;
    FUN_00408890(*(void **)(param_1 + 0x1a0),*(int *)(param_1 + 0x1a4),*(int *)(param_1 + 0x1a8),
                 *(int *)(param_1 + 0x1ac),*(int *)(param_1 + 0x1b0),0,(int *)0x0,'\0','\0');
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(100);
    (**(code **)(*DAT_00451d10 + 0x54))(2);
    InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
    return;
  }
  FUN_00408890(*(void **)(param_1 + 0x1a0),*(int *)(param_1 + 0x1a4),*(int *)(param_1 + 0x1a8),
               *(int *)(param_1 + 0x1ac),*(int *)(param_1 + 0x1b0),0,(int *)0x0,'\0','\0');
  FUN_00439870(DAT_00451d10[0x48]);
  piVar1 = (int *)FUN_004087f0();
  (**(code **)(*piVar1 + 0x14))(piVar1,param_1 + 0x58,*(undefined4 *)(param_1 + 0x44),0,0x1000000,0)
  ;
  FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  Sleep(100);
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_0041a6e0(param_1);
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
  return;
}


