
/* ==== FUN_00422380 @ 00422380 ==== 
 * signature: longlong __thiscall FUN_00422380(void * this, int param_1, uint param_2, char param_3)
 * body: 00422380-00422450
 */

longlong __thiscall FUN_00422380(void *this,int param_1,uint param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_EDX;
  uint extraout_EDX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if ((*(byte *)((int)this + 0x38) & 1) != 1) {
    return CONCAT44(in_EDX,0xffffffff);
  }
  iVar1 = FUN_00422930(this,param_1,'\0',-1,-1);
  iVar2 = FUN_00422af0(this,param_1,'\0',-1,-1);
  lVar8 = (ulonglong)extraout_EDX << 0x20;
  if ((-1 < iVar1) && (lVar8 = (ulonglong)extraout_EDX << 0x20, -1 < iVar2)) {
    iVar2 = iVar2 * 0x10 + *(int *)((int)this + 0x14);
    iVar1 = iVar1 * 0x10 + *(int *)((int)this + 0x14);
    uVar5 = (uint)*(ushort *)(iVar2 + 10);
    uVar6 = (uint)*(ushort *)(iVar2 + 8);
    uVar4 = (uint)*(ushort *)(iVar1 + 10);
    uVar7 = (uint)*(ushort *)(iVar1 + 8);
    lVar8 = FUN_004225d0(param_2,uVar7,uVar4,uVar6,uVar5);
    uVar3 = (uint)lVar8;
    if ((uVar6 == uVar3) && (uVar5 == param_2)) {
      uVar6 = uVar6 + 1;
    }
    if ((uVar7 == uVar3) && (uVar4 == param_2)) {
      uVar7 = uVar7 - 1;
    }
    if (0xf423e < (int)uVar3) {
      return CONCAT44((int)((ulonglong)lVar8 >> 0x20),0xffffffff);
    }
    if (param_3 != '\0') {
      uVar5 = uVar4;
      uVar6 = uVar7;
    }
    FUN_00422460(uVar3,param_2,uVar6,uVar5);
    lVar8 = __ftol();
  }
  return lVar8;
}


