
/* ==== FUN_004111c0 @ 004111c0 ==== 
 * signature: undefined4 __thiscall FUN_004111c0(void * this, int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, uint param_7)
 * body: 004111c0-004111f8;0041123c-0041125f
 */

/* WARNING: Removing unreachable block (ram,0x004111e4) */

undefined4 __thiscall
FUN_004111c0(void *this,int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,uint param_7)

{
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  short sVar5;
  
  if ((29999 < (param_7 & 0xffff)) && ((param_7 & 0xffff) < 0x7545)) {
    sVar5 = (short)param_7;
    if ((param_7 & 1) != 0) {
      puVar3 = (undefined4 *)((int)this + 0xa0);
      psVar4 = (short *)((int)this + 0xf0);
      iVar2 = 0x14;
      do {
        this_00 = (void *)*puVar3;
        if ((this_00 != (void *)0x0) && ((short)(sVar5 + -1) == *psVar4)) {
          param_7 = FUN_0042b870(this_00,(int)(char)(*(char *)((int)this_00 + 0x49) + '\x01'));
        }
        psVar4 = psVar4 + 1;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return CONCAT31((int3)(param_7 >> 8),1);
    }
    uVar1 = FUN_00411260(this,param_1,sVar5);
    return uVar1;
  }
  uVar1 = FUN_00410e60(0,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}


