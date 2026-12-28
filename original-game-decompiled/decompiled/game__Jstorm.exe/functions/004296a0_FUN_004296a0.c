
/* ==== FUN_004296a0 @ 004296a0 ==== 
 * signature: undefined __fastcall FUN_004296a0(int param_1)
 * body: 004296a0-00429927
 */

void __fastcall FUN_004296a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  iVar1 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
  *(int *)(param_1 + 0x54) = iVar1;
  if (iVar1 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  iVar1 = FUN_00408120(DAT_00452258,0xc);
  *(int *)(param_1 + 0xb0) = iVar1;
  if (iVar1 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  *(int *)(param_1 + 200) = *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1;
  uVar2 = FUN_00408120(DAT_00452258,0xe);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,6);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,4);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,5);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(undefined4 *)(param_1 + 100) = 0;
  uVar2 = FUN_00408120(DAT_00452258,7);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,8);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,9);
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,10);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0xb);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x44) = 0x1c0;
  *(undefined4 *)(param_1 + 0x4c) = 0x280;
  *(undefined4 *)(param_1 + 0x48) = 0x9f;
  *(undefined4 *)(param_1 + 0x50) = 0x1e0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  puVar3 = (undefined4 *)(param_1 + 0x90);
  iVar1 = 4;
  do {
    puVar3[-4] = 99;
    *puVar3 = 0x87;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = *(int *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  uVar2 = *(undefined4 *)(iVar1 + 0x5a0);
  *(undefined4 *)(param_1 + 0xb8) = 0x180;
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  *(int *)(param_1 + 0xc0) =
       *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + *(int *)(param_1 + 0xb8)
  ;
  if (*(char *)(param_1 + 0xd4) == '\0') {
    FUN_00408ec0(0);
  }
  else {
    FUN_00408ec0(*(int *)(param_1 + 0x54));
    FUN_00439750((void *)DAT_00451d10[0x48],'\x01');
  }
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_00439750((void *)DAT_00451d10[0x48],'\0');
  FUN_00408ee0();
  FUN_00408f40(*(int *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
               *(int *)(param_1 + 0xc0),400,5,2);
  iVar1 = 5;
  do {
    FUN_00439870(DAT_00451d10[0x48]);
    iVar5 = 1;
    piVar4 = (int *)FUN_004087f0();
    FUN_0040e390(piVar4,iVar5);
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(0x1e);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


