
/* ==== FUN_00405210 @ 00405210 ==== 
 * signature: undefined __fastcall FUN_00405210(int * param_1)
 * body: 00405210-004052de
 */

void __fastcall FUN_00405210(int *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449df0;
  pvStack_10 = ExceptionList;
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    pvVar1 = (LPVOID)param_1[0x48];
    ExceptionList = &pvStack_10;
    if (pvVar1 != (LPVOID)0x0) {
      ExceptionList = &pvStack_10;
      FUN_004398a0((int)pvVar1);
      FUN_004403de(pvVar1);
      param_1[0x48] = 0;
    }
    piVar2 = (int *)param_1[0x4a];
    if (piVar2 != (int *)0x0) {
      FUN_004077a0(piVar2);
      FUN_004403de(piVar2);
      param_1[0x4a] = 0;
    }
    piVar2 = (int *)param_1[0x4b];
    if (piVar2 != (int *)0x0) {
      FUN_004077a0(piVar2);
      FUN_004403de(piVar2);
      param_1[0x4b] = 0;
    }
    piVar2 = (int *)param_1[0x4c];
    if (piVar2 != (int *)0x0) {
      FUN_00424ae0(piVar2);
      FUN_004403de(piVar2);
      param_1[0x4c] = 0;
    }
    (**(code **)(*param_1 + 0xfc))();
    local_8 = 0;
    FUN_0040e170(&DAT_00452268);
    FUN_004052ea();
    return;
  }
  return;
}


