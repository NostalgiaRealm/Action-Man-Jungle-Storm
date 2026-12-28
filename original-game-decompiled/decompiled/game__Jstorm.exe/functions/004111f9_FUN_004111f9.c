
/* ==== FUN_004111f9 @ 004111f9 ==== 
 * signature: undefined4 __fastcall FUN_004111f9(int param_1)
 * body: 004111f9-0041123b
 */

undefined4 __fastcall FUN_004111f9(int param_1)

{
  void *this;
  short sVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  
  sVar1 = (short)in_EAX;
  puVar3 = (undefined4 *)(param_1 + 0xa0);
  psVar4 = (short *)(param_1 + 0xf0);
  iVar2 = 0x14;
  do {
    this = (void *)*puVar3;
    if ((this != (void *)0x0) && ((short)(sVar1 + -1) == *psVar4)) {
      in_EAX = FUN_0042b870(this,(int)(char)(*(char *)((int)this + 0x49) + '\x01'));
    }
    psVar4 = psVar4 + 1;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


