
/* ==== FUN_0042ec30 @ 0042ec30 ==== 
 * signature: undefined __fastcall FUN_0042ec30(int param_1)
 * body: 0042ec30-0042edec
 */

void __fastcall FUN_0042ec30(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((int)*(char *)(param_1 + 0x31) / 10 < (int)*(char *)(param_1 + 0x30) / 10) &&
      (*(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1, *(char *)(param_1 + 0x7c) == '\0'))
     && (*(char *)(param_1 + 0x86) == '\0')) {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    uVar1 = FUN_0040f530(&DAT_00452480,0x67f,0,2,1,0x1ae,0x244,1,0,0,1);
    *(undefined2 *)(param_1 + 0x84) = uVar1;
  }
  if ((*(char *)(param_1 + 0x3c) == '\0') && (*(int *)(param_1 + 0x34) != 0)) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_0040f530(&DAT_00452480,0x680,0,2,0,0x1ae,0x244,1,0,0,1);
  }
  uVar2 = 0;
  iVar4 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
  if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x238), iVar4 != 0)) {
    uVar2 = *(ushort *)(iVar4 + 0xe0);
  }
  if (*(ushort *)(param_1 + 0x19a) != uVar2) {
    *(ushort *)(param_1 + 0x19a) = uVar2;
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
    if (uVar2 != 0) {
      uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),uVar2);
      *(undefined4 *)(param_1 + 0x19c) = uVar3;
    }
  }
  uVar2 = FUN_0040f4d0(&DAT_00452480,0);
  if (uVar2 == 0) {
    *(undefined2 *)(param_1 + 0x1a4) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  else if (uVar2 != *(ushort *)(param_1 + 0x1a4)) {
    *(ushort *)(param_1 + 0x1a4) = uVar2;
    iVar4 = FUN_00408120(DAT_00452258,uVar2);
    *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
    *(int *)(param_1 + 0x1a8) = iVar4;
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x518) + 0x1c);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(int *)(param_1 + 0x1b0) = (int)(1000 / (longlong)iVar4) / 0x1e;
    return;
  }
  return;
}


