
/* ==== FUN_00419699 @ 00419699 ==== 
 * signature: char __fastcall FUN_00419699(int param_1)
 * body: 00419699-0041969b
 */

char __fastcall FUN_00419699(int param_1)

{
  int iVar1;
  uint unaff_EBX;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + -0x6b) = *(char *)(unaff_EBP + -0x6b) + (char)(unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x8b909090) = *(char *)(unaff_EBX + 0x8b909090) + -0x70;
  switch(unaff_EBX & 0xffffff04) {
  case 4:
    break;
  default:
    return '\0';
  }
  iVar1 = *(int *)(param_1 + 0x317) + *(int *)(param_1 + 0x313) + *(int *)(param_1 + 0x30f) +
          *(int *)(param_1 + 0x30b) + *(int *)(param_1 + 0x307) + *(int *)(param_1 + 0x303);
  if (iVar1 < 0x1e) {
    return (0x13 < iVar1) + '\x01';
  }
  return '\x03';
}


