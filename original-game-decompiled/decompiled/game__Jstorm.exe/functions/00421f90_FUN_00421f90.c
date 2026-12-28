
/* ==== FUN_00421f90 @ 00421f90 ==== 
 * signature: undefined __thiscall FUN_00421f90(void * this, undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 00421f90-0042228e
 */

void __thiscall
FUN_00421f90(void *this,undefined4 param_1,int param_2,int param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iStack0000001c;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  if ((*(int *)((int)this + 0xc) != 0) || (*(int *)((int)this + 0x1c) != 0)) {
    iVar1 = *(int *)((int)this + 8);
    pvVar4 = *(void **)((int)this + 0x1c);
    lVar8 = __ftol();
    iVar6 = (int)lVar8 + -1;
    lVar9 = __ftol();
    iVar7 = (int)lVar9 + -1;
    local_20 = (int)lVar8 + -0x10d;
    iVar5 = *(short *)(iVar1 + 0x82) + iVar7;
    local_1c = (int)lVar9 + -0x10d;
    iVar1 = *(short *)(*(int *)((int)this + 8) + 0x80) + iVar6;
    local_14 = iVar5 + 0x10c;
    local_18 = iVar1 + 0x10c;
    if (local_20 < 0) {
      local_20 = 0;
    }
    if ((int)(uint)*(ushort *)((int)this + 0x20) < (int)local_18) {
      local_18 = (uint)*(ushort *)((int)this + 0x20);
    }
    if (local_1c < 0) {
      local_1c = 0;
    }
    if ((int)(uint)*(ushort *)((int)this + 0x22) < (int)local_14) {
      local_14 = (uint)*(ushort *)((int)this + 0x22);
    }
    for (; pvVar4 != (void *)0x0; pvVar4 = *(void **)((int)pvVar4 + 4)) {
      FUN_0042b480(pvVar4,param_2,param_3,param_4,param_5,param_6,iVar6,iVar7);
    }
    for (pvVar4 = *(void **)((int)this + 0x1c); pvVar4 != (void *)0x0;
        pvVar4 = *(void **)((int)pvVar4 + 4)) {
      FUN_0042b480(pvVar4,param_2,param_3,param_4,param_5,param_6,iVar6,iVar7);
    }
    FUN_00421cc0((int)this);
    FUN_00421da0((int)this);
    if (*(int *)((int)this + 0xc) != 0) {
      local_28 = FUN_00422930(this,local_20,'\0',-1,-1);
      if (local_28 < 0) {
        local_28 = 0;
      }
      iStack0000001c = FUN_00422af0(this,local_18,'\0',-1,-1);
      if (iStack0000001c < 0) {
        iStack0000001c = *(int *)((int)this + 0xc) + -1;
      }
      local_2c = FUN_00422930(this,local_1c,'\x01',-1,-1);
      if (local_2c < 0) {
        local_2c = 0;
      }
      iVar2 = FUN_00422af0(this,local_14,'\x01',-1,-1);
      if (iVar2 < 0) {
        iVar2 = *(int *)((int)this + 0xc) + -1;
      }
      if (iVar2 - local_2c < iStack0000001c - local_28) {
        iVar3 = *(int *)((int)this + 0x18);
        local_28 = local_2c;
      }
      else {
        iVar3 = *(int *)((int)this + 0x14);
        iVar2 = iStack0000001c;
      }
      if (local_28 <= iVar2) {
        pvVar4 = (void *)(local_28 * 0x10 + iVar3);
        iStack0000001c = (iVar2 - local_28) + 1;
        do {
          FUN_00421850(pvVar4,param_2,param_3,param_4,param_5,param_6,iVar6,iVar7,iVar1,iVar5);
          pvVar4 = (void *)((int)pvVar4 + 0x10);
          iStack0000001c = iStack0000001c + -1;
        } while (iStack0000001c != 0);
      }
    }
  }
  return;
}


