
/* ==== FUN_0042c4a0 @ 0042c4a0 ==== 
 * signature: uint __stdcall FUN_0042c4a0(int param_1, short param_2)
 * body: 0042c4a0-0042c522
 */

uint FUN_0042c4a0(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  short sVar4;
  
  uVar2 = 0;
  psVar3 = (short *)(param_1 + 0x56);
  do {
    if (*psVar3 == param_2) {
      if ((int)uVar2 < 0) {
        return uVar2 & 0xffff0000;
      }
      sVar4 = *(short *)(param_1 + 0x58 + uVar2 * 6);
      if (sVar4 == 0) {
        uVar2 = uVar2 * 3 + 0x2d;
        sVar4 = *(short *)(param_1 + uVar2 * 2);
      }
      else {
        iVar1 = uVar2 * 3 + 0x2d;
        if (*(short *)(param_1 + iVar1 * 2) != 0) {
          uVar2 = FUN_004403f3();
          uVar2 = uVar2 & 0x80000003;
          if ((int)uVar2 < 0) {
            uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
          }
          uVar2 = uVar2 + 2;
          if (3 < (int)uVar2) {
            sVar4 = *(short *)(param_1 + iVar1 * 2);
          }
        }
      }
      if (sVar4 == 0) {
        sVar4 = 1;
      }
      return CONCAT22((short)(uVar2 >> 0x10),sVar4);
    }
    uVar2 = uVar2 + 1;
    psVar3 = psVar3 + 3;
  } while ((int)uVar2 < 5);
  return uVar2 & 0xffff0000;
}


