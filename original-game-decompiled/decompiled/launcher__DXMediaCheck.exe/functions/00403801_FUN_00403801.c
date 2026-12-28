
/* ==== FUN_00403801 @ 00403801 ==== 
 * signature: undefined FUN_00403801(void)
 * body: 00403801-00403803
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00403801(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  uVar2 = in_EAX & 0xffffff38;
  pcVar1 = (char *)(uVar2 + 1 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(uVar2 + 2 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(uVar2 + 3 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(uVar2 + 0x44 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)(uVar2 + 4);
  pcVar1 = (char *)(uVar2 + 0x44 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(uVar2 + 0x44 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x38) = *(char *)(unaff_EDI + 0x38) + (char)(uVar2 + 4 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


