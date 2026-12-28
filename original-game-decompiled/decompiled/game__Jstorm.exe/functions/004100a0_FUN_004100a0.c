
/* ==== FUN_004100a0 @ 004100a0 ==== 
 * signature: undefined4 * __fastcall FUN_004100a0(undefined4 * param_1)
 * body: 004100a0-004102bf
 */

undefined4 * __fastcall FUN_004100a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  (((LARGE_INTEGER *)(param_1 + 4))->s).LowPart = 0;
  param_1[5] = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)(param_1 + 4));
  param_1[2] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  puVar6 = param_1 + 0xf;
  for (iVar5 = 0x14; uVar3 = DAT_004522c8, uVar2 = DAT_004522c4, uVar4 = DAT_004522c0, iVar5 != 0;
      iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  param_1[0x56] = DAT_004522bc;
  param_1[0x57] = uVar4;
  param_1[0x58] = uVar2;
  param_1[0x59] = uVar3;
  uVar4 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x686);
  param_1[0x47] = uVar4;
  uVar4 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x688);
  param_1[0x48] = uVar4;
  uVar4 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x687);
  iVar5 = param_1[0x47];
  param_1[0x49] = uVar4;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    SetRect((LPRECT)(param_1 + 0x4a),0,0,*(int *)(param_1[0x47] + 0x5a0),
            *(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18));
    FUN_00408e50(param_1 + 0x56,param_1 + 0x4a);
  }
  iVar5 = param_1[0x48];
  if (iVar5 != 0) {
    param_1[0x4e] = param_1[0x4a] + 0x1c;
    iVar1 = *(int *)(iVar5 + 0x5a0);
    param_1[0x4f] = param_1[0x4b] + 0x15;
    param_1[0x50] = iVar1 + param_1[0x4a] + 0x1c;
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    param_1[0x51] =
         *(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18) + param_1[0x4f];
  }
  iVar5 = param_1[0x49];
  if (iVar5 != 0) {
    param_1[0x52] = param_1[0x4a] + 0x1c;
    param_1[0x54] = *(int *)(iVar5 + 0x5a0) + param_1[0x4a] + 0x1c;
    param_1[0x53] = param_1[0x4b] + 0x62;
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    param_1[0x55] =
         *(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18) + param_1[0x53];
  }
  return param_1;
}


