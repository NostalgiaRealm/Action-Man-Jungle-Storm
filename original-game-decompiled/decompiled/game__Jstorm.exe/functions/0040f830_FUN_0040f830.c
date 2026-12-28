
/* ==== FUN_0040f830 @ 0040f830 ==== 
 * signature: undefined __fastcall FUN_0040f830(undefined4 * param_1)
 * body: 0040f830-0040f91f
 */

void __fastcall FUN_0040f830(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *unaff_EBX;
  byte unaff_BP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)*param_1;
  local_8 = 0;
  local_4 = param_1;
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x24))((int *)param_1[2],&local_8);
  if ((iVar2 == 0) && ((unaff_BP & 2) == 2)) {
    (**(code **)(*(int *)param_1[2] + 0x50))((int *)param_1[2]);
    FUN_0040eff0((int)param_1);
  }
  do {
    puVar3 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    do {
      if (puVar3[6] == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(puVar3[6] + -0xc);
      }
      iVar2 = FUN_0040f920(unaff_EBX,puVar3);
      if (1 < iVar2) {
        return;
      }
      if ((*(char *)((int)puVar3 + 0x42) != '\0') && ((*(byte *)((int)puVar3 + 0x41) & 4) != 4)) {
        FUN_00438850((int)puVar3);
        if (puVar3[5] != 0) {
          *(undefined4 *)(puVar3[5] + 4) = puVar3[4];
        }
        if (puVar3[4] != 0) {
          *(undefined4 *)(puVar3[4] + 8) = puVar3[5];
        }
        if (puVar3[7] != 0) {
          *(undefined4 *)(puVar3[7] + 0xc) = puVar3[6];
        }
        if (puVar3[6] != 0) {
          *(undefined4 *)(puVar3[6] + 0x10) = puVar3[7];
        }
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(1);
        }
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
    if (puVar1[4] == 0) {
      return;
    }
    puVar1 = (undefined4 *)(puVar1[4] + -0xc);
  } while( true );
}


