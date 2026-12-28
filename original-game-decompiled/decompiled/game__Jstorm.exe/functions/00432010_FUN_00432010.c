
/* ==== FUN_00432010 @ 00432010 ==== 
 * signature: undefined __thiscall FUN_00432010(void * this, int * param_1, int param_2, int param_3)
 * body: 00432010-0043216a
 */

void __thiscall FUN_00432010(void *this,int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if ((*(char *)((int)this + 0x30) != *(char *)((int)this + 0x31)) ||
     (*(int *)((int)this + 0x1a8) != 0)) {
    *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + 1;
  }
  if ((*(int *)((int)this + 0x1c0) != 0) || (*(int *)((int)this + 0x1bc) == 0)) goto LAB_0043209e;
  if (DAT_00452241 == '\0') {
LAB_00432072:
    uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000007;
    bVar6 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar6 = (uVar5 - 1 | 0xfffffff8) == 0xffffffff;
    }
    if (!bVar6) goto LAB_0043209e;
  }
  else {
    uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x8000000f;
    bVar6 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar6 = (uVar5 - 1 | 0xfffffff0) == 0xffffffff;
    }
    if (!bVar6) goto LAB_00432072;
  }
  *(undefined4 *)((int)this + 0x1c0) = 3;
  *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + -1;
LAB_0043209e:
  if (*(int *)((int)this + 0x1c0) != 0) {
    iVar1 = *(int *)((int)this + 0x1b4);
    *(int *)((int)this + 0x1c0) = *(int *)((int)this + 0x1c0) + -1;
    iVar2 = *(int *)(iVar1 + 0x5a0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    iVar4 = *(int *)((int)this + 0x1b4);
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    FUN_004137f0(*(void **)((int)this + 0x1b4),param_1,0,0,iVar2,iVar3 / iVar1,param_2 + 0x5c,
                 param_3 + 0x2c,
                 *(int *)((int)*(void **)((int)this + 0x1b4) + 0x5a0) + param_2 + 0x5c,
                 *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18) + param_3 + 0x2c
                 ,'\0','\0','\0');
  }
  return;
}


