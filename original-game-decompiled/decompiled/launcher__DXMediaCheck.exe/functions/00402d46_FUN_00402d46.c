
/* ==== FUN_00402d46 @ 00402d46 ==== 
 * signature: undefined FUN_00402d46(void)
 * body: 00402d46-00402d47
 */

void __fastcall FUN_00402d46(undefined4 param_1)

{
  char *pcVar1;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_retaddr;
  
  pcVar1 = (char *)(unaff_EBP * 2 + 0x40);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_retaddr + 0x5da03fee) =
       *(char *)(unaff_retaddr + 0x5da03fee) + (char)unaff_retaddr + -0x3f;
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


