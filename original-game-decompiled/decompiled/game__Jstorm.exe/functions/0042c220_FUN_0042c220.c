
/* ==== FUN_0042c220 @ 0042c220 ==== 
 * signature: undefined4 __thiscall FUN_0042c220(void * this, int param_1, int param_2)
 * body: 0042c220-0042c314
 */

undefined4 __thiscall FUN_0042c220(void *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  uint uVar7;
  
  iVar3 = *(int *)((int)this + 0x28);
  if ((iVar3 != 0) && ((*(byte *)((int)this + 0x3c) & 4) == 4)) {
    if (*(int *)((int)this + 0x70) + *(int *)(iVar3 + 0x34) != param_1) {
      uVar5 = (param_1 - *(int *)((int)this + 0x70)) - *(int *)(iVar3 + 0x34);
      uVar1 = (uint)*(char *)(*(int *)((int)this + 0x18) + 0x15);
      uVar6 = (int)uVar1 >> 0x1f;
      uVar7 = (int)uVar5 >> 0x1f;
      if ((int)uVar5 < 0) {
        iVar8 = (uVar1 ^ uVar6) - uVar6;
        iVar2 = (uVar5 ^ uVar7) - uVar7;
        if (iVar2 < iVar8) {
          param_1 = param_1 + iVar2;
        }
        else {
          param_1 = param_1 + iVar8;
        }
      }
      else if (0 < (int)uVar5) {
        iVar8 = (uVar1 ^ uVar6) - uVar6;
        iVar2 = (uVar5 ^ uVar7) - uVar7;
        if (iVar2 < iVar8) {
          param_1 = param_1 - iVar2;
        }
        else {
          param_1 = param_1 - iVar8;
        }
      }
    }
    if (*(int *)((int)this + 0x74) + *(int *)(iVar3 + 0x38) != param_2) {
      uVar1 = (uint)*(char *)(*(int *)((int)this + 0x18) + 0x16);
      uVar5 = (param_2 - *(int *)((int)this + 0x74)) - *(int *)(iVar3 + 0x38);
      uVar6 = (int)uVar1 >> 0x1f;
      uVar7 = (int)uVar5 >> 0x1f;
      if ((int)uVar5 < 0) {
        iVar2 = (uVar1 ^ uVar6) - uVar6;
        iVar3 = (uVar5 ^ uVar7) - uVar7;
        if (iVar3 < iVar2) {
          param_2 = param_2 + iVar3;
        }
        else {
          param_2 = param_2 + iVar2;
        }
      }
      else if (0 < (int)uVar5) {
        iVar2 = (uVar1 ^ uVar6) - uVar6;
        iVar3 = (uVar5 ^ uVar7) - uVar7;
        if (iVar3 < iVar2) {
          param_2 = param_2 - iVar3;
        }
        else {
          param_2 = param_2 - iVar2;
        }
      }
    }
  }
  uVar4 = FUN_0042cc40(this,&param_1);
  *(int *)((int)this + 0x34) = param_1;
  *(int *)((int)this + 0x38) = param_2;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


