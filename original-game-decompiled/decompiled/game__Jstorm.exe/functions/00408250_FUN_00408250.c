
/* ==== FUN_00408250 @ 00408250 ==== 
 * signature: int __thiscall FUN_00408250(void * this, ushort param_1)
 * body: 00408250-004082c6
 */

int __thiscall FUN_00408250(void *this,ushort param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    iVar3 = 0;
    iVar4 = *(int *)((int)this + 8);
    iVar6 = 0;
    while (iVar5 = iVar4, 1 < iVar5 - iVar6) {
      iVar3 = (iVar5 - iVar6) / 2 + iVar6;
      uVar1 = *(ushort *)(iVar2 + 8 + iVar3 * 0x14);
      iVar4 = iVar3;
      if (param_1 == uVar1) goto LAB_004082b3;
      if (((uVar1 <= param_1) && (uVar1 != 0)) && (iVar4 = iVar5, uVar1 < param_1)) {
        iVar6 = iVar3;
      }
    }
    iVar4 = iVar6;
    if ((*(ushort *)(iVar2 + 8 + iVar6 * 0x14) != param_1) &&
       (iVar4 = iVar3, *(ushort *)(iVar2 + 8 + iVar5 * 0x14) == param_1)) {
      iVar4 = iVar5;
    }
LAB_004082b3:
    if (*(ushort *)(iVar2 + 8 + iVar4 * 0x14) == param_1) {
      return iVar4;
    }
  }
  return -1;
}


