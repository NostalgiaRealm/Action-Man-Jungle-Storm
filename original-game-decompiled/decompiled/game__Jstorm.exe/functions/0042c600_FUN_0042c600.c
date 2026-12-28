
/* ==== FUN_0042c600 @ 0042c600 ==== 
 * signature: undefined4 __fastcall FUN_0042c600(void * param_1)
 * body: 0042c600-0042c7c6
 */

undefined4 __fastcall FUN_0042c600(void *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  uint unaff_retaddr;
  char cVar12;
  char cVar13;
  uint uStack_4;
  
  (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) + 0x30))(param_1,&stack0x00000004);
  iVar1 = *(int *)((int)param_1 + 0x28);
  if ((iVar1 != 0) && ((*(byte *)((int)param_1 + 0x3c) & 4) == 4)) {
    iVar10 = *(int *)(iVar1 + 0x34);
    iVar1 = *(int *)(iVar1 + 0x38);
    if (*(int *)((int)param_1 + 0x70) + iVar10 != uStack_4) {
      iVar8 = uStack_4 - *(int *)((int)param_1 + 0x70);
      iVar9 = iVar8 - iVar10;
      if (iVar9 < 0) {
        uStack_4 = uStack_4 - 1;
      }
      else if (iVar8 != iVar10 && -1 < iVar9) {
        uStack_4 = uStack_4 + 1;
      }
    }
    if (*(int *)((int)param_1 + 0x74) + iVar1 != unaff_retaddr) {
      iVar10 = unaff_retaddr - *(int *)((int)param_1 + 0x74);
      iVar8 = iVar10 - iVar1;
      if (iVar8 < 0) {
        unaff_retaddr = unaff_retaddr - 1;
      }
      else if (iVar10 != iVar1 && -1 < iVar8) {
        unaff_retaddr = unaff_retaddr + 1;
      }
    }
  }
  uVar5 = FUN_0042cb50(param_1,uStack_4,unaff_retaddr);
  if ((char)uVar5 == '\0') {
    FUN_0042cc40(param_1,(int *)&uStack_4);
    uVar6 = FUN_0042c8e0(param_1,&uStack_4);
    if ((((char)uVar6 != '\0') && ((*(byte *)(*(int *)((int)param_1 + 0x18) + 0xe) & 0x40) == 0x40))
       && (uVar4 = *(ushort *)(*(int *)((int)param_1 + 0x18) + 0x80), uVar4 != 0)) {
LAB_0042c6f9:
      cVar13 = '\0';
      cVar12 = '\0';
      piVar7 = (int *)FUN_00408120(DAT_00452258,uVar4);
      uVar6 = FUN_0042d1c0(param_1,piVar7,cVar12,cVar13);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar11 = FUN_0042ca00((int)param_1,(uint)&uStack_4,&uStack_4);
    if ((char)uVar11 != '\0') {
      if (((*(byte *)(*(int *)((int)param_1 + 0x18) + 0xe) & 1) == 1) &&
         (uVar4 = *(ushort *)(*(int *)((int)param_1 + 0x18) + 0x7e), uVar4 != 0)) goto LAB_0042c6f9;
      uVar5 = FUN_0042c7d0(param_1,uStack_4,unaff_retaddr);
      if ((char)uVar5 != '\0') goto LAB_0042c7bc;
    }
    uVar5 = FUN_0042c320(param_1,uStack_4,unaff_retaddr);
    if ((char)uVar5 == '\0') {
      iVar1 = *(int *)((int)param_1 + 0x34);
      this = *(void **)((int)param_1 + 0x68);
      iVar10 = *(int *)((int)param_1 + 0x38);
      *(uint *)((int)param_1 + 0x34) = uStack_4;
      *(uint *)((int)param_1 + 0x38) = unaff_retaddr;
      uVar5 = unaff_retaddr;
      for (; this != (void *)0x0; this = *(void **)((int)this + 0x6c)) {
        iVar8 = *(int *)((int)param_1 + 0x34);
        iVar9 = *(int *)((int)this + 0x34);
        iVar2 = *(int *)((int)this + 0x38);
        iVar3 = *(int *)((int)param_1 + 0x38);
        FUN_0042c600(this);
        uVar6 = FUN_0042c220(this,(iVar8 - iVar1) + iVar9,(iVar3 - iVar10) + iVar2);
        *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
        *(undefined1 *)((int)this + 0x42) = *(undefined1 *)((int)param_1 + 0x42);
        uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),*(undefined1 *)((int)param_1 + 0x45));
        *(undefined1 *)((int)this + 0x45) = *(undefined1 *)((int)param_1 + 0x45);
        *(undefined1 *)((int)this + 0x46) = *(undefined1 *)((int)param_1 + 0x46);
      }
    }
  }
LAB_0042c7bc:
  return CONCAT31((int3)(uVar5 >> 8),1);
}


