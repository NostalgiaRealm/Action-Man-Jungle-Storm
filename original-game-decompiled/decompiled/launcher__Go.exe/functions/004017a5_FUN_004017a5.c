
/* ==== FUN_004017a5 @ 004017a5 ==== 
 * signature: byte * __stdcall FUN_004017a5(void)
 * body: 004017a5-004017fc
 */

byte * FUN_004017a5(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004059e8 == 0) {
    FUN_0040257e();
  }
  bVar1 = *DAT_004059f8;
  pbVar4 = DAT_004059f8;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00402178(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_004017e2;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_004017e2:
  }
  return pbVar4;
}


