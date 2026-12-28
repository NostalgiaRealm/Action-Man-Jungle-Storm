
/* ==== FUN_0043002e @ 0043002e ==== 
 * signature: undefined __fastcall FUN_0043002e(char param_1, int param_2)
 * body: 0043002e-0043002f
 */

void __fastcall FUN_0043002e(char param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char cVar7;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_4;
  char *pcVar6;
  
  cVar1 = (char)in_EAX;
  cVar5 = (char)unaff_EBX + cVar1;
  pcVar6 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar5);
  pcVar3 = (char *)(param_2 + 2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *pcVar3 = *pcVar3 + '\x01';
  cVar2 = (char)((uint)in_EAX >> 8);
  *(char *)(in_EAX + -2) = *(char *)(in_EAX + -2) + cVar2;
  unaff_EDI[-0x51ffbd02] = unaff_EDI[-0x51ffbd02] + cVar1;
  *(char *)(param_2 + 4) = *(char *)(param_2 + 4) + '\x01';
  cVar1 = cVar1 + cVar2 * -2;
  pcVar4 = (char *)(param_2 + 5);
  cVar7 = (char)((uint)unaff_EBX >> 8);
  pcVar3 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar7,cVar1));
  cVar2 = *pcVar4;
  *pcVar4 = *pcVar4 + '\x01';
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(cVar2,'\x01') * 0x800 | 0x400 |
             (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(*pcVar4 < '\0') * 0x80 |
             (uint)(*pcVar4 == '\0') * 0x40 | (uint)(in_AF & 1) * 0x10 |
             (uint)((POPCOUNT(*pcVar4) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  *(char *)(unaff_EBP + -3) = *(char *)(unaff_EBP + -3) + (char)((uint)(param_2 + 6) >> 8);
  *(char *)(unaff_ESI + -3) = *(char *)(unaff_ESI + -3) + param_1;
  *unaff_EDI = *unaff_EDI + cVar7;
  *pcVar3 = *pcVar3 + cVar1;
  *(char *)(param_2 + -0x74ffbcf9) =
       *(char *)(param_2 + -0x74ffbcf9) + (char)((uint)(param_2 + 0xb) >> 8);
  (&stack0x0000003e)[(int)unaff_EDI * 8] = (&stack0x0000003e)[(int)unaff_EDI * 8] + cVar7;
  *(char *)(&uStack_4 + (int)unaff_EDI * 2) = (char)(&uStack_4)[(int)unaff_EDI * 2] + cVar5;
  pcVar3 = (char *)(param_2 + 0xd);
  *(char *)(param_2 + 0x2a08e) = *(char *)(param_2 + 0x2a08e) + param_1 + cVar5;
  *pcVar6 = *pcVar6 + (char)((uint)pcVar3 >> 8);
  *pcVar3 = *pcVar3 >> (param_1 + cVar5 & 0x1fU);
  return;
}


