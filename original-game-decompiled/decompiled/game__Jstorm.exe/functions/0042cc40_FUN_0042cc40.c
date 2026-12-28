
/* ==== FUN_0042cc40 @ 0042cc40 ==== 
 * signature: undefined4 __thiscall FUN_0042cc40(void * this, int * param_1)
 * body: 0042cc40-0042ccdb
 */

undefined4 __thiscall FUN_0042cc40(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = *(int *)((int)this + 0x20);
  iVar7 = 4;
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = 4;
  if (iVar1 != 0) {
    iVar7 = *(int *)(iVar1 + 0x5a0);
    iVar4 = *(int *)(iVar1 + 0x5a4) / *(int *)((int)this + 0x4c);
  }
  iVar7 = iVar2 + iVar7;
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c +
                  (uint)*(byte *)((int)this + 0x3d) * 4);
  uVar6 = (uint)*(ushort *)(iVar1 + 0x20);
  uVar5 = (uint)*(ushort *)(iVar1 + 0x22);
  if (iVar3 < 0) {
    param_1[1] = 0;
  }
  if ((int)uVar5 < iVar3 + iVar4) {
    param_1[1] = (iVar3 - (iVar3 + iVar4)) + uVar5;
  }
  if (iVar2 < 0) {
    *param_1 = 0;
  }
  if ((int)uVar6 < iVar7) {
    *param_1 = (iVar2 - iVar7) + uVar6;
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}


