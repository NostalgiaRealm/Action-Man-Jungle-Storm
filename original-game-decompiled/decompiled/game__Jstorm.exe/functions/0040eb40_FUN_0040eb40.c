
/* ==== FUN_0040eb40 @ 0040eb40 ==== 
 * signature: undefined4 __stdcall FUN_0040eb40(undefined4 * param_1)
 * body: 0040eb40-0040ec0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040eb40(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *local_180;
  undefined4 local_17c [95];
  
  DirectDrawCreate(param_1,&local_180,0);
  puVar2 = local_17c;
  for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_17c[0] = 0x17c;
  piVar4 = (int *)0x0;
  iVar1 = (**(code **)(*local_180 + 0x2c))(local_180,local_17c);
  if (iVar1 == 0) {
    if ((param_1 != (undefined4 *)0x0) && (((uint)local_180 & 1) != 0)) {
      puVar2 = (undefined4 *)&stack0xfffffe78;
      puVar3 = &DAT_004522e8;
      for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      _DAT_00452464 = *param_1;
      _DAT_00452468 = param_1[1];
      _DAT_0045246c = param_1[2];
      _DAT_00452470 = param_1[3];
    }
    FUN_00401600();
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  return 1;
}


