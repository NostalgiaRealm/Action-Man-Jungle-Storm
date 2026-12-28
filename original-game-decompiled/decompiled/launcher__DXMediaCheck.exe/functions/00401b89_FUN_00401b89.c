
/* ==== FUN_00401b89 @ 00401b89 ==== 
 * signature: undefined FUN_00401b89(void)
 * body: 00401b89-00401b90
 */

void FUN_00401b89(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_004064ac = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_004064b0 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_00401dc5((int)piVar1);
  }
  return;
}


