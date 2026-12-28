
/* ==== FUN_00402906 @ 00402906 ==== 
 * signature: undefined FUN_00402906(void)
 * body: 00402906-00402907
 */

int __fastcall FUN_00402906(char *param_1)

{
  char *pcVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  char in_CF;
  
  *param_1 = (*param_1 - (char)((uint)param_1 >> 8)) - in_CF;
  piVar2 = (int *)(in_EAX + 1);
  *(char *)piVar2 = *(char *)piVar2 + (char)((uint)piVar2 >> 8);
  *piVar2 = *piVar2 - (int)piVar2;
  iVar3 = CONCAT31((int3)((uint)piVar2 >> 8),(char)piVar2 + -0x29);
  pcVar1 = (char *)(iVar3 + 0x2a);
  *pcVar1 = *pcVar1 + (char)piVar2 + -0x28;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return iVar3 + 2;
}


