
/* ==== FUN_00418da0 @ 00418da0 ==== 
 * signature: undefined4 __thiscall FUN_00418da0(void * this, int param_1)
 * body: 00418da0-00418df3
 */

undefined4 __thiscall FUN_00418da0(void *this,int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar4 = s_ACTIONMBP_00450af4;
  pbVar2 = (byte *)((int)this + param_1 * 0x14 + 0x108);
  while( true ) {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < (byte)*pcVar4;
    if (bVar1 != *pcVar4) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < (byte)pcVar4[1];
    if (bVar1 != pcVar4[1]) break;
    pbVar2 = pbVar2 + 2;
    pcVar4 = pcVar4 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}


