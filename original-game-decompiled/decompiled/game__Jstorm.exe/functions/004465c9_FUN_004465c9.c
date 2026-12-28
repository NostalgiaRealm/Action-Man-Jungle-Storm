
/* ==== FUN_004465c9 @ 004465c9 ==== 
 * signature: undefined __fastcall FUN_004465c9(char param_1, char param_2)
 * body: 004465c9-004465cb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004465c9(char param_1,char param_2)

{
  byte in_AL;
  int unaff_EBX;
  char *unaff_ESI;
  byte in_CF;
  byte in_AF;
  
  *unaff_ESI = *unaff_ESI + (char)unaff_EBX;
  *unaff_ESI = *unaff_ESI + param_2;
  *unaff_ESI = *unaff_ESI + param_1;
  *unaff_ESI = *unaff_ESI +
               in_AL + (9 < (in_AL & 0xf) | in_AF) * -6 + (0x99 < in_AL | in_CF) * -0x60;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


