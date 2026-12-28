
/* ==== FUN_00412ee0 @ 00412ee0 ==== 
 * signature: undefined4 __thiscall FUN_00412ee0(void * this, uint * param_1, undefined4 * param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, DWORD param_9)
 * body: 00412ee0-0041324d
 */

undefined4 __thiscall
FUN_00412ee0(void *this,uint *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
            uint param_6,int param_7,int param_8,DWORD param_9)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  short local_54 [5];
  int local_4a;
  int local_44 [4];
  uint local_34 [3];
  uint local_26;
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a198;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043ef60(local_44);
  local_4 = 0;
  iVar2 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_00452258;
  }
  FUN_0043ef70(local_44,param_1,*(int *)(iVar2 + 0xb24),0,param_8,param_9);
  iVar2 = FUN_0043f1e0(local_44,0,0);
  uVar3 = FUN_0043f190(local_44,(undefined4 *)local_54,0xe);
  if (uVar3 == 0xe) {
    if (local_54[0] == 0x4d42) {
      uVar3 = FUN_0043f190(local_44,local_34,0x28);
      if (uVar3 == 0x28) {
        puVar4 = _malloc(0x428);
        if (puVar4 == (uint *)0x0) {
          FUN_0043f150(local_44);
        }
        else {
          puVar8 = puVar4;
          for (iVar6 = 0x10a; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          puVar8 = local_34;
          puVar9 = puVar4;
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar3 = local_26 & 0xffff;
          if (uVar3 == 1) {
            iVar6 = 2;
          }
          else if (uVar3 == 4) {
            iVar6 = 0x10;
          }
          else if (uVar3 == 8) {
            iVar6 = 0x100;
          }
          else {
            iVar6 = 0;
          }
          if (local_14 != 0) {
            iVar6 = local_14;
          }
          uVar3 = FUN_0043f190(local_44,puVar4 + 10,iVar6 * 4);
          if (uVar3 == iVar6 * 4) {
            iVar6 = (local_26 & 0xffff) * local_34[2] * local_34[1];
            uVar3 = (int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3;
            FUN_0043f1e0(local_44,local_4a + iVar2,0);
            if (((local_34[1] != param_5) || (local_34[2] != param_6)) || (param_7 != 0)) {
              if ((int)(param_4 + param_6) < (int)local_34[2]) {
                FUN_0043f1e0(local_44,((local_34[2] - param_4) - param_6) * local_34[1],1);
              }
              uVar3 = 0;
              puVar7 = param_2;
              local_34[2] = param_6;
              if (0 < (int)param_6) {
                do {
                  if (param_3 != 0) {
                    FUN_0043f1e0(local_44,param_3,1);
                  }
                  uVar5 = FUN_0043f190(local_44,puVar7,param_5);
                  if (uVar5 != param_5) {
                    FUN_0043f150(local_44);
                    goto LAB_00413231;
                  }
                  iVar2 = (local_34[1] - param_3) - param_5;
                  if (iVar2 != 0) {
                    FUN_0043f1e0(local_44,iVar2,1);
                  }
                  puVar7 = (undefined4 *)((int)puVar7 + param_7 + param_5);
                  uVar3 = uVar3 + 1;
                } while ((int)(uVar3 & 0xffff) < (int)param_6);
              }
LAB_0041315c:
              if ((short)local_26 == 4) {
                param_5 = (int)param_5 / 2;
              }
              param_6 = 0;
              puVar7 = (undefined4 *)((param_5 + param_7) * (local_34[2] - 1) + (int)param_2);
              if (0 < (int)local_34[2] / 2) {
                do {
                  uVar3 = 0;
                  if (0 < (int)param_5) {
                    do {
                      uVar1 = *(undefined1 *)param_2;
                      *(undefined1 *)param_2 = *(undefined1 *)puVar7;
                      *(undefined1 *)puVar7 = uVar1;
                      param_2 = (undefined4 *)((int)param_2 + 1);
                      puVar7 = (undefined4 *)((int)puVar7 + 1);
                      uVar3 = uVar3 + 1;
                    } while ((int)(uVar3 & 0xffff) < (int)param_5);
                  }
                  param_2 = (undefined4 *)((int)param_2 + param_7);
                  puVar7 = (undefined4 *)((int)puVar7 + (param_5 * -2 - param_7));
                  param_6 = param_6 + 1;
                } while ((int)(param_6 & 0xffff) < (int)local_34[2] / 2);
              }
              FUN_0043f150(local_44);
              FUN_00440bf3(puVar4);
              local_4 = 0xffffffff;
              FUN_0043f150(local_44);
              ExceptionList = local_c;
              return 1;
            }
            uVar5 = FUN_0043f190(local_44,param_2,uVar3);
            param_5 = local_34[1];
            if (uVar5 == uVar3) goto LAB_0041315c;
            FUN_0043f150(local_44);
          }
          else {
            FUN_0043f150(local_44);
          }
LAB_00413231:
          FUN_00440bf3(puVar4);
        }
      }
      else {
        FUN_0043f150(local_44);
      }
    }
    else {
      FUN_0043f150(local_44);
    }
  }
  else {
    FUN_0043f150(local_44);
  }
  local_4 = 0xffffffff;
  FUN_0043f150(local_44);
  ExceptionList = local_c;
  return 0;
}


