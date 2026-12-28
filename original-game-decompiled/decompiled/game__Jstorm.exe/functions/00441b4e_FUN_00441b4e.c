
/* ==== FUN_00441b4e @ 00441b4e ==== 
 * signature: int __stdcall FUN_00441b4e(void)
 * body: 00441b4e-00441b4f
 */

int FUN_00441b4e(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint in_EAX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte unaff_BL;
  int unaff_ESI;
  byte in_CF;
  
  puVar1 = (uint *)(in_EAX * 2 + 0x68);
  uVar4 = in_EAX - *puVar1;
  uVar6 = uVar4 - in_CF;
  puVar2 = (uint *)(uVar6 * 2 + 0x78);
  uVar4 = (uint)(in_EAX < *puVar1 || uVar4 < in_CF);
  uVar5 = uVar6 - *puVar2;
  uVar7 = uVar5 - uVar4;
  puVar1 = (uint *)(uVar7 * 2 + -0x74);
  uVar5 = (uint)(uVar6 < *puVar2 || uVar5 < uVar4);
  uVar4 = *puVar1;
  uVar6 = uVar7 - *puVar1;
  iVar8 = uVar6 - uVar5;
  iVar3 = *(int *)(iVar8 * 2 + -0x75);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return (iVar8 - iVar3) - (uint)(uVar7 < uVar4 || uVar6 < uVar5);
}


