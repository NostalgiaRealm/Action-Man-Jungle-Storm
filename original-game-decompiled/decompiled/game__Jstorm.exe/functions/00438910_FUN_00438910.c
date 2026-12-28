
/* ==== FUN_00438910 @ 00438910 ==== 
 * signature: undefined __fastcall FUN_00438910(undefined4 * param_1)
 * body: 00438910-004389fd
 */

void __fastcall FUN_00438910(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a57f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0044be04;
  param_1[3] = &PTR_FUN_0044be00;
  local_4 = 1;
  if (*(char *)((int)param_1 + 0x42) == '\0') {
    FUN_0040fa20(&DAT_00452480,(int)param_1);
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    if ((*(byte *)((int)param_1 + 0x41) & 4) == 4) {
      (**(code **)(*piVar1 + 0x48))(piVar1);
      *(byte *)((int)param_1 + 0x41) = *(byte *)((int)param_1 + 0x41) & 0xfb;
    }
    (**(code **)(*(int *)param_1[8] + 8))((int *)param_1[8]);
    param_1[8] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  puVar2 = (undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 3));
  *puVar2 = &PTR_FUN_0044bd30;
  if ((((puVar2[1] != 0) || (puVar2[2] != 0)) || (puVar2[4] != 0)) || (puVar2[3] != 0)) {
    if (puVar2[2] != 0) {
      *(undefined4 *)(puVar2[2] + 4) = puVar2[1];
    }
    if (puVar2[1] != 0) {
      *(undefined4 *)(puVar2[1] + 8) = puVar2[2];
    }
    if (puVar2[4] != 0) {
      *(undefined4 *)(puVar2[4] + 0xc) = puVar2[3];
    }
    if (puVar2[3] != 0) {
      *(undefined4 *)(puVar2[3] + 0x10) = puVar2[4];
    }
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  *param_1 = &PTR_FUN_0044b52c;
  ExceptionList = pvStack_c;
  return;
}


