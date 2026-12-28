
/* ==== FUN_00447379 @ 00447379 ==== 
 * signature: byte * __stdcall FUN_00447379(void)
 * body: 00447379-004473d0
 */

byte * FUN_00447379(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00455b4c == 0) {
    FUN_00445cb0();
  }
  bVar1 = *DAT_00455b44;
  pbVar4 = DAT_00455b44;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0044885a(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_004473b6;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_004473b6:
  }
  return pbVar4;
}


