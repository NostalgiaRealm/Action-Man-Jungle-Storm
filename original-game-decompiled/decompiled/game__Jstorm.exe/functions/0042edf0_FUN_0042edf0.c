
/* ==== FUN_0042edf0 @ 0042edf0 ==== 
 * signature: undefined __fastcall FUN_0042edf0(int param_1)
 * body: 0042edf0-0042ef02
 */

void __fastcall FUN_0042edf0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) <= *(int *)(param_1 + 0x1a0)) {
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1a8);
  if (iVar1 != 0) {
    if (DAT_00452241 != '\0') {
      uVar2 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
      bVar4 = uVar2 == 0;
      if ((int)uVar2 < 0) {
        bVar4 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar4) {
        return;
      }
    }
    iVar3 = *(int *)(param_1 + 0x1b0) + -1;
    *(int *)(param_1 + 0x1b0) = iVar3;
    if (iVar3 < 1) {
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
      if (*(int *)(iVar1 + 0x518) == 0) {
        FUN_004128f0(iVar1);
      }
      iVar3 = *(int *)(param_1 + 0x1a8);
      *(int *)(param_1 + 0x1b0) =
           (int)(1000 / (longlong)*(int *)(*(int *)(iVar1 + 0x518) + 0x1c)) / 0x1e;
      if (*(int *)(iVar3 + 0x518) == 0) {
        FUN_004128f0(iVar3);
      }
      if (*(int *)(*(int *)(iVar3 + 0x518) + 0x18) <= *(int *)(param_1 + 0x1ac)) {
        *(undefined4 *)(param_1 + 0x1ac) = 0;
      }
    }
  }
  return;
}


