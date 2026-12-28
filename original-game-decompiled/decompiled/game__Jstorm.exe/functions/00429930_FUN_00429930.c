
/* ==== FUN_00429930 @ 00429930 ==== 
 * signature: undefined __fastcall FUN_00429930(int param_1)
 * body: 00429930-00429972
 */

void __fastcall FUN_00429930(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00408ec0(0);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x80);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


