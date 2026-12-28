
/* ==== FUN_00403110 @ 00403110 ==== 
 * signature: undefined4 __thiscall FUN_00403110(void * this, undefined4 param_1)
 * body: 00403110-0040318a
 */

undefined4 __thiscall FUN_00403110(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x198);
  if (piVar1 != (int *)0x0) {
    FUN_004077a0(piVar1);
    FUN_004403de(piVar1);
    *(undefined4 *)((int)this + 0x198) = 0;
  }
  piVar1 = *(int **)((int)this + 0x19c);
  if (piVar1 != (int *)0x0) {
    FUN_004077a0(piVar1);
    FUN_004403de(piVar1);
    *(undefined4 *)((int)this + 0x19c) = 0;
  }
  uVar2 = (**(code **)(*(int *)this + 0xc))(1,param_1,0);
  *(undefined4 *)((int)this + 0x198) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,param_1,1);
  *(undefined4 *)((int)this + 0x19c) = uVar2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


