
/* ==== FUN_0040fbe0 @ 0040fbe0 ==== 
 * signature: undefined4 __thiscall FUN_0040fbe0(void * this, short param_1, undefined4 param_2)
 * body: 0040fbe0-0040fc31
 */

uint __thiscall FUN_0040fbe0(void *this,short param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)this;
  uVar3 = uVar1;
  if (uVar1 != 0) {
    while (*(short *)(uVar3 + 0x38) != param_1) {
      if (((*(int *)(uVar3 + 0x18) == 0) || (uVar3 = *(int *)(uVar3 + 0x18) - 0xc, uVar3 == 0)) &&
         ((uVar1 = *(uint *)(uVar1 + 0x10), uVar1 == 0 ||
          (uVar1 = uVar1 - 0xc, uVar3 = uVar1, uVar1 == 0)))) goto LAB_0040fc0f;
    }
    if ((uVar3 != 0) &&
       (uVar1 = CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(uVar3 + 0x41)) & 0xffffff04,
       (char)uVar1 == '\x04')) {
      *(undefined4 *)(uVar3 + 0x34) = param_2;
      uVar2 = FUN_00438bf0(uVar3);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
LAB_0040fc0f:
  return uVar1 & 0xffffff00;
}


