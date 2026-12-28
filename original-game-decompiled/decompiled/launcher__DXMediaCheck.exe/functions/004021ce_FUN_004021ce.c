
/* ==== FUN_004021ce @ 004021ce ==== 
 * signature: byte * __stdcall FUN_004021ce(void)
 * body: 004021ce-00402225
 */

byte * FUN_004021ce(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004069c8 == 0) {
    FUN_00403352();
  }
  bVar1 = *DAT_004069d8;
  pbVar4 = DAT_004069d8;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00402f4c(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_0040220b;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_0040220b:
  }
  return pbVar4;
}


