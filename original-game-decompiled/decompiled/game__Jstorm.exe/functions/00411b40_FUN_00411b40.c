
/* ==== FUN_00411b40 @ 00411b40 ==== 
 * signature: undefined4 __fastcall FUN_00411b40(int param_1)
 * body: 00411b40-00411b86
 */

undefined4 __fastcall FUN_00411b40(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00408120(DAT_00452258,1);
  *(undefined4 *)(param_1 + 100) = uVar1;
  SetCursorPos(DAT_004522ac / 2,DAT_004522b0 / 2);
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 1;
}


