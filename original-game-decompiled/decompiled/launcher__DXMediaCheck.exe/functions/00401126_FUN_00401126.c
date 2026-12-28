
/* ==== FUN_00401126 @ 00401126 ==== 
 * signature: undefined4 __stdcall FUN_00401126(void)
 * body: 00401126-00401140
 */

undefined4 FUN_00401126(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}


