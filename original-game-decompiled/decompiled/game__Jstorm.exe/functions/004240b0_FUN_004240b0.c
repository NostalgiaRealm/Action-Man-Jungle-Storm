
/* ==== FUN_004240b0 @ 004240b0 ==== 
 * signature: undefined __fastcall FUN_004240b0(int param_1)
 * body: 004240b0-0042434a
 */

void __fastcall FUN_004240b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(DAT_00451d10[0x48] + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  iVar1 = FUN_00408120(DAT_00452258,4);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  iVar1 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
  *(int *)(param_1 + 0x44) = iVar1;
  if (iVar1 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  uVar2 = FUN_00408120(DAT_00452258,10);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0x10);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0xf);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  iVar3 = FUN_00408120(DAT_00452258,0xe);
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x78) = iVar3;
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x28) + 0x200;
    *(int *)(param_1 + 0x4c) = iVar4;
    iVar5 = *(int *)(param_1 + 0x2c) + 0x30;
    *(int *)(param_1 + 0x54) = *(int *)(iVar1 + 0x5a0) + iVar4;
    *(int *)(param_1 + 0x50) = iVar5;
    *(int *)(param_1 + 0x58) = *(int *)(iVar1 + 0x5a4) + iVar5;
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x28) + 0x200;
    *(int *)(param_1 + 100) = iVar4;
    iVar5 = *(int *)(param_1 + 0x2c) + 0x90;
    *(int *)(param_1 + 0x6c) = *(int *)(iVar1 + 0x5a0) + iVar4;
    *(int *)(param_1 + 0x68) = iVar5;
    *(int *)(param_1 + 0x70) = *(int *)(iVar1 + 0x5a4) + iVar5;
  }
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_1 + 0x28) + 0x200;
    *(int *)(param_1 + 0x7c) = iVar1;
    iVar4 = *(int *)(param_1 + 0x2c) + 0xf0;
    *(int *)(param_1 + 0x84) = *(int *)(iVar3 + 0x5a0) + iVar1;
    *(int *)(param_1 + 0x80) = iVar4;
    *(int *)(param_1 + 0x88) = *(int *)(iVar3 + 0x5a4) + iVar4;
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x28);
    iVar3 = *(int *)(param_1 + 0x2c) + 0x110;
    *(int *)(param_1 + 0x9c) = *(int *)(iVar1 + 0x5a0) + *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x98) = iVar3;
    *(int *)(param_1 + 0xa0) = *(int *)(iVar1 + 0x5a4) + iVar3;
  }
  FUN_00408ec0(*(int *)(param_1 + 0x44));
  FUN_00439750((void *)DAT_00451d10[0x48],'\x01');
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_00408ee0();
  FUN_00408f40(*(int *)(param_1 + 0x4c),*(int *)(param_1 + 0x50),*(int *)(param_1 + 0x54),
               *(int *)(param_1 + 0x58),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 100),*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x6c),
               *(int *)(param_1 + 0x70),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x7c),*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x84),
               *(int *)(param_1 + 0x88),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x94),*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa0),400,5,2);
  *(undefined2 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0xa4) = 0;
  FUN_00410020(DAT_00451d10[0x6f]);
  return;
}


