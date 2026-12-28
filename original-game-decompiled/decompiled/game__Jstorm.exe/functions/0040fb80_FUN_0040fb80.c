
/* ==== FUN_0040fb80 @ 0040fb80 ==== 
 * signature: uint __thiscall FUN_0040fb80(void * this, short param_1)
 * body: 0040fb80-0040fbd1
 */

uint __thiscall FUN_0040fb80(void *this,short param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  
  pvVar1 = *(void **)this;
  pvVar4 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    while (*(short *)((int)pvVar4 + 0x38) != param_1) {
      if (((*(int *)((int)pvVar4 + 0x18) == 0) ||
          (pvVar4 = (void *)(*(int *)((int)pvVar4 + 0x18) + -0xc), pvVar4 == (void *)0x0)) &&
         ((pvVar1 = *(void **)((int)pvVar1 + 0x10), pvVar1 == (void *)0x0 ||
          (pvVar1 = (void *)((int)pvVar1 - 0xc), pvVar4 = pvVar1, pvVar1 == (void *)0x0))))
      goto LAB_0040fbb0;
    }
    if (pvVar4 != (void *)0x0) {
      uVar2 = FUN_0040f920(this,pvVar4);
      uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(undefined1 *)((int)pvVar4 + 0x41)) & 0xffffff04;
      return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 == '\x04');
    }
  }
LAB_0040fbb0:
  return (uint)pvVar1 & 0xffffff00;
}


