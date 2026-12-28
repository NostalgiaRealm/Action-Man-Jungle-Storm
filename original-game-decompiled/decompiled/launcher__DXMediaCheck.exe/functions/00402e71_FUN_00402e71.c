
/* ==== FUN_00402e71 @ 00402e71 ==== 
 * signature: undefined FUN_00402e71(void)
 * body: 00402e71-00402e73
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00402e71(undefined4 param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  pcVar1 = (char *)(unaff_ESI + 0x2ea40040 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_ESI + 0x2eb40040 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_ESI + 0x2ec40040 + unaff_EBP);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar2 + param_2,(char)unaff_EBX)) + -0x76e371bc);
  *pcVar1 = *pcVar1 + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


