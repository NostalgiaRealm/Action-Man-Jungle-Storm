
/* ==== FUN_0040fc40 @ 0040fc40 ==== 
 * signature: undefined4 __thiscall FUN_0040fc40(void * this, short param_1, int param_2, int param_3)
 * body: 0040fc40-0040fcd9
 */

uint __thiscall FUN_0040fc40(void *this,short param_1,int param_2,int param_3)

{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)this;
  uVar1 = uVar3;
  if (uVar3 != 0) {
    while (in_EAX = uVar1, *(short *)(in_EAX + 0x38) != param_1) {
      if (((*(int *)(in_EAX + 0x18) == 0) || (uVar1 = *(int *)(in_EAX + 0x18) - 0xc, uVar1 == 0)) &&
         ((in_EAX = *(uint *)(uVar3 + 0x10), in_EAX == 0 ||
          (uVar3 = in_EAX - 0xc, uVar1 = uVar3, uVar3 == 0)))) goto LAB_0040fc73;
    }
    if (in_EAX != 0) {
      if (*(int *)(in_EAX + 0x3c) == 0) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      if (param_2 < 0) {
        param_2 = 0;
      }
      else if (0x35c < param_2) {
        param_2 = 0x35c;
      }
      if (param_3 < 0) {
        param_3 = 0;
      }
      else if (0x488 < param_3) {
        param_3 = 0x488;
      }
      if ((*(byte *)(in_EAX + 0x41) & 4) == 4) {
        uVar2 = FUN_0040fce0(in_EAX,param_2,param_3);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
LAB_0040fc73:
  return in_EAX & 0xffffff00;
}


