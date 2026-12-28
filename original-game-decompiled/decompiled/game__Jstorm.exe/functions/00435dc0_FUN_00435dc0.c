
/* ==== FUN_00435dc0 @ 00435dc0 ==== 
 * signature: undefined __fastcall FUN_00435dc0(int param_1)
 * body: 00435dc0-00435e8d
 */

void __fastcall FUN_00435dc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x3e) = 1;
  FUN_00408ee0();
  iVar1 = *(int *)(param_1 + 0x1cc);
  iVar2 = *(int *)(param_1 + 0x1d0);
  FUN_00408ef0((*(int *)(param_1 + 0x1d4) - iVar1) / 2 + iVar1,
               (*(int *)(param_1 + 0x1d8) - iVar2) / 2 + iVar2,iVar1,iVar2,
               *(undefined4 *)(param_1 + 0x1d4),*(int *)(param_1 + 0x1d8),400,7,0xd);
  iVar1 = *(int *)(param_1 + 0x1e0);
  iVar2 = *(int *)(param_1 + 0x1e4);
  FUN_00408ef0((*(int *)(param_1 + 0x1e8) - iVar1) / 2 + iVar1,
               (*(int *)(param_1 + 0x1ec) - iVar2) / 2 + iVar2,iVar1,iVar2,
               *(undefined4 *)(param_1 + 0x1e8),*(int *)(param_1 + 0x1ec),400,7,0xd);
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
  return;
}


