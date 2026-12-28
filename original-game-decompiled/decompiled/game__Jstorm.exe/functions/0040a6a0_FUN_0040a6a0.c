
/* ==== FUN_0040a6a0 @ 0040a6a0 ==== 
 * signature: undefined __thiscall FUN_0040a6a0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040a6a0-0040a792
 */

void __thiscall
FUN_0040a6a0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0xc);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x518) == 0) && (FUN_004128f0(iVar1), *(int *)(iVar1 + 0x518) == 0)) {
      return;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0xc);
    uVar6 = *(undefined4 *)(iVar1 + 0x5a0);
    iVar2 = *(int *)(iVar1 + 0x5a4);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar2 = iVar2 / *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    FUN_00402030(*(int *)((int)this + 0x10));
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      iVar1 = **(int **)((int)this + 0x10);
      uVar11 = 0;
      uVar4 = 0;
      uVar5 = 0;
      uVar7 = param_1;
      uVar8 = param_2;
      uVar9 = param_3;
      uVar10 = param_4;
      uVar3 = FUN_004087f0();
      (**(code **)(iVar1 + 4))
                (uVar3,uVar4,uVar5,uVar6,iVar2,param_1,param_2,param_3,param_4,uVar7,uVar8,uVar9,
                 uVar10,uVar11);
    }
  }
  return;
}


