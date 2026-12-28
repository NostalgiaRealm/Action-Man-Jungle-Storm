
/* ==== FUN_00401b91 @ 00401b91 ==== 
 * signature: undefined __stdcall FUN_00401b91(void)
 * body: 00401b91-00401bd6
 */

void FUN_00401b91(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_004064ac = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_004064b0 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00401dc5((int)unaff_EDI);
  }
  return;
}


