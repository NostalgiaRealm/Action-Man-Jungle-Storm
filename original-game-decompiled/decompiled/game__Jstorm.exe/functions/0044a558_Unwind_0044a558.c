
/* ==== Unwind@0044a558 @ 0044a558 ==== 
 * signature: undefined __stdcall Unwind@0044a558(void)
 * body: 0044a558-0044a57e
 */

void Unwind_0044a558(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else {
    *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -0x10) + 0xc;
  }
  FUN_0042b060(*(undefined4 **)(unaff_EBP + -8));
  return;
}


