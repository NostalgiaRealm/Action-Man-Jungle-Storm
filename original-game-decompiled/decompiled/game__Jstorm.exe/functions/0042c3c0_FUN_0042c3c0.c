
/* ==== FUN_0042c3c0 @ 0042c3c0 ==== 
 * signature: uint __thiscall FUN_0042c3c0(void * this, short param_1)
 * body: 0042c3c0-0042c490
 */

uint __thiscall FUN_0042c3c0(void *this,short param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  
  uVar3 = FUN_0042c4a0(*(int *)((int)this + 0x18),param_1);
  if ((short)uVar3 != 1) {
    iVar6 = 0;
    uVar1 = *(ushort *)(*(int *)((int)this + 0x18) + 0x2a);
    bVar7 = false;
    if ((short)uVar3 == 0) {
      if (uVar1 != 0) {
        for (uVar4 = FUN_00408120(DAT_00452258,uVar1); uVar4 != 0;
            uVar4 = FUN_00408120(DAT_00452258,*(ushort *)(uVar4 + 0x2a))) {
          iVar6 = iVar6 + 1;
          if (0x32 < iVar6) {
            *(undefined2 *)(*(int *)((int)this + 0x18) + 0x2a) = 0;
            uVar3 = uVar4;
            goto LAB_0042c488;
          }
          uVar3 = FUN_0042c4a0(uVar4,param_1);
          if ((short)uVar3 == 1) goto LAB_0042c488;
          bVar7 = (short)uVar3 == 0;
          if (!bVar7) goto LAB_0042c447;
          if (*(ushort *)(uVar4 + 0x2a) == 0) break;
        }
      }
      uVar3 = FUN_0042c530(*(int *)((int)this + 0x18));
      bVar7 = (short)uVar3 == 0;
    }
LAB_0042c447:
    if (!bVar7) {
      cVar9 = '\0';
      cVar8 = '\0';
      piVar5 = (int *)FUN_00408120(DAT_00452258,(ushort)uVar3);
      FUN_0042d1c0(this,piVar5,cVar8,cVar9);
      uVar2 = *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
      *(undefined4 *)((int)this + 0x30) = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
LAB_0042c488:
  return uVar3 & 0xffffff00;
}


