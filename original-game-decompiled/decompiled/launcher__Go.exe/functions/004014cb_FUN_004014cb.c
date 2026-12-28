
/* ==== FUN_004014cb @ 004014cb ==== 
 * signature: undefined __stdcall FUN_004014cb(void)
 * body: 004014cb-004014d5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004014cb(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_004014d6;
  __exit(*(int *)(iVar1 + -4));
}


