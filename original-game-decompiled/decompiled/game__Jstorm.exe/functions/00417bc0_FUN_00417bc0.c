
/* ==== FUN_00417bc0 @ 00417bc0 ==== 
 * signature: undefined4 __thiscall FUN_00417bc0(void * this, ushort param_1, int param_2, int param_3, int param_4, char param_5)
 * body: 00417bc0-00417d41
 */

uint __thiscall
FUN_00417bc0(void *this,ushort param_1,int param_2,int param_3,int param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0044a2a6;
  local_c = ExceptionList;
  pvVar4 = *(void **)((int)this + 8);
  if (*(void **)((int)this + 8) == (void *)0x0) {
    pvVar4 = DAT_00452258;
  }
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_00408120(pvVar4,param_1);
  puVar3 = (undefined4 *)0x0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    puVar3 = (undefined4 *)(iVar2 + -5);
    switch(iVar2) {
    case 5:
    case 6:
      pvVar4 = operator_new(0x98);
      uStack_4 = 0;
      if (pvVar4 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_0042aff0(pvVar4,param_2,param_3,piVar1,param_4,param_5);
      }
      uStack_4 = 0xffffffff;
      if ((puVar3 != (undefined4 *)0x0) &&
         (pvVar4 = *(void **)((int)this + (uint)*(byte *)((int)puVar3 + 0x3d) * 4 + 0x9c),
         pvVar4 != (void *)0x0)) {
        uVar5 = FUN_00422680(pvVar4,(int)puVar3);
        ExceptionList = local_c;
        return uVar5;
      }
      break;
    case 7:
      uVar5 = FUN_00417d80(this,(int)piVar1);
      ExceptionList = local_c;
      return uVar5;
    case 0xe:
      iVar2 = 0;
      piVar6 = (int *)((int)this + 0x148);
      do {
        if (*piVar6 == 0) {
          puVar3 = operator_new(0x18);
          uStack_4 = 1;
          if (puVar3 == (undefined4 *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_00429330(puVar3);
          }
          *(int **)((int)this + iVar2 * 4 + 0x148) = piVar6;
          piVar7 = piVar6;
          for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar7 = *piVar1;
            piVar1 = piVar1 + 1;
            piVar7 = piVar7 + 1;
          }
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)piVar6 >> 8),1);
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < 0x3c);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return (uint)puVar3 & 0xffffff00;
}


