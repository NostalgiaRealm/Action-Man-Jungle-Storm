
/* ==== FUN_00419805 @ 00419805 ==== 
 * signature: int __fastcall FUN_00419805(int param_1)
 * body: 00419805-00419807
 */

int __fastcall FUN_00419805(int param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  char *unaff_EDI;
  byte *pbVar9;
  bool bVar10;
  
  cVar2 = (char)unaff_EDI;
  *unaff_EDI = *unaff_EDI + cVar2;
  piVar3 = (int *)(int)(short)unaff_EDI;
  piVar6 = (int *)(param_1 + 2);
  *(char *)piVar3 = (char)*piVar3 + cVar2;
  *piVar6 = (int)(*piVar6 + (int)piVar3);
  *piVar6 = (int)(*piVar6 + (int)piVar3);
  *(char *)piVar6 = *(char *)piVar6 + cVar2;
  *piVar6 = (int)(*piVar6 + (int)piVar3);
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  *piVar6 = (int)(*piVar6 + (int)piVar3);
  *piVar6 = (int)(*piVar6 + (int)piVar3);
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  if (*(char *)(param_1 + 7) == '\0') {
    return 0;
  }
  iVar7 = 0;
  pbVar8 = (byte *)(param_1 + 0x5a);
  pbVar4 = (byte *)(param_1 + 7);
  pbVar9 = pbVar8;
LAB_0041984e:
  do {
    bVar1 = *pbVar4;
    bVar10 = bVar1 < *pbVar8;
    if (bVar1 == *pbVar8) {
      if (bVar1 != 0) {
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00419872;
        pbVar8 = pbVar8 + 2;
        pbVar4 = pbVar4 + 2;
        if (bVar1 != 0) goto LAB_0041984e;
      }
      iVar5 = 0;
    }
    else {
LAB_00419872:
      iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
    }
    if (iVar5 == 0) {
      if (0x15 < iVar7 + 1) {
        return 0;
      }
      return iVar7 + 1;
    }
    iVar7 = iVar7 + 1;
    pbVar8 = pbVar9 + 8;
    pbVar4 = (byte *)(param_1 + 7);
    pbVar9 = pbVar8;
    if (0x14 < iVar7) {
      return 0;
    }
  } while( true );
}


