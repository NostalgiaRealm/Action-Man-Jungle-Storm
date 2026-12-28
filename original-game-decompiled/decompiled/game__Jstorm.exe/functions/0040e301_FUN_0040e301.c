
/* ==== FUN_0040e301 @ 0040e301 ==== 
 * signature: undefined __stdcall FUN_0040e301(void)
 * body: 0040e301-0040e303
 */

void FUN_0040e301(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x14);
  *puVar1 = 0;
  if ((LPVOID)puVar1[7] != (LPVOID)0x0) {
    FUN_00440bf3((LPVOID)puVar1[7]);
    puVar1[7] = 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


