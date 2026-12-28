
/* ==== FUN_0041a611 @ 0041a611 ==== 
 * signature: undefined4 * __fastcall FUN_0041a611(int param_1, undefined4 param_2)
 * body: 0041a611-0041a613
 */

/* WARNING: This function may have set the stack pointer */

undefined4 * __fastcall FUN_0041a611(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  undefined4 *this;
  char *pcVar2;
  char cVar3;
  undefined4 unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  cVar3 = (char)((uint)unaff_EBX >> 8) + (char)((uint)(param_1 + 2) >> 8);
  pcRamce004194 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar3,(char)unaff_EBX))
  ;
  unaff_EDI[2] = unaff_ESI[2];
  pcVar2 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),
                            CONCAT11((char)((uint)param_2 >> 8) + cVar3,(char)param_2));
  unaff_EDI[3] = unaff_ESI[3];
  cRam1c0041a5 = cRam1c0041a5 + (char)param_1 + '\x04';
  *(undefined4 *)(unaff_EDI + 4) = *(undefined4 *)(unaff_ESI + 4);
  *pcRamce004194 = *pcRamce004194 + (char)((uint)(param_1 + 5) >> 8);
  *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(unaff_ESI + 8);
  *pcVar2 = *pcVar2 + cVar3;
  puRamce004190 = unaff_ESI + 0x10;
  *(undefined4 *)(unaff_EDI + 0xc) = *(undefined4 *)(unaff_ESI + 0xc);
  *(char *)(param_1 + -0x54) = *(char *)(param_1 + -0x54) + (char)param_1 + '\a';
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)((uint)in_EAX >> 8)) +
                   -0x5b);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  this = (undefined4 *)(param_1 + 9);
  pcVar2[-1] = pcVar2[-1] + (char)((uint)this >> 8);
  pcRamce0041a0 = FUN_0044a2d8;
  pvRamce00419c = ExceptionList;
  ExceptionList = (void *)0xce00419c;
  uRamce00418c = uRamce0041b0;
  uRamce004188 = uRamce0041ac;
  uRamce004184 = 0x41a66f;
  puRamce004198 = this;
  FUN_00408740(this,uRamce0041ac,uRamce0041b0);
  uRamce0041a4 = 0;
  *this = &PTR_FUN_0044ba88;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x175) = 0;
  *(undefined2 *)(param_1 + 0x195) = 0;
  *(undefined2 *)(param_1 + 0x1bd) = 0;
  uRamce00418c = 0x41a6a2;
  FUN_0041b430((int)this);
  ExceptionList = pvRamce00419c;
  *(undefined4 *)(param_1 + 0x71) = 0;
  return this;
}


