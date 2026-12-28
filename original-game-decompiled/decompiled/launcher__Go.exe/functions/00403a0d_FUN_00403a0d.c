
/* ==== FUN_00403a0d @ 00403a0d ==== 
 * signature: undefined FUN_00403a0d(void)
 * body: 00403a0d-00403a26
 */

undefined4 FUN_00403a0d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


