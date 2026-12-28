
/* ==== FUN_00416380 @ 00416380 ==== 
 * signature: undefined __thiscall FUN_00416380(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00416380-004164e6
 */

void __thiscall
FUN_00416380(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_88;
  undefined4 local_7c [4];
  int local_6c;
  int local_58;
  
  local_88 = param_5 - param_3;
  puVar1 = local_7c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_7c[0] = 0x7c;
  if ((param_1 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) &&
     (puVar1 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120)), puVar1 != (undefined4 *)0x0)) {
    puVar4 = local_7c;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
LAB_004163fd:
    local_58 = local_58 + param_7 * (local_6c / 2) * 2;
    iVar2 = *(int *)((int)this + 0x510) + param_3 * *(int *)((int)this + 0x5a0) * 2;
    if (local_88 != 0) {
      do {
        puVar1 = (undefined4 *)(iVar2 + param_2 * 2);
        puVar4 = (undefined4 *)(local_58 + param_6 * 2);
        for (uVar3 = (param_4 - param_2 & 0x7fffffffU) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar4 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar4 = puVar4 + 1;
        }
        for (uVar3 = (param_4 - param_2) * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
          puVar1 = (undefined4 *)((int)puVar1 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        local_58 = local_58 + (local_6c / 2) * 2;
        local_88 = local_88 + -1;
        iVar2 = iVar2 + *(int *)((int)this + 0x5a0) * 2;
      } while (local_88 != 0);
    }
    if (param_1 != *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  else {
    do {
      iVar2 = (**(code **)(*param_1 + 100))(param_1,0,local_7c,0x800,0);
      if (iVar2 == 0) goto LAB_004163fd;
    } while ((iVar2 != -0x7789fe52) && (iVar2 == -0x7789fde4));
  }
  return;
}


