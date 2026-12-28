
/* ==== FUN_0043ae60 @ 0043ae60 ==== 
 * signature: undefined __thiscall FUN_0043ae60(void * this, int * param_1, int param_2)
 * body: 0043ae60-0043af69
 */

void __thiscall FUN_0043ae60(void *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar4 = DAT_004522c4;
  iVar3 = DAT_004522c0;
  iVar2 = DAT_004522bc;
  iVar1 = *(int *)((int)this + 0x4f48);
  if (iVar1 == 0) {
    return;
  }
  if (param_2 != *(int *)((int)this + 0x4f4c)) {
    return;
  }
  iVar5 = DAT_004522c8 + -0x47;
  if (DAT_00452241 != '\0') {
    uVar6 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
    bVar8 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar8 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar8) goto LAB_0043aefb;
  }
  iVar7 = *(int *)((int)this + 0x4f50) + 1;
  *(int *)((int)this + 0x4f50) = iVar7;
  if (0x28 < iVar7) {
    *(undefined4 *)((int)this + 0x4f50) = 0;
  }
LAB_0043aefb:
  iVar7 = *(int *)((int)this + 0x4f50);
  if (*(char *)((int)this + 0x9c) != '\0') {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(*(int **)((int)this + 0x1c),0);
    *(undefined1 *)((int)this + 0x9c) = 0;
  }
  FUN_0040e470(param_1,iVar2,iVar3,iVar4,iVar5,
               iVar1 * 5 + ((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
               *(int *)((int)this + 0x4f48) / 2,*(int *)((int)this + 0x4f48));
  return;
}


