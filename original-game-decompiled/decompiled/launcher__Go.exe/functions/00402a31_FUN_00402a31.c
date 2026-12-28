
/* ==== FUN_00402a31 @ 00402a31 ==== 
 * signature: undefined FUN_00402a31(void)
 * body: 00402a31-00402a33
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00402a31(int param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  char *in_EAX;
  undefined3 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX - *in_EAX;
  cVar3 = cVar3 - *(char *)CONCAT31(uVar4,cVar3);
  cVar3 = cVar3 - *(char *)((int)&ExceptionList + CONCAT31(uVar4,cVar3));
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  cVar3 = cVar3 - *(char *)CONCAT31(uVar4,cVar3);
  if (cVar3 != '\0') {
    pcVar1 = (char *)(param_2 + 0x40 + unaff_EBP);
    *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
    pcVar1 = (char *)(param_2 + 0x2a970040 + unaff_EBP);
    *pcVar1 = *pcVar1 + cVar3 + '\x01';
    *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(unaff_EDI + param_1 * 4 + 0x11) = CONCAT31(uVar4,cVar3);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0xd) = *(undefined4 *)(unaff_ESI + 0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 9) = *(undefined4 *)(unaff_ESI + 8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 5) = *(undefined4 *)(unaff_ESI + 4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x00402a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00402977::switchdataD_00402aa0)[param_2])();
  return;
}


