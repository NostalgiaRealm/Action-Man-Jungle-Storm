
/* ==== FUN_0040e304 @ 0040e304 ==== 
 * signature: undefined __stdcall FUN_0040e304(void)
 * body: 0040e304-0040e331
 */

void FUN_0040e304(void)

{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  if ((LPVOID)unaff_ESI[7] != (LPVOID)0x0) {
    FUN_00440bf3((LPVOID)unaff_ESI[7]);
    unaff_ESI[7] = 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


