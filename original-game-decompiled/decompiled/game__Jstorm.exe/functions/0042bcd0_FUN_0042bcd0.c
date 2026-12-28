
/* ==== FUN_0042bcd0 @ 0042bcd0 ==== 
 * signature: undefined __thiscall FUN_0042bcd0(void * this, char param_1)
 * body: 0042bcd0-0042bdd8
 */

void __thiscall FUN_0042bcd0(void *this,char param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  bool bVar7;
  int local_8 [2];
  
  if (param_1 == '\0') {
    if (DAT_00452241 != '\0') {
      uVar4 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
      bVar7 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar7) {
        return;
      }
    }
    if (*(int *)((int)this + 0x88) == *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94)) {
      return;
    }
  }
  iVar1 = *(int *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
  uVar4 = CONCAT22((short)((uint)unaff_EBP >> 0x10),*(short *)(iVar1 + 0x9a));
  if (((*(short *)(iVar1 + 0x9a) != 0) && (*(char *)((int)this + 0x52) == '\0')) &&
     ((*(char *)(iVar1 + 0x9c) == *(char *)((int)this + 0x49) || (*(char *)(iVar1 + 0x9c) < '\0'))))
  {
    iVar6 = *(int *)((int)this + 0x34);
    iVar5 = *(int *)((int)this + 0x38);
    if (*(char *)(iVar1 + 0x2c) == -1) {
      iVar6 = iVar6 + *(short *)(iVar1 + 0x2e);
      iVar5 = iVar5 + *(short *)(iVar1 + 0x30);
    }
    else if (*(char *)(iVar1 + 0x34) == -1) {
      iVar6 = iVar6 + *(short *)(iVar1 + 0x36);
      iVar5 = iVar5 + *(short *)(iVar1 + 0x38);
    }
    uVar2 = (uint)*(byte *)((int)this + 0x3d);
    puVar3 = (undefined4 *)FUN_00417e10(local_8,iVar6,iVar5);
    FUN_004111c0(*(void **)(DAT_00451d10 + 0x1c4),(int)this,iVar6,iVar5,*puVar3,puVar3[1],uVar2,
                 uVar4);
  }
  return;
}


