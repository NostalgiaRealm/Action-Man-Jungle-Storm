
/* ==== FUN_0044259d @ 0044259d ==== 
 * signature: uint __cdecl FUN_0044259d(byte param_1, byte * param_2)
 * body: 0044259d-00442654
 */

uint __cdecl FUN_0044259d(byte param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar2 = param_2;
  if (param_2[1] == 0x3a) {
    pbVar2 = param_2 + 2;
  }
  bVar1 = *pbVar2;
  if ((((bVar1 == 0x5c) || (bVar1 == 0x2f)) && (pbVar2[1] == 0)) ||
     (((param_1 & 0x10) != 0 || (uVar4 = 0x8000, bVar1 == 0)))) {
    uVar4 = 0x4040;
  }
  uVar4 = uVar4 | (uint)(~param_1 & 1 | 2) << 7;
  pbVar2 = (byte *)FUN_00446f48(param_2,0x2e);
  if (pbVar2 != (byte *)0x0) {
    iVar3 = FUN_00446dda(pbVar2,&DAT_0044d3a0);
    if (iVar3 != 0) {
      iVar3 = FUN_00446dda(pbVar2,&DAT_0044d398);
      if (iVar3 != 0) {
        iVar3 = FUN_00446dda(pbVar2,&DAT_0044d390);
        if (iVar3 != 0) {
          iVar3 = FUN_00446dda(pbVar2,&DAT_0044d388);
          if (iVar3 != 0) goto LAB_0044263e;
        }
      }
    }
    uVar4 = uVar4 | 0x40;
  }
LAB_0044263e:
  return (uVar4 & 0x1c0) >> 6 | uVar4 | uVar4 >> 3 & 0x38;
}


