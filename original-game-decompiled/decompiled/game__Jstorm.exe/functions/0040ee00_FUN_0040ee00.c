
/* ==== FUN_0040ee00 @ 0040ee00 ==== 
 * signature: undefined4 __stdcall FUN_0040ee00(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040ee00-0040eec0
 */

undefined4 FUN_0040ee00(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_60 [23];
  int *piStack_4;
  
  iVar2 = param_4;
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (param_4 != 0)) {
    param_1 = (int *)0x0;
    DirectSoundCreate(piVar1,&param_1,0);
    if (param_1 != (int *)0x0) {
      puVar4 = local_60;
      for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_60[0] = 0x60;
      iVar3 = (**(code **)(*param_1 + 0x10))(param_1,local_60);
      if ((iVar3 == 0) &&
         ((((unaff_EBX & 0x40) != 0 && ((*(byte *)(iVar2 + 0x10) & 0x40) == 0)) ||
          (*(uint *)(iVar2 + 0x10) < unaff_EBX)))) {
        puVar4 = (undefined4 *)&stack0xffffff98;
        puVar5 = (undefined4 *)(iVar2 + 0xc);
        for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(int *)(iVar2 + 0x6c) = *piVar1;
        *(int *)(iVar2 + 0x70) = piVar1[1];
        *(int *)(iVar2 + 0x74) = piVar1[2];
        *(int *)(iVar2 + 0x78) = piVar1[3];
      }
      (**(code **)(*piStack_4 + 8))(piStack_4);
      return 1;
    }
  }
  return 1;
}


