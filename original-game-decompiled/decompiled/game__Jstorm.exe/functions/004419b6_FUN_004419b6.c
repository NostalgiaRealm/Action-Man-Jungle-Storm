
/* ==== FUN_004419b6 @ 004419b6 ==== 
 * signature: undefined __fastcall FUN_004419b6(undefined1 * param_1)
 * body: 004419b6-004419b7
 */

void __fastcall FUN_004419b6(undefined1 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar5;
  undefined4 in_EAX;
  uint uVar6;
  byte unaff_BL;
  int unaff_ESI;
  undefined1 in_CF;
  uint uVar4;
  byte bVar7;
  
  *param_1 = (char)(CONCAT11(in_CF,*param_1) >> 1);
  bVar7 = (byte)((uint)in_EAX >> 8);
  uVar6 = CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar7 + unaff_BL,(char)in_EAX));
  puVar1 = (uint *)(uVar6 * 2 + -0x10);
  uVar5 = (uint)CARRY1(bVar7,unaff_BL);
  uVar3 = *puVar1;
  uVar4 = *puVar1;
  *puVar1 = (uVar4 - uVar6) - uVar5;
  piVar2 = (int *)(uVar6 * 2 + -0x75);
  *piVar2 = (*piVar2 - uVar6) - (uint)(uVar3 < uVar6 || uVar4 - uVar6 < uVar5);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


