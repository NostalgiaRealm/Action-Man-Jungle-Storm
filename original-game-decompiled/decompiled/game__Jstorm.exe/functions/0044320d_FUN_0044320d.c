
/* ==== FUN_0044320d @ 0044320d ==== 
 * signature: undefined __stdcall FUN_0044320d(void)
 * body: 0044320d-00443252
 */

void FUN_0044320d(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_004545fc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_00454600 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00443441((int)unaff_EDI);
  }
  return;
}


