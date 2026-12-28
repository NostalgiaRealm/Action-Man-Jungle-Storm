
/* ==== FUN_0042b160 @ 0042b160 ==== 
 * signature: undefined __fastcall FUN_0042b160(undefined4 * param_1)
 * body: 0042b160-0042b2c0
 */

void __fastcall FUN_0042b160(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a438;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044bd2c;
  local_4 = 0;
  if (*(short *)(param_1 + 0x16) != 0) {
    FUN_0040fbe0(&DAT_00452480,*(short *)(param_1 + 0x16),3);
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
  param_1[0xb] = iVar1;
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0xdc) == param_1) {
      *(undefined4 *)(iVar1 + 0xdc) = 0;
    }
    param_1[0xb] = 0;
  }
  iVar1 = param_1[0x1a];
  while (iVar1 != 0) {
    param_1[0x1a] = *(undefined4 *)(iVar1 + 0x6c);
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(byte *)(iVar1 + 0x3c) = *(byte *)(iVar1 + 0x3c) & 0xfb | 1;
    iVar1 = param_1[0x1a];
  }
  if (((*(byte *)(param_1 + 0xf) & 4) == 4) && (iVar1 = param_1[10], iVar1 != 0)) {
    *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfb;
    puVar2 = (undefined4 *)0x0;
    for (puVar3 = *(undefined4 **)(iVar1 + 0x68); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[0x1b]) {
      if (puVar3 == param_1) {
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar1 + 0x68) = puVar3[0x1b];
        }
        else {
          puVar2[0x1b] = puVar3[0x1b];
        }
        puVar3[0x1b] = 0;
        *(byte *)(puVar3 + 0xf) = *(byte *)(puVar3 + 0xf) & 0xfb;
        break;
      }
      puVar2 = puVar3;
    }
  }
  FUN_00411310(*(void **)(DAT_00451d10 + 0x1c4),(int)param_1);
  *param_1 = &PTR_FUN_0044bd30;
  if ((((param_1[1] != 0) || (param_1[2] != 0)) || (param_1[4] != 0)) || (param_1[3] != 0)) {
    if (param_1[2] != 0) {
      *(undefined4 *)(param_1[2] + 4) = param_1[1];
    }
    if (param_1[1] != 0) {
      *(undefined4 *)(param_1[1] + 8) = param_1[2];
    }
    if (param_1[4] != 0) {
      *(undefined4 *)(param_1[4] + 0xc) = param_1[3];
    }
    if (param_1[3] != 0) {
      *(undefined4 *)(param_1[3] + 0x10) = param_1[4];
    }
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  ExceptionList = local_c;
  return;
}


