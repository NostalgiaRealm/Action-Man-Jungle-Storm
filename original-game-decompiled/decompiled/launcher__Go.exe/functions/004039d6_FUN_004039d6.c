
/* ==== FUN_004039d6 @ 004039d6 ==== 
 * signature: undefined FUN_004039d6(void)
 * body: 004039d6-004039d7
 */

int FUN_004039d6(void)

{
  uint *puVar1;
  char extraout_CL;
  char *pcVar2;
  int unaff_EBX;
  undefined8 uVar3;
  
  uVar3 = func_0xf0407a16();
  pcVar2 = (char *)((ulonglong)uVar3 >> 0x20);
  puVar1 = (uint *)uVar3;
  *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8) + ((uint *)*puVar1 < puVar1);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + extraout_CL;
  return (int)puVar1 + 1;
}


