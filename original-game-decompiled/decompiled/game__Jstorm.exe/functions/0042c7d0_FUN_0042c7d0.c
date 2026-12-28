
/* ==== FUN_0042c7d0 @ 0042c7d0 ==== 
 * signature: undefined4 __thiscall FUN_0042c7d0(void * this, int param_1, uint param_2)
 * body: 0042c7d0-0042c8d8
 */

uint __thiscall FUN_0042c7d0(void *this,int param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  char cVar8;
  char cVar9;
  
  pbVar2 = *(byte **)((int)this + 0x18);
  if ((pbVar2[0xe] & 0x20) == 0x20) {
    iVar6 = *(int *)((int)this + 0x20);
    if (iVar6 != 0) {
      param_1 = *(int *)(iVar6 + 0x5a0) / 2 + param_1;
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      param_2 = param_2 + *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18);
    }
    lVar7 = FUN_00422380(*(void **)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c +
                                   (uint)*(byte *)((int)this + 0x3f) * 4),param_1,param_2,
                         *(char *)((int)this + 0x41) < '\0');
    iVar6 = (int)lVar7;
    if (0 < iVar6) {
      iVar6 = iVar6 / 10;
    }
    if (0x23 < iVar6) {
      iVar6 = iVar6 + -0x24;
    }
    iVar5 = 0;
    pbVar2 = (byte *)(*(int *)((int)this + 0x18) + 0x42);
    do {
      if (((int)(uint)*pbVar2 <= iVar6) && (*(short *)(pbVar2 + 2) != 0)) {
        uVar1 = *(ushort *)(pbVar2 + 2);
        pbVar2 = (byte *)CONCAT22((short)((uint)pbVar2 >> 0x10),uVar1);
        if (*(ushort *)(*(int *)((int)this + 0x18) + 4) != uVar1) {
          cVar9 = '\0';
          cVar8 = '\0';
          piVar3 = (int *)FUN_00408120(DAT_00452258,uVar1);
          uVar4 = FUN_0042d1c0(this,piVar3,cVar8,cVar9);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        break;
      }
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 4;
    } while (iVar5 < 5);
  }
  return (uint)pbVar2 & 0xffffff00;
}


