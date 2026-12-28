
/* ==== FUN_00435f90 @ 00435f90 ==== 
 * signature: undefined __fastcall FUN_00435f90(int param_1)
 * body: 00435f90-00436081
 */

void __fastcall FUN_00435f90(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
  iVar1 = *(int *)(param_1 + 0x1dc);
  *(undefined1 *)(param_1 + 0x3e) = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x5a0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    FUN_00408820(*(void **)(param_1 + 0x1dc),0,0,iVar2,
                 *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18),
                 *(int *)(param_1 + 0x1e0),*(int *)(param_1 + 0x1e4),*(int *)(param_1 + 0x1e8),
                 *(int *)(param_1 + 0x1ec),(int *)0x0,'\0','\0');
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
  }
  Sleep(0x96);
  FUN_004334d0(param_1);
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
  return;
}


