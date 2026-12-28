
/* ==== FUN_00419830 @ 00419830 ==== 
 * signature: int __fastcall FUN_00419830(int param_1)
 * body: 00419830-00419899
 */

int __fastcall FUN_00419830(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  if (*(char *)(param_1 + 5) == '\0') {
    return 0;
  }
  iVar4 = 0;
  pbVar5 = (byte *)(param_1 + 0x58);
  pbVar2 = (byte *)(param_1 + 5);
  pbVar6 = pbVar5;
LAB_0041984e:
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 == *pbVar5) {
      if (bVar1 != 0) {
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00419872;
        pbVar5 = pbVar5 + 2;
        pbVar2 = pbVar2 + 2;
        if (bVar1 != 0) goto LAB_0041984e;
      }
      iVar3 = 0;
    }
    else {
LAB_00419872:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
    }
    if (iVar3 == 0) {
      if (0x15 < iVar4 + 1) {
        return 0;
      }
      return iVar4 + 1;
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar6 + 8;
    pbVar2 = (byte *)(param_1 + 5);
    pbVar6 = pbVar5;
    if (0x14 < iVar4) {
      return 0;
    }
  } while( true );
}


