
/* ==== FUN_0040ffd0 @ 0040ffd0 ==== 
 * signature: undefined __fastcall FUN_0040ffd0(int param_1)
 * body: 0040ffd0-0041001d
 */

void __fastcall FUN_0040ffd0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 4) != 0) {
    uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)(param_1 + 4));
    if ((char)uVar2 == '\0') {
      *(undefined2 *)(param_1 + 4) = 0;
      uVar1 = FUN_0040f530(&DAT_00452480,0x667,0,1,1,0x1ae,0x244,1,0,0,1);
      *(undefined2 *)(param_1 + 4) = uVar1;
    }
  }
  return;
}


