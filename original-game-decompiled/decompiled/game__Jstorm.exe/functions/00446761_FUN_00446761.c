
/* ==== FUN_00446761 @ 00446761 ==== 
 * signature: undefined __fastcall FUN_00446761(undefined4 param_1)
 * body: 00446761-00446763
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00446761(undefined4 param_1)

{
  char *pcVar1;
  char in_AL;
  undefined4 unaff_EBX;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + 0x67940044) = *(char *)(unaff_EDI + 0x67940044) + (char)param_1;
  *(char *)(unaff_EDI + 0x67a40044) = *(char *)(unaff_EDI + 0x67a40044) + (char)unaff_EBX;
  *(char *)(unaff_EDI + 0x67b40044) = *(char *)(unaff_EDI + 0x67b40044) + (char)((uint)param_1 >> 8)
  ;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) + in_AL,(char)unaff_EBX)) +
                   -0x76e371bc);
  *pcVar1 = *pcVar1 + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


