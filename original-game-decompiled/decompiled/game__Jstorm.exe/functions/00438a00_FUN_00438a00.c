
/* ==== FUN_00438a00 @ 00438a00 ==== 
 * signature: undefined4 __thiscall FUN_00438a00(void * this, int param_1)
 * body: 00438a00-00438a3b
 */

undefined4 __thiscall FUN_00438a00(void *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (0 < param_1) {
    *(undefined4 *)((int)this + 0x24) = 0;
    uVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,0);
    return uVar2;
  }
  if (param_1 < -10000) {
    param_1 = -10000;
  }
  *(int *)((int)this + 0x24) = param_1;
  uVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_1);
  return uVar2;
}


