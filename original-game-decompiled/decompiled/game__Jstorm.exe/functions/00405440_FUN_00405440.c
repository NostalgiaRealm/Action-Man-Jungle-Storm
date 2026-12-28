
/* ==== FUN_00405440 @ 00405440 ==== 
 * signature: undefined4 __thiscall FUN_00405440(void * this, int param_1)
 * body: 00405440-004054b9
 */

uint __thiscall FUN_00405440(void *this,int param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)this + 0x1c) != '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)((int)this + 0x14);
  uVar2 = (**(code **)(*(int *)this + 0x4c))(param_1);
  if ((char)uVar2 != '\0') {
    return uVar2 & 0xffffff00;
  }
  if (DAT_00452258 != (int *)0x0) {
    FUN_004084a0(DAT_00452258);
  }
  if (DAT_0045225c != (int *)0x0) {
    FUN_004084a0(DAT_0045225c);
  }
  *(int *)((int)this + 0x14) = param_1;
  if (((iVar1 != 0) && (iVar1 != 9)) && (*(int **)((int)this + 0x134) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x134) + 4))();
  }
  uVar3 = (**(code **)(*(int *)this + 0x84))();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


