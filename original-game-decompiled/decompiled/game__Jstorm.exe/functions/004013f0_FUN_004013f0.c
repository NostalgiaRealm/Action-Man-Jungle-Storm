
/* ==== FUN_004013f0 @ 004013f0 ==== 
 * signature: undefined __fastcall FUN_004013f0(int param_1)
 * body: 004013f0-004014c6
 */

void __fastcall FUN_004013f0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d01,0x80,0,0,0x1ae,0x244,0,0x40c,0,1);
    *(undefined2 *)(param_1 + 0x10) = uVar1;
    return;
  }
  uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)(param_1 + 0x10));
  if ((char)uVar2 == '\0') {
    if (*(short *)(param_1 + 0x12) == 0) {
      uVar1 = FUN_0040f530(&DAT_00452480,0x7d02,0x80,0,0,0x1ae,0x244,0,0x40c,0,1);
      *(undefined2 *)(param_1 + 0x12) = uVar1;
      return;
    }
    uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)(param_1 + 0x12));
    if (((char)uVar2 == '\0') && (*(short *)(param_1 + 0x14) == 0)) {
      uVar1 = FUN_0040f530(&DAT_00452480,0x7d03,0x80,0,0,0x1ae,0x244,0,0x40d,0,1);
      *(undefined2 *)(param_1 + 0x14) = uVar1;
    }
  }
  return;
}


