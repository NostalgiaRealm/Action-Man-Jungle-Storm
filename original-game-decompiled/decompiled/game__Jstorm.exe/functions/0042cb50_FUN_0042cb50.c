
/* ==== FUN_0042cb50 @ 0042cb50 ==== 
 * signature: undefined4 __thiscall FUN_0042cb50(void * this, int param_1, int param_2)
 * body: 0042cb50-0042cc3d
 */

undefined4 __thiscall FUN_0042cb50(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 in_EAX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar9;
  char cVar10;
  char cVar11;
  undefined2 uVar8;
  
  iVar1 = *(int *)((int)this + 0x18);
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)(iVar1 + 0xe)) & 0xffffff10;
  if ((char)uVar3 == '\x10') {
    iVar2 = *(int *)((int)this + 0x20);
    iVar9 = 4;
    iVar4 = 4;
    if (iVar2 != 0) {
      iVar9 = *(int *)(iVar2 + 0x5a0);
      iVar4 = *(int *)(iVar2 + 0x5a4) / *(int *)((int)this + 0x4c);
    }
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c +
                    (uint)*(byte *)((int)this + 0x3d) * 4);
    uVar8 = (undefined2)((uint)iVar2 >> 0x10);
    uVar5 = CONCAT22(uVar8,*(short *)(iVar1 + 0x76));
    if (((((*(short *)(iVar1 + 0x76) != 0) && (param_2 < 1)) ||
         ((uVar5 = CONCAT22(uVar8,*(short *)(iVar1 + 0x78)), *(short *)(iVar1 + 0x78) != 0 &&
          ((int)(uint)*(ushort *)(iVar2 + 0x22) <= iVar4 + param_2)))) ||
        ((uVar3 = CONCAT22(uVar8,*(short *)(iVar1 + 0x7a)), *(short *)(iVar1 + 0x7a) != 0 &&
         (uVar5 = uVar3, param_1 < 1)))) ||
       ((*(ushort *)(iVar1 + 0x7c) != 0 &&
        (uVar5 = (uint)*(ushort *)(iVar1 + 0x7c),
        (int)(uint)*(ushort *)(iVar2 + 0x20) <= iVar9 + param_1)))) {
      cVar11 = '\0';
      cVar10 = '\0';
      piVar6 = (int *)FUN_00408120(DAT_00452258,(ushort)uVar5);
      uVar7 = FUN_0042d1c0(this,piVar6,cVar10,cVar11);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


