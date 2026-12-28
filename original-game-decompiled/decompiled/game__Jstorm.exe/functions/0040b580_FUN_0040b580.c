
/* ==== FUN_0040b580 @ 0040b580 ==== 
 * signature: undefined __fastcall FUN_0040b580(int param_1)
 * body: 0040b580-0040b654
 */

void __fastcall FUN_0040b580(int param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  
  FUN_0040f530(&DAT_00452480,0x16,0,2,0,0x1ae,0x244,0,0,0,1);
  Sleep(0x28);
  iVar1 = 0;
  uVar3 = *(ushort *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 4) + 4);
  puVar2 = (ushort *)(param_1 + 0xf8);
  do {
    if (*puVar2 == uVar3) break;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 8);
  iVar1 = iVar1 + 1;
  if (7 < iVar1) {
    iVar1 = 0;
  }
  do {
    if (*(short *)(param_1 + 0xf8 + iVar1 * 2) != 0) {
      uVar3 = *(ushort *)(param_1 + 0xf8 + iVar1 * 2);
      break;
    }
    if (uVar3 == 0) break;
    if (iVar1 == 7) {
      iVar1 = -1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  iVar1 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),uVar3);
  if (iVar1 != 0) {
    *(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 4) = iVar1;
    FUN_0043f2e0(DAT_00451d14,s_CONTROL_00450050,s_StatusBar_00450058,(uint)uVar3);
  }
  InvalidateRect(*(HWND *)(param_1 + 8),(RECT *)0x0,0);
  return;
}


