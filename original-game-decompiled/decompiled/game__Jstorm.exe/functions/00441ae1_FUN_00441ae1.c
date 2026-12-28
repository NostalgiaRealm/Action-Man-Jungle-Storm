
/* ==== FUN_00441ae1 @ 00441ae1 ==== 
 * signature: undefined __fastcall FUN_00441ae1(undefined4 param_1, undefined4 param_2)
 * body: 00441ae1-00441ae3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00441ae1(undefined4 param_1,undefined4 param_2)

{
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(unaff_EBX * 2) = *(char *)(unaff_EBX * 2) + (char)param_1;
  *(char *)(unaff_EBX * 2) = *(char *)(unaff_EBX * 2) + (char)param_2;
  *(char *)(unaff_EBX * 2) = *(char *)(unaff_EBX * 2) + (char)unaff_EBX;
  *(char *)(unaff_EBX * 2) = *(char *)(unaff_EBX * 2) + in_AH;
  *(char *)(unaff_EBX * 2) = *(char *)(unaff_EBX * 2) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX * 2) = *(char *)(unaff_EBX * 2) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + 0x1b) = *(char *)(unaff_EDI + 0x1b) + in_AL + '\x1b';
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


