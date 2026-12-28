
/* ==== FUN_004419ed @ 004419ed ==== 
 * signature: undefined4 __stdcall FUN_004419ed(void)
 * body: 004419ed-00441a06
 */

undefined4 FUN_004419ed(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


