
/* ==== FUN_004219b0 @ 004219b0 ==== 
 * signature: undefined2 * __thiscall FUN_004219b0(void * this, undefined2 * param_1)
 * body: 004219b0-00421bb2
 */

undefined2 * __thiscall FUN_004219b0(void *this,undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *this_00;
  undefined4 *puVar7;
  undefined2 *puVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0044a326;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 8) = *param_1;
  *(undefined2 *)((int)this + 10) = param_1[1];
  bVar1 = *(byte *)(param_1 + 2);
  *(byte *)((int)this + 0xc) = bVar1;
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)param_1 + 5);
  iVar2 = *(int *)(param_1 + 3);
  puVar8 = param_1 + 5;
  if ((3 < bVar1) && (puVar7 = (undefined4 *)0x0, iVar2 != 0)) {
    this_00 = DAT_00452258;
    if (31999 < iVar2) {
      this_00 = DAT_0045225c;
    }
    piVar4 = (int *)FUN_00408120(this_00,(ushort)iVar2);
    *(int **)((int)this + 4) = piVar4;
    if (piVar4 == (int *)0x0) {
      ExceptionList = local_c;
      return (undefined2 *)0x0;
    }
    uVar5 = (**(code **)(*piVar4 + 0xc))();
    switch(uVar5) {
    case 0:
      iVar2 = *(int *)((int)this + 4);
      if (iVar2 != 0) {
        *(char *)((int)this + 0xc) = (char)*(undefined4 *)(iVar2 + 0x5a0);
        iVar3 = *(int *)(iVar2 + 0x5a4);
        if (*(int *)(iVar2 + 0x518) == 0) {
          FUN_004128f0(iVar2);
        }
        *(char *)((int)this + 0xd) = (char)(iVar3 / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
      }
      break;
    case 3:
      puVar7 = operator_new(0x1c);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        *(undefined2 *)(puVar7 + 1) = 0;
        puVar7[2] = 0;
        *puVar7 = &PTR_FUN_0044b51c;
        puVar7[3] = 0;
        *(undefined1 *)((int)puVar7 + 0x1a) = 0;
        *(undefined1 *)((int)puVar7 + 0x16) = 0;
        *(undefined1 *)((int)puVar7 + 0x15) = 0;
        *(undefined1 *)(puVar7 + 5) = 0;
        *(undefined1 *)((int)puVar7 + 0x13) = 0;
        *(undefined2 *)(puVar7 + 4) = 0;
        *(undefined1 *)((int)puVar7 + 0x12) = 0;
        *(undefined2 *)(puVar7 + 6) = 0;
        *(undefined1 *)((int)puVar7 + 0x17) = 1;
        *(undefined1 *)((int)puVar7 + 0x1b) = 0;
      }
      FUN_00402520(puVar7,*(int *)((int)this + 4));
      *(undefined4 **)((int)this + 4) = puVar7;
      if (puVar7[3] != 0) {
        *(char *)((int)this + 0xc) = (char)*(undefined4 *)(puVar7[3] + 0x5a0);
        iVar2 = puVar7[3];
        iVar3 = *(int *)(iVar2 + 0x5a4);
        if (*(int *)(iVar2 + 0x518) == 0) {
          FUN_004128f0(iVar2);
        }
        *(char *)((int)this + 0xd) = (char)(iVar3 / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
        ExceptionList = local_c;
        return puVar8;
      }
      break;
    case 4:
      puVar6 = operator_new(0x18);
      uStack_4 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)FUN_004364e0(puVar6);
      }
      uStack_4 = 0xffffffff;
      FUN_004368a0(puVar7,*(int *)((int)this + 4));
      *(undefined4 **)((int)this + 4) = puVar7;
      ExceptionList = local_c;
      return puVar8;
    case 7:
      puVar6 = operator_new(0x38);
      uStack_4 = 1;
      if (puVar6 != (undefined4 *)0x0) {
        puVar7 = FUN_0042ac20(puVar6);
      }
      uStack_4 = 0xffffffff;
      FUN_0042af70(puVar7,*(int *)((int)this + 4));
      *(undefined4 **)((int)this + 4) = puVar7;
      ExceptionList = local_c;
      return puVar8;
    }
  }
  ExceptionList = local_c;
  return puVar8;
}


