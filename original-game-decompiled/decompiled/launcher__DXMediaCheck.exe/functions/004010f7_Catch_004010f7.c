
/* ==== Catch@004010f7 @ 004010f7 ==== 
 * signature: undefined __stdcall Catch@004010f7(void)
 * body: 004010f7-0040110b
 */

void Catch_004010f7(void)

{
  int unaff_EBP;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (-1 < *(int *)(unaff_EBP + -0x18)) {
    CoUninitialize();
  }
  FUN_00401112();
  return;
}


