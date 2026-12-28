
/* ==== FUN_0040eed0 @ 0040eed0 ==== 
 * signature: undefined __fastcall FUN_0040eed0(int param_1)
 * body: 0040eed0-0040efe8
 */

void __fastcall FUN_0040eed0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (DAT_004500a4 == '\0') {
    return;
  }
  if ((DAT_00451d14 == (void *)0x0) ||
     (cVar2 = FUN_0043f290(DAT_00451d14,s_Sound_00450260,s_SelectBestDevice_00450698,1),
     cVar2 != '\0')) {
    DirectSoundEnumerateA(FUN_0040ee00,param_1);
    iVar3 = DirectSoundCreate(param_1 + 0x6c,param_1 + 4,0);
    if (iVar3 == 0) goto LAB_0040ef89;
    OutputDebugStringA(s_InitSoundManager___DirectSoundCr_00450658);
    iVar3 = DirectSoundCreate(0,param_1 + 4,0);
  }
  else {
    iVar3 = DirectSoundCreate(0,param_1 + 4,0);
  }
  if (iVar3 != 0) {
    FUN_0043ee90(s_InitSoundManager_00450618,(byte *)s_DirectSoundCreate_Failed_in_defa_0045062c);
    DAT_004500a4 = 0;
    return;
  }
  puVar5 = (undefined4 *)(param_1 + 0xc);
  puVar6 = puVar5;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *puVar5 = 0x60;
  (**(code **)(**(int **)(param_1 + 4) + 0x10))(*(int **)(param_1 + 4),puVar5);
LAB_0040ef89:
  puVar5 = (undefined4 *)(param_1 + 4);
  DAT_00452248 = *puVar5;
  piVar1 = (int *)*puVar5;
  iVar3 = *piVar1;
  uVar4 = (**(code **)(*DAT_00451d10 + 0x14))(3);
  (**(code **)(iVar3 + 0x18))(piVar1,uVar4);
  piVar1 = (int *)*puVar5;
  puVar5 = (undefined4 *)&stack0xffffffd0;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&stack0xffffffd0,param_1 + 8,0);
  if (iVar3 == 0) {
    FUN_0040eff0(param_1);
  }
  return;
}


