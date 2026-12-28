
/* ==== FUN_0042e760 @ 0042e760 ==== 
 * signature: undefined __fastcall FUN_0042e760(int param_1)
 * body: 0042e760-0042e79a
 */

void __fastcall FUN_0042e760(int param_1)

{
  uint uVar1;
  
  if (*(short *)(param_1 + 0x84) != 0) {
    uVar1 = FUN_0040fb80(&DAT_00452480,*(short *)(param_1 + 0x84));
    if ((char)uVar1 != '\0') {
      FUN_0040fe80(&DAT_00452480,*(short *)(param_1 + 0x84));
    }
  }
  *(undefined2 *)(param_1 + 0x84) = 0;
  return;
}


