
/* ==== FUN_00402cd9 @ 00402cd9 ==== 
 * signature: undefined FUN_00402cd9(void)
 * body: 00402cd9-00402cdb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00402cd9(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  byte in_AF;
  
  bVar1 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  bVar2 = (byte)in_EAX + bVar1 * -6;
  *(char *)(unaff_EBP + 0x2d1c0040) =
       *(char *)(unaff_EBP + 0x2d1c0040) +
       (char)((CONCAT11((char)((uint)in_EAX >> 8) - bVar1,bVar2) & 0xff0f) + 0xd2d3ffc1 >> 8);
  *(char *)(unaff_EBP + 0x2d0c0040) = *(char *)(unaff_EBP + 0x2d0c0040) + param_2;
  *(char *)(unaff_EBP + 0x2cfc0040) = *(char *)(unaff_EBP + 0x2cfc0040) + ((bVar2 & 0xf) - 0x3d);
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


