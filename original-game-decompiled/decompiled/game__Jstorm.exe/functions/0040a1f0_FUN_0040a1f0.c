
/* ==== FUN_0040a1f0 @ 0040a1f0 ==== 
 * signature: undefined __fastcall FUN_0040a1f0(int param_1)
 * body: 0040a1f0-0040a215
 */

void __fastcall FUN_0040a1f0(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 1;
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00408120(DAT_00452258,*(ushort *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  return;
}


