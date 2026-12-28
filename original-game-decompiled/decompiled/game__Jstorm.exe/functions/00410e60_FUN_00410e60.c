
/* ==== FUN_00410e60 @ 00410e60 ==== 
 * signature: undefined4 __stdcall FUN_00410e60(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, uint param_7)
 * body: 00410e60-004111b3
 */

undefined4
FUN_00410e60(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_7 & 0xffff;
  if (uVar1 == 0) {
    uVar1 = *(uint *)(DAT_00451d10 + 0x120);
    *(undefined1 *)(uVar1 + 0x154) = 1;
    *(undefined1 *)(uVar1 + 0x155) = 0;
    *(undefined4 *)(uVar1 + 0x13c) = 1;
    *(undefined4 *)(uVar1 + 0x138) = 1;
    *(undefined4 *)(uVar1 + 0x144) = 8;
    *(undefined4 *)(uVar1 + 0x140) = 8;
    *(undefined4 *)(uVar1 + 0x148) = 10;
    *(undefined1 *)(uVar1 + 0x156) = 0;
    *(undefined1 *)(uVar1 + 0x157) = 0;
    *(undefined1 *)(uVar1 + 0x158) = 0;
    *(undefined1 *)(uVar1 + 0x159) = 0;
    *(undefined4 *)(uVar1 + 0x14c) = 0;
    *(undefined4 *)(uVar1 + 0x150) = 1;
    *(undefined1 *)(uVar1 + 0x15a) = 0;
LAB_004111ae:
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  if ((15999 < uVar1) && (uVar1 < 0x4074)) {
    *(uint *)(*(int *)(DAT_00451d10 + 0x120) + 0x15c) = uVar1 - 16000;
    return CONCAT31((int3)(uVar1 - 16000 >> 8),1);
  }
  if ((16999 < uVar1) && (uVar1 < 0x445c)) {
    *(uint *)(*(int *)(DAT_00451d10 + 0x120) + 0x1cb8) = uVar1 - 17000;
    return CONCAT31((int3)(uVar1 - 17000 >> 8),1);
  }
  if ((17999 < uVar1) && (uVar1 < 0x4844)) {
    *(uint *)(*(int *)(DAT_00451d10 + 0x120) + 0x1cbc) = uVar1 - 18000;
    return CONCAT31((int3)(uVar1 - 18000 >> 8),1);
  }
  if ((18999 < uVar1) && (uVar1 < 0x4c2c)) {
    *(uint *)(*(int *)(DAT_00451d10 + 0x120) + 0x1cc0) = uVar1 - 19000;
    return CONCAT31((int3)(uVar1 - 19000 >> 8),1);
  }
  if ((19999 < uVar1) && (uVar1 < 0x5014)) {
    *(uint *)(*(int *)(DAT_00451d10 + 0x120) + 0x1cd0) = uVar1 - 20000;
    return CONCAT31((int3)(uVar1 - 20000 >> 8),1);
  }
  if ((20999 < uVar1) && (uVar1 < 0x53fc)) {
    *(uint *)(*(int *)(DAT_00451d10 + 0x120) + 0x1cdc) = uVar1 - 21000;
    return CONCAT31((int3)(uVar1 - 21000 >> 8),1);
  }
  if ((uVar1 < 22000) || (0x571a < uVar1)) {
    if ((uVar1 < 0x571c) || (0x5846 < uVar1)) {
      if ((uVar1 < 0x5848) || (0x5972 < uVar1)) {
        if ((22999 < uVar1) && (uVar1 < 0x59ec)) {
          uVar3 = FUN_0043ad50(*(void **)(DAT_00451d10 + 0x120),(char)uVar1 + '(',param_2,param_3,
                               (char)param_6);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if ((23999 < uVar1) && (uVar1 < 0x5fb4)) {
          iVar2 = *(int *)(DAT_00451d10 + 0x120);
          *(uint *)(iVar2 + 0x4f48) = uVar1 - 24000;
          *(undefined4 *)(iVar2 + 0x4f50) = 0;
          *(int *)(iVar2 + 0x4f4c) = param_6;
          return CONCAT31((int3)(uVar1 - 24000 >> 8),1);
        }
        if ((24999 < uVar1) && (uVar1 < 0x620c)) {
          uVar3 = FUN_0043b690(*(void **)(DAT_00451d10 + 0x120),uVar1 - 25000,param_2,param_3,
                               param_6);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar1 == 26000) {
          uVar3 = FUN_0043b320(*(void **)(DAT_00451d10 + 0x120),param_2,param_3,param_6);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if ((26000 < uVar1) && (uVar1 < 0x65c3)) {
          iVar2 = uVar1 - 26000;
          do {
            uVar3 = FUN_0043b320(*(void **)(DAT_00451d10 + 0x120),param_2,param_3,param_6);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar1 == 0x6752) {
          uVar3 = FUN_0043cb70(*(void **)(DAT_00451d10 + 0x120),param_6);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        goto LAB_004111ae;
      }
      uVar3 = 2;
      iVar2 = uVar1 - 0x5848;
    }
    else {
      uVar3 = 0;
      iVar2 = uVar1 - 0x571c;
    }
  }
  else {
    uVar3 = 1;
    iVar2 = uVar1 - 22000;
  }
  uVar3 = FUN_0043cdb0(*(void **)(DAT_00451d10 + 0x120),iVar2,param_2,param_3,param_6,uVar3);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


