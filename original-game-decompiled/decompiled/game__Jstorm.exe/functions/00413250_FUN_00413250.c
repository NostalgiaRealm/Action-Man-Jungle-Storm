
/* ==== FUN_00413250 @ 00413250 ==== 
 * signature: undefined4 __thiscall FUN_00413250(void * this, uint * param_1, int param_2, int param_3, DWORD param_4)
 * body: 00413250-00413484
 */

uint __thiscall FUN_00413250(void *this,uint *param_1,int param_2,int param_3,DWORD param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  short local_54 [8];
  int local_44 [4];
  undefined4 local_34 [3];
  uint local_26;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a1b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043ef60(local_44);
  uVar7 = 0;
  local_4 = 0;
  iVar6 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar6 = DAT_00452258;
  }
  bVar1 = FUN_0043ef70(local_44,param_1,*(int *)(iVar6 + 0xb24),0,param_3,param_4);
  if (bVar1) {
    FUN_0043f1e0(local_44,0,0);
    uVar2 = FUN_0043f190(local_44,(undefined4 *)local_54,0xe);
    if (uVar2 == 0xe) {
      if (local_54[0] == 0x4d42) {
        uVar2 = FUN_0043f190(local_44,local_34,0x28);
        if (uVar2 == 0x28) {
          puVar3 = _malloc(0x428);
          if (puVar3 == (undefined4 *)0x0) {
            FUN_0043f150(local_44);
            local_4 = 0xffffffff;
            uVar7 = FUN_0043f150(local_44);
            uVar7 = uVar7 & 0xffffff00;
          }
          else {
            puVar8 = puVar3;
            for (iVar6 = 0x10a; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
            puVar8 = local_34;
            puVar9 = puVar3;
            for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            local_26 = local_26 & 0xffff;
            if (local_26 == 1) {
              uVar7 = 2;
            }
            else if (local_26 == 4) {
              uVar7 = 0x10;
            }
            else if (local_26 == 8) {
              uVar7 = 0x100;
            }
            if (local_14 != 0) {
              uVar7 = local_14;
            }
            uVar2 = FUN_0043f190(local_44,puVar3 + 10,uVar7 * 4);
            if (uVar2 == uVar7 * 4) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar4 = 0;
                do {
                  uVar2 = uVar2 + 1;
                  *(undefined1 *)(param_2 + 2 + uVar4 * 4) =
                       *(undefined1 *)((int)puVar3 + uVar4 * 4 + 0x2a);
                  *(undefined1 *)(param_2 + 1 + uVar4 * 4) =
                       *(undefined1 *)((int)puVar3 + uVar4 * 4 + 0x29);
                  *(undefined1 *)(param_2 + uVar4 * 4) = *(undefined1 *)(puVar3 + uVar4 + 10);
                  uVar4 = uVar2 & 0xffff;
                } while (uVar4 < uVar7);
              }
              FUN_0043f150(local_44);
              FUN_00440bf3(puVar3);
              local_4 = 0xffffffff;
              uVar5 = FUN_0043f150(local_44);
              uVar7 = CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
            else {
              FUN_0043f150(local_44);
              local_4 = 0xffffffff;
              uVar7 = FUN_0043f150(local_44);
              uVar7 = uVar7 & 0xffffff00;
            }
          }
        }
        else {
          FUN_0043f150(local_44);
          local_4 = 0xffffffff;
          uVar7 = FUN_0043f150(local_44);
          uVar7 = uVar7 & 0xffffff00;
        }
      }
      else {
        FUN_0043f150(local_44);
        local_4 = 0xffffffff;
        uVar7 = FUN_0043f150(local_44);
        uVar7 = uVar7 & 0xffffff00;
      }
    }
    else {
      FUN_0043f150(local_44);
      local_4 = 0xffffffff;
      uVar7 = FUN_0043f150(local_44);
      uVar7 = uVar7 & 0xffffff00;
    }
  }
  else {
    local_4 = 0xffffffff;
    uVar7 = FUN_0043f150(local_44);
    uVar7 = uVar7 & 0xffffff00;
  }
  ExceptionList = local_c;
  return uVar7;
}


