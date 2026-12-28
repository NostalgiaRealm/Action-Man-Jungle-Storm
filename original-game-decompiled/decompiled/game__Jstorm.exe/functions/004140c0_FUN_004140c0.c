
/* ==== FUN_004140c0 @ 004140c0 ==== 
 * signature: undefined __stdcall FUN_004140c0(int * param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 004140c0-00414319
 */

void FUN_004140c0(int *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_104;
  undefined4 local_f8;
  byte local_f4;
  int local_ec;
  int local_e8;
  int local_d4;
  undefined4 local_7c;
  byte local_78;
  int local_70;
  int local_6c;
  int local_58;
  
  puVar1 = &local_f8;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = &local_7c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_f8 = 0x7c;
  local_7c = 0x7c;
  if ((param_1 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) &&
     (puVar1 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120)), puVar1 != (undefined4 *)0x0)) {
    puVar4 = &local_f8;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
LAB_00414120:
    if (param_4 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
      puVar1 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120));
      if (puVar1 != (undefined4 *)0x0) {
        puVar4 = &local_7c;
        for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar4 = puVar4 + 1;
        }
LAB_004141b5:
        if ((local_f4 & 8) == 8) {
          local_ec = local_e8 / 2;
        }
        else {
          local_e8 = local_ec * 2;
        }
        local_d4 = local_d4 + local_ec * param_3 * 2;
        if ((local_78 & 8) == 8) {
          local_70 = local_6c / 2;
        }
        else {
          local_6c = local_70 * 2;
        }
        local_58 = local_58 + local_70 * param_6 * 2;
        local_104 = param_8 - param_6;
        if (local_104 != 0) {
          do {
            puVar1 = (undefined4 *)(local_58 + param_5 * 2);
            puVar4 = (undefined4 *)(local_d4 + param_2 * 2);
            for (uVar3 = (param_7 - param_5 & 0x7fffffffU) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar4 = *puVar1;
              puVar1 = puVar1 + 1;
              puVar4 = puVar4 + 1;
            }
            for (uVar3 = (param_7 - param_5) * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
              puVar1 = (undefined4 *)((int)puVar1 + 1);
              puVar4 = (undefined4 *)((int)puVar4 + 1);
            }
            local_d4 = local_d4 + (local_e8 / 2) * 2;
            local_58 = local_58 + (local_6c / 2) * 2;
            local_104 = local_104 + -1;
          } while (local_104 != 0);
        }
        if (param_1 != *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
          (**(code **)(*param_1 + 0x80))(param_1,0);
        }
        if (param_4 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
          return;
        }
        (**(code **)(*param_4 + 0x80))(param_4,0);
        return;
      }
    }
    do {
      iVar2 = (**(code **)(*param_4 + 100))(param_4,0,&local_7c,0x800,0);
      if (iVar2 == 0) goto LAB_004141b5;
    } while ((iVar2 != -0x7789fe52) && (iVar2 == -0x7789fde4));
  }
  else {
    do {
      iVar2 = (**(code **)(*param_1 + 100))(param_1,0,&local_f8,0x800,0);
      if (iVar2 == 0) goto LAB_00414120;
    } while ((iVar2 != -0x7789fe52) && (iVar2 == -0x7789fde4));
  }
  return;
}


