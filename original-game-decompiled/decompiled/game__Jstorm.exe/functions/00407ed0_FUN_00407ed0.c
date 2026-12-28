
/* ==== FUN_00407ed0 @ 00407ed0 ==== 
 * signature: undefined __fastcall FUN_00407ed0(int * param_1)
 * body: 00407ed0-004080ed
 */

/* WARNING: Removing unreachable block (ram,0x004080bd) */

void __fastcall FUN_00407ed0(int *param_1)

{
  void *pvVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int local_2c;
  int local_24;
  undefined **local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00449f28;
  local_c = ExceptionList;
  local_20 = &PTR_FUN_0044b74c;
  local_4 = 0;
  ExceptionList = &local_c;
  do {
    bVar5 = false;
    local_24 = 0;
    if (param_1[1] == 1 || param_1[1] + -1 < 0) break;
    local_2c = 0;
    do {
      local_14 = 0;
      local_1c = 0;
      iVar6 = *param_1;
      uVar2 = *(ushort *)(iVar6 + 0x1c + local_2c);
      pvVar1 = (void *)(iVar6 + local_2c);
      uVar3 = *(ushort *)(iVar6 + 8 + local_2c);
      if (((uVar2 < uVar3) && (uVar2 != 0)) || ((uVar3 == 0 && (uVar2 != 0)))) {
        bVar5 = true;
        local_18 = 0;
        local_10 = 0xf;
        FUN_00406960((int)&local_20);
        local_14 = *(undefined4 *)((int)pvVar1 + 0xc);
        local_18 = *(undefined2 *)((int)pvVar1 + 8);
        local_1c = FUN_004080f0(pvVar1,(int)param_1,'\x01');
        local_10 = *(undefined4 *)((int)pvVar1 + 0x10);
        iVar6 = local_2c + *param_1;
        iVar8 = local_2c + 0x14;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined2 *)(iVar6 + 8) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0xf;
        iVar4 = *param_1;
        *(undefined2 *)(local_2c + 8 + iVar4) = 0;
        iVar6 = local_2c + iVar4;
        pvVar1 = (void *)(iVar4 + iVar8);
        if (*(LPVOID *)(iVar6 + 0xc) != (LPVOID)0x0) {
          FUN_004403de(*(LPVOID *)(iVar6 + 0xc));
          *(undefined4 *)(iVar6 + 0xc) = 0;
        }
        *(undefined4 *)(iVar6 + 0x10) = 0xf;
        FUN_00406960(iVar6);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        *(undefined2 *)(iVar6 + 8) = *(undefined2 *)((int)pvVar1 + 8);
        uVar7 = FUN_004080f0(pvVar1,(int)param_1,'\x01');
        *(undefined4 *)(iVar6 + 4) = uVar7;
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)((int)pvVar1 + 0x10);
        iVar6 = iVar8 + *param_1;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined2 *)(iVar6 + 8) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0xf;
        iVar6 = *param_1;
        *(undefined2 *)(local_2c + 0x1c + iVar6) = 0;
        iVar8 = iVar8 + iVar6;
        if (*(LPVOID *)(iVar8 + 0xc) != (LPVOID)0x0) {
          FUN_004403de(*(LPVOID *)(iVar8 + 0xc));
          *(undefined4 *)(iVar8 + 0xc) = 0;
        }
        *(undefined4 *)(iVar8 + 0x10) = 0xf;
        FUN_00406960(iVar8);
        *(undefined4 *)(iVar8 + 0xc) = local_14;
        *(undefined2 *)(iVar8 + 8) = local_18;
        *(undefined4 *)(iVar8 + 4) = local_1c;
        *(undefined4 *)(iVar8 + 0x10) = local_10;
      }
      local_24 = local_24 + 1;
      local_2c = local_2c + 0x14;
    } while (local_24 < param_1[1] + -1);
  } while (bVar5);
  local_14 = 0;
  local_1c = 0;
  local_4 = 0xffffffff;
  local_20 = &PTR_FUN_0044b74c;
  local_18 = 0;
  local_10 = 0xf;
  FUN_00406960((int)&local_20);
  ExceptionList = local_c;
  return;
}


