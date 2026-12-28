
/* ==== FUN_0040dc20 @ 0040dc20 ==== 
 * signature: uint __fastcall FUN_0040dc20(undefined4 * param_1)
 * body: 0040dc20-0040dcb2
 */

uint __fastcall FUN_0040dc20(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 0x20;
  for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  DirectDrawEnumerateA(FUN_0040eb40,0);
  iVar2 = DirectDrawCreate(param_1 + 0x7f,param_1,0);
  if (iVar2 != 0) {
    iVar2 = DirectDrawCreate(0,param_1,0);
    if (iVar2 != 0) {
      FUN_0043ee90(s_DirectDrawInit___0045046c,(byte *)s_DirectDrawCreate_returned__d_00450480);
    }
  }
  (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,0,0,0,FUN_0040db10);
  uVar1 = (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  if (*(char *)((int)param_1 + 0x7d) == '\0') {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_0040dcc0(param_1);
  return uVar1;
}


