
/* ==== FUN_0042c320 @ 0042c320 ==== 
 * signature: undefined4 __thiscall FUN_0042c320(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0042c320-0042c3b3
 */

undefined4 __thiscall FUN_0042c320(void *this,undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_EAX;
  void *this_00;
  
  uVar3 = *(undefined4 *)((int)this + 0x34);
  uVar4 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x38) = param_2;
  if (*(int *)((int)this + 0x30) != *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94)) {
    this_00 = (void *)FUN_0042dd60((int)this);
    *(undefined4 *)((int)this + 0x34) = uVar3;
    *(undefined4 *)((int)this + 0x38) = uVar4;
    in_EAX = 0;
    if (this_00 != (void *)0x0) {
      sVar1 = *(short *)(*(int *)((int)this_00 + 0x18) + 4);
      sVar2 = *(short *)(*(int *)((int)this + 0x18) + 4);
      in_EAX = (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) + 0x20))(this,this_00)
      ;
      if ((char)in_EAX != '\0') {
        FUN_0042c3c0(this_00,sVar2);
        in_EAX = FUN_0042c3c0(this,sVar1);
        if ((char)in_EAX != '\0') {
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


