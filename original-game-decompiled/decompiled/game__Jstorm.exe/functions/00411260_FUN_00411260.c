
/* ==== FUN_00411260 @ 00411260 ==== 
 * signature: undefined4 __thiscall FUN_00411260(void * this, int param_1, short param_2)
 * body: 00411260-00411304
 */

undefined4 __thiscall FUN_00411260(void *this,int param_1,short param_2)

{
  void *this_00;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)((int)this + 0xa0);
  uVar1 = 0;
  psVar6 = (short *)((int)this + 0xf0);
  piVar4 = piVar5;
  while ((*piVar4 != param_1 || (param_2 != *psVar6))) {
    uVar1 = uVar1 + 1;
    piVar4 = piVar4 + 1;
    psVar6 = psVar6 + 1;
    if (0x13 < (int)uVar1) {
      iVar2 = 0;
      do {
        if (*piVar5 == 0) {
          *(int *)((int)this + iVar2 * 4 + 0xa0) = param_1;
          *(short *)((int)this + iVar2 * 2 + 0xf0) = param_2;
          *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) | 8;
          this_00 = *(void **)((int)this + iVar2 * 4 + 0xa0);
          uVar3 = FUN_0042b870(this_00,(int)(char)(*(char *)((int)this_00 + 0x49) + '\x01'));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar2 < 0x14);
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  *(undefined4 *)((int)this + uVar1 * 4 + 0xa0) = 0;
  *(undefined2 *)((int)this + uVar1 * 2 + 0xf0) = 0;
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xf7;
  return uVar1 & 0xffffff00;
}


