
/* ==== FUN_0040f920 @ 0040f920 ==== 
 * signature: undefined4 __thiscall FUN_0040f920(void * this, void * param_1)
 * body: 0040f920-0040fa19
 */

undefined4 __thiscall FUN_0040f920(void *this,void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  piVar1 = *(int **)((int)param_1 + 0x20);
  local_4 = 0;
  if (((*(byte *)((int)param_1 + 0x41) & 4) == 4) && (piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&local_4);
    if ((iVar2 != 0) || (((byte)local_4 & 2) == 2)) {
      FUN_0040fd80(this,(int)param_1);
      return 2;
    }
  }
  if ((*(byte *)((int)param_1 + 0x41) & 4) == 4) {
    if (((byte)local_4 & 1) != 1) {
      FUN_00438c30((int)param_1);
      *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
LAB_0040f9d1:
      if ((*(char *)((int)this + 0x88) != '\0') && (*(int *)((int)param_1 + 0x3c) == 0)) {
        FUN_0040f210(this,*(short *)((int)param_1 + 4),*(short *)((int)param_1 + 0x38));
      }
      return 1;
    }
    if ((*(byte *)((int)param_1 + 0x41) & 8) == 8) {
      iVar2 = *(int *)((int)param_1 + 0x34);
      iVar3 = FUN_00438a40((int)param_1);
      if (iVar3 < -0x251c) {
        if ((*(byte *)((int)param_1 + 0x41) & 4) == 4) {
          FUN_00438c30((int)param_1);
          *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
        }
        goto LAB_0040f9d1;
      }
      FUN_00438a00(param_1,iVar3 - (int)(10000 / (longlong)iVar2));
    }
  }
  return 0;
}


