
/* ==== FUN_00418600 @ 00418600 ==== 
 * signature: undefined __fastcall FUN_00418600(int param_1)
 * body: 00418600-00418868
 */

void __fastcall FUN_00418600(int param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x685);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x684);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x668);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x674);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x66b);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x66c);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x66d);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x66e);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x66f);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x670);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x671);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x672);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x673);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x669);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x66a);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  FUN_00418870(param_1);
  FUN_00418a70(param_1);
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined1 *)(param_1 + 0x386) = 0;
  *(undefined2 *)(param_1 + 0x394) = 0;
  if (*(char *)(param_1 + 0x385) != '\0') {
    iVar4 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x689);
    iVar5 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x683);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0xc) = iVar4;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x518) == 0) {
          FUN_004128f0(iVar4);
        }
        lVar2 = 1000 / (longlong)*(int *)(*(int *)(iVar4 + 0x518) + 0x1c);
        iVar6 = (int)lVar2;
        iVar4 = *(int *)(iVar5 + 0xc);
        *(char *)(iVar5 + 0x11) =
             ((char)(iVar6 / 0x1e) + ((char)((ulonglong)lVar2 >> 0x18) >> 7)) -
             (char)((longlong)iVar6 * 0x88888889 >> 0x3f);
        if (*(int *)(iVar4 + 0x518) == 0) {
          FUN_004128f0(iVar4);
        }
        uVar1 = *(uint *)(*(int *)(iVar4 + 0x518) + 0x18);
        *(char *)(iVar5 + 0x10) = (char)uVar1;
        *(char *)(iVar5 + 0x15) =
             (char)(*(int *)(*(int *)(iVar5 + 0xc) + 0x5a4) / (int)(uVar1 & 0xff));
      }
      *(undefined1 *)(iVar5 + 0x16) = 0;
      *(undefined1 *)(iVar5 + 0x12) = *(undefined1 *)(iVar5 + 0x11);
      *(undefined1 *)(iVar5 + 0x17) = *(undefined1 *)(iVar5 + 0x11);
    }
  }
  return;
}


