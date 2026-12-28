
/* ==== FUN_0040fd80 @ 0040fd80 ==== 
 * signature: undefined4 __thiscall FUN_0040fd80(void * this, int param_1)
 * body: 0040fd80-0040fe35
 */

undefined4 __thiscall FUN_0040fd80(void *this,int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  FUN_00438c30(param_1);
  uVar1 = *(ushort *)(param_1 + 4);
  for (iVar7 = *(int *)this; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10) + -0xc) {
    if (*(ushort *)(iVar7 + 4) == uVar1) goto LAB_0040fdb5;
    if (*(int *)(iVar7 + 0x10) == 0) break;
  }
  iVar7 = 0;
LAB_0040fdb5:
  FUN_00438850(iVar7);
  if (*(int *)(iVar7 + 0x18) != 0) {
    puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x18) + -0xc);
    while (puVar6 = puVar8, puVar6 != (undefined4 *)0x0) {
      if (puVar6[6] == 0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(puVar6[6] + -0xc);
      }
      FUN_00438850((int)puVar6);
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(1);
      }
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  FUN_00408470(DAT_00452258,uVar1);
  iVar7 = FUN_00408120(DAT_00452258,uVar1);
  *(undefined4 *)(iVar7 + 0x14) = uVar3;
  *(undefined4 *)(iVar7 + 0x10) = uVar2;
  *(undefined4 *)(iVar7 + 0x18) = uVar5;
  *(undefined4 *)(iVar7 + 0x1c) = uVar4;
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}


