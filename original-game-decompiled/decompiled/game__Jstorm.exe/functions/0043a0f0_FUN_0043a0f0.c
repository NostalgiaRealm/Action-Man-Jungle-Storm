
/* ==== FUN_0043a0f0 @ 0043a0f0 ==== 
 * signature: undefined __thiscall FUN_0043a0f0(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0043a0f0-0043a2ec
 */

void __thiscall
FUN_0043a0f0(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_108;
  undefined4 local_f8 [4];
  int iStack_e8;
  int iStack_d4;
  undefined4 local_7c [4];
  int iStack_6c;
  undefined4 *puStack_58;
  
  puVar3 = local_7c;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = local_f8;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_7c[0] = 0x7c;
  local_f8[0] = 0x7c;
  iVar4 = param_7 - param_5;
  uVar6 = param_1 * 0x7fffffff + param_3;
  do {
    iVar1 = (**(code **)(**(int **)((int)this + 0xa4) + 100))
                      (*(int **)((int)this + 0xa4),0,local_7c,0,0);
  } while (iVar1 != 0);
  do {
    if ((DAT_004522e2 == '\0') || (piVar2 = DAT_00452274, DAT_004522e3 == '\0')) {
      piVar2 = DAT_00452270;
    }
    iVar1 = (**(code **)(*piVar2 + 100))(piVar2,0,local_f8,0,0);
  } while (iVar1 != 0);
  if (((byte)local_7c[1] & 8) == 8) {
    iVar4 = iStack_e8 / 2;
  }
  puVar3 = (undefined4 *)(iVar4 * param_6 + iStack_d4);
  if (0 < param_2) {
    puStack_58 = (undefined4 *)(iStack_6c * param_2 + (int)puStack_58);
  }
  if (0 < param_4 - param_2) {
    iStack_108 = param_4 - param_2;
    do {
      puVar7 = puStack_58;
      puVar8 = puVar3;
      for (uVar5 = (uVar6 & 0x7fffffff) >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puStack_58 = (undefined4 *)((int)puStack_58 + iStack_6c);
      for (uVar5 = uVar6 * 2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      puVar3 = (undefined4 *)((int)puVar3 + iStack_e8 * 2);
      iStack_108 = iStack_108 + -1;
    } while (iStack_108 != 0);
  }
  if ((DAT_004522e2 == '\0') || (DAT_004522e3 == '\0')) {
    (**(code **)(*DAT_00452270 + 0x80))(DAT_00452270,0);
  }
  else {
    (**(code **)(*DAT_00452274 + 0x80))(DAT_00452274,0);
  }
  (**(code **)(**(int **)(iStack_108 + 0xa4) + 0x80))(*(int **)(iStack_108 + 0xa4),0);
  if ((DAT_004522e2 == '\0') || (DAT_004522e3 == '\0')) {
    (**(code **)(*DAT_00451d10 + 0x68))();
  }
  else {
    (**(code **)(*DAT_00451d10 + 0x68))();
    iVar4 = (**(code **)(*DAT_00452270 + 0x2c))(DAT_00452270,0,1);
    if (iVar4 != 0) {
      (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
      return;
    }
  }
  return;
}


