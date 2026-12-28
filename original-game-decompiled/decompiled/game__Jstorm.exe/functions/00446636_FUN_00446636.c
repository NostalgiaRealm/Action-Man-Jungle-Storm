
/* ==== FUN_00446636 @ 00446636 ==== 
 * signature: undefined __fastcall FUN_00446636(char param_1, undefined4 param_2)
 * body: 00446636-00446637
 */

void __fastcall FUN_00446636(char param_1,undefined4 param_2)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(in_EAX + 0x65) = *(char *)(in_EAX + 0x65) + (char)param_2;
  *(char *)(unaff_ESI + 0x44) = *(char *)(unaff_ESI + 0x44) + (char)unaff_EBX;
  *(char *)(in_EAX + 0x65) = *(char *)(in_EAX + 0x65) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return;
}


