
/* ==== FUN_00438cf0 @ 00438cf0 ==== 
 * signature: undefined4 __thiscall FUN_00438cf0(void * this, undefined4 param_1)
 * body: 00438cf0-00438f1c
 */

uint __thiscall FUN_00438cf0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *hMem;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_56c;
  undefined4 uStack_568;
  undefined2 local_564;
  short sStack_562;
  undefined2 local_560;
  undefined2 uStack_55e;
  int local_55c;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 local_550;
  undefined4 local_54c;
  void *local_548;
  undefined4 *local_544;
  int local_540;
  undefined4 local_534 [4];
  undefined2 *local_524;
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a59b;
  local_c = ExceptionList;
  local_56c = 0;
  local_550 = 0;
  local_54c = 0;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0x30) = 0;
  local_548 = this;
  wsprintfA((LPSTR)local_510,s__s_wav_00450370,param_1);
  FUN_0043ef60(&local_544);
  local_4 = 0;
  iVar6 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar6 = DAT_00452258;
  }
  bVar3 = FUN_0043ef70(&local_544,local_510,*(int *)(iVar6 + 0xb24),1,0,0);
  if (bVar3) {
    hMem = GlobalAlloc(0x40,0x12);
    if ((local_544 != (undefined4 *)0x0) && (hMem != (undefined4 *)0x0)) {
      FUN_004391c0(local_544,local_540,hMem,&local_54c,&local_56c);
      local_550 = local_54c;
    }
    local_564 = 1;
    puVar1 = (undefined4 *)((int)this + 0x20);
    sStack_562 = (*(short *)((int)hMem + 2) == 2) + 1;
    local_55c = hMem[1];
    local_560 = (undefined2)local_55c;
    uStack_55e = (undefined2)((uint)local_55c >> 0x10);
    uVar7 = (*(ushort *)((int)hMem + 0xe) >> 3) * sStack_562;
    local_558 = (uint)uVar7;
    local_55c = local_558 * local_55c;
    uVar2 = *(undefined2 *)((int)hMem + 0xe);
    puVar8 = local_534;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    local_524 = &local_564;
    local_534[2] = local_56c;
    local_558 = CONCAT22(uVar2,uVar7);
    local_534[0] = 0x24;
    local_534[1] = 0x101ca;
    iVar6 = (**(code **)(*DAT_00452248 + 0xc))(DAT_00452248,local_534,puVar1,0);
    if (iVar6 == 0) {
      puVar8 = &uStack_554;
      puVar10 = (undefined4 *)0x0;
      uStack_568 = 0;
      uStack_554 = 0;
      (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,0,local_534[2],&uStack_568,puVar8,0,0,0);
      puVar9 = puVar10;
      for (uVar4 = (uint)puVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar4 = (uint)puVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)unaff_ESI;
        unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      (**(code **)(*(int *)*puVar1 + 0x4c))((int *)*puVar1,puVar10,unaff_EDI,0,0);
      *(undefined4 *)((int)local_548 + 0x30) = local_56c;
    }
    else {
      FUN_00438f20(iVar6);
    }
    GlobalFree(hMem);
    FUN_0043f150((int *)&local_544);
    local_4 = 0xffffffff;
    uVar5 = FUN_0043f150((int *)&local_544);
    uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  else {
    local_4 = 0xffffffff;
    uVar4 = FUN_0043f150((int *)&local_544);
    uVar4 = uVar4 & 0xffffff00;
  }
  ExceptionList = local_c;
  return uVar4;
}


