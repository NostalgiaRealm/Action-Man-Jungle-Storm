
/* ==== FUN_00441949 @ 00441949 ==== 
 * signature: undefined __fastcall FUN_00441949(int param_1, int param_2)
 * body: 00441949-0044194b
 */

void __fastcall FUN_00441949(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar5;
  uint in_EAX;
  int unaff_ESI;
  uint *unaff_EDI;
  uint uVar4;
  
  uVar5 = *unaff_EDI;
  puVar1 = (uint *)(in_EAX * 2 + -100);
  uVar3 = *puVar1;
  uVar4 = *puVar1;
  *puVar1 = (uVar4 - in_EAX) - (uint)(in_EAX < uVar5);
  puVar1 = (uint *)(in_EAX * 2 + -0x6c);
  uVar5 = (uint)(uVar3 < in_EAX || uVar4 - in_EAX < (uint)(in_EAX < uVar5));
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = (uVar3 - in_EAX) - uVar5;
  puVar1 = (uint *)(in_EAX * 2 + -0x74);
  uVar5 = (uint)(uVar4 < in_EAX || uVar3 - in_EAX < uVar5);
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = (uVar3 - in_EAX) - uVar5;
  puVar1 = (uint *)(in_EAX * 2 + -0x7c);
  uVar5 = (uint)(uVar4 < in_EAX || uVar3 - in_EAX < uVar5);
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = (uVar3 - in_EAX) - uVar5;
  puVar1 = (uint *)(in_EAX * 2 + 0x7c);
  uVar5 = (uint)(uVar4 < in_EAX || uVar3 - in_EAX < uVar5);
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = (uVar3 - in_EAX) - uVar5;
  puVar1 = (uint *)(in_EAX * 2 + 0x74);
  uVar5 = (uint)(uVar4 < in_EAX || uVar3 - in_EAX < uVar5);
  uVar3 = *puVar1;
  uVar4 = *puVar1;
  *puVar1 = (uVar4 - in_EAX) - uVar5;
  puVar1 = (uint *)(in_EAX * 2 + 0x6c);
  uVar5 = (uint)(uVar3 < in_EAX || uVar4 - in_EAX < uVar5);
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = (uVar3 - in_EAX) - uVar5;
  piVar2 = (int *)(in_EAX * 2 + -0x75);
  *piVar2 = (*piVar2 - in_EAX) - (uint)(uVar4 < in_EAX || uVar3 - in_EAX < uVar5);
  unaff_EDI[param_1 + -6] = in_EAX;
  unaff_EDI[param_1 + -5] = *(uint *)(unaff_ESI + -0x18 + param_1 * 4);
  unaff_EDI[param_1 + -4] = *(uint *)(unaff_ESI + -0x14 + param_1 * 4);
  unaff_EDI[param_1 + -3] = *(uint *)(unaff_ESI + -0x10 + param_1 * 4);
  unaff_EDI[param_1 + -2] = *(uint *)(unaff_ESI + -0xc + param_1 * 4);
  unaff_EDI[param_1 + -1] = *(uint *)(unaff_ESI + -8 + param_1 * 4);
  unaff_EDI[param_1] = *(uint *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x004419af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004418a5::switchdataD_004419b8)[param_2])();
  return;
}


