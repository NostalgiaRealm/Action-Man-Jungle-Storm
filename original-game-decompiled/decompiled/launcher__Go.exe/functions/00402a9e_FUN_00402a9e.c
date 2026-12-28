
/* ==== FUN_00402a9e @ 00402a9e ==== 
 * signature: undefined FUN_00402a9e(void)
 * body: 00402a9e-00402a9f
 */

int __fastcall FUN_00402a9e(char param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),0x2a);
  pcVar4 = (char *)(iVar3 + 1);
  pcVar1 = (char *)(iVar3 + -0x37ffbfd5);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  cVar2 = *pcVar4;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT31((int3)((uint)pcVar4 >> 8),(char)pcVar4 - cVar2) + 1;
}


