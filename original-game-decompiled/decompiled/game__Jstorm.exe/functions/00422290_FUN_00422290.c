
/* ==== FUN_00422290 @ 00422290 ==== 
 * signature: ulonglong __thiscall FUN_00422290(void * this, uint * param_1)
 * body: 00422290-00422374
 */

ulonglong __thiscall FUN_00422290(void *this,uint *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint extraout_EDX;
  ulonglong uVar7;
  
  iVar3 = FUN_00422930(this,*param_1,'\0',-1,-1);
  if ((iVar3 + 1 < *(int *)((int)this + 0xc)) &&
     (iVar4 = iVar3 * 0x10 + *(int *)((int)this + 0x14), *param_1 == (uint)*(ushort *)(iVar4 + 0x18)
     )) {
    uVar1 = *(ushort *)(iVar4 + 0x1a);
    param_1[1] = (uint)uVar1;
    return (ulonglong)CONCAT24(uVar1,CONCAT31((int3)((uint)iVar4 >> 8),1));
  }
  iVar4 = FUN_00422af0(this,*param_1,'\0',-1,-1);
  uVar5 = extraout_EDX;
  if (-1 < iVar4 + -1) {
    iVar6 = *(int *)((int)this + 0x14) + iVar4 * 0x10;
    uVar1 = *(ushort *)(iVar6 + -8);
    uVar5 = (uint)uVar1;
    if (*param_1 == uVar5) {
      uVar2 = *(ushort *)(iVar6 + -6);
      param_1[1] = (uint)uVar2;
      return (ulonglong)CONCAT24(uVar1,CONCAT31((uint3)(byte)(uVar2 >> 8),1));
    }
  }
  uVar7 = CONCAT44(uVar5,iVar4);
  if ((-1 < iVar3) && (uVar7 = CONCAT44(uVar5,iVar4), -1 < iVar4)) {
    iVar3 = iVar3 * 0x10 + *(int *)((int)this + 0x14);
    iVar4 = *(int *)((int)this + 0x14) + iVar4 * 0x10;
    uVar7 = FUN_00422520(*param_1,(uint)*(ushort *)(iVar3 + 8),(uint)*(ushort *)(iVar3 + 10),
                         (uint)*(ushort *)(iVar4 + 8),(uint)*(ushort *)(iVar4 + 10));
    uVar5 = (uint)uVar7;
    if ((-1 < (int)uVar5) && ((int)uVar5 < 9999999)) {
      param_1[1] = uVar5;
      return CONCAT44((int)(uVar7 >> 0x20),CONCAT31((int3)(uVar7 >> 8),1));
    }
  }
  return uVar7 & 0xffffffffffffff00;
}


