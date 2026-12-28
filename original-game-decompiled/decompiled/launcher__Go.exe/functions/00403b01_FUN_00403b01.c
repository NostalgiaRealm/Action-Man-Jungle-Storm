
/* ==== FUN_00403b01 @ 00403b01 ==== 
 * signature: undefined FUN_00403b01(void)
 * body: 00403b01-00403b03
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00403b01(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(unaff_EBX + unaff_EDI) = *(char *)(unaff_EBX + unaff_EDI) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + unaff_EDI) = *(char *)(unaff_EBX + unaff_EDI) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + unaff_EDI) = *(char *)(unaff_EBX + unaff_EDI) + (char)((uint)unaff_EBX >> 8)
  ;
  iVar2 = (in_EAX & 0xffffff3b) + 4;
  pcVar1 = (char *)(unaff_EBX + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(unaff_EBX + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBX + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x3b) = *(char *)(unaff_EDI + 0x3b) + (char)((uint)iVar2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


