
/* ==== FUN_004036d6 @ 004036d6 ==== 
 * signature: undefined FUN_004036d6(void)
 * body: 004036d6-004036d7
 */

int FUN_004036d6(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char extraout_CL;
  char extraout_DL;
  int unaff_EBX;
  byte in_AF;
  
  iVar1 = func_0xf0407713();
  iVar1 = iVar1 + 1;
  pcVar2 = (char *)(CONCAT22((short)((uint)iVar1 >> 0x10),
                             CONCAT11((char)((uint)iVar1 >> 8) + (char)((uint)unaff_EBX >> 8),
                                      (char)iVar1)) + 1);
  *pcVar2 = *pcVar2 + extraout_DL;
  in_AF = 9 < ((byte)pcVar2 & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)pcVar2 >> 8),(byte)pcVar2 + in_AF * '\x06') & 0xffffff0f;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + extraout_CL;
  return CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)pcVar2 >> 8) + in_AF,(char)uVar3)) +
         1;
}


