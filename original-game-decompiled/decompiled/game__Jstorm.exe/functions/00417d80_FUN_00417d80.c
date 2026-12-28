
/* ==== FUN_00417d80 @ 00417d80 ==== 
 * signature: undefined4 __thiscall FUN_00417d80(void * this, int param_1)
 * body: 00417d80-00417e0c
 */

uint __thiscall FUN_00417d80(void *this,int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)((int)this + 0x134);
  while ((*piVar3 == 0 || (iVar2 = *(int *)(*piVar3 + 0x30), iVar2 != *(int *)(param_1 + 0x30)))) {
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (4 < iVar4) {
LAB_00417dcc:
      iVar4 = 0;
      piVar3 = (int *)((int)this + 0x134);
      while (*piVar3 != 0) {
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
        if (4 < iVar4) {
          return (uint)piVar3 & 0xffffff00;
        }
      }
      if (4 < iVar4) {
        return (uint)piVar3 & 0xffffff00;
      }
LAB_00417df5:
      *(int *)((int)this + iVar4 * 4 + 0x134) = param_1;
      *(undefined1 *)(iVar4 + 0x12e + (int)this) = 0;
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
  sVar1 = *(short *)((int)this + iVar4 * 2 + 0x124);
  piVar3 = (int *)CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
  if (sVar1 != 0) {
    piVar3 = (int *)FUN_0040f470(&DAT_00452480,sVar1);
  }
  if (iVar4 < 5) goto LAB_00417df5;
  goto LAB_00417dcc;
}


