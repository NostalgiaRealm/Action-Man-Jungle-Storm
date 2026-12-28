
/* ==== FUN_004041f0 @ 004041f0 ==== 
 * signature: undefined4 __thiscall FUN_004041f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004041f0-004042cd
 */

uint __thiscall
FUN_004041f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449d6b;
  local_c = ExceptionList;
  iVar3 = 0;
  piVar1 = (int *)((int)this + 0x28);
  do {
    if (*piVar1 == 0) {
      ExceptionList = &local_c;
      this_00 = operator_new(0x40);
      local_4 = 0;
      if (this_00 != (void *)0x0) {
        uVar2 = (**(code **)(*(int *)this + 0x14))();
        uVar2 = FUN_00412060(this_00,uVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8,param_9);
        *(undefined4 *)((int)this + iVar3 * 4 + 0x28) = uVar2;
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      *(undefined4 *)((int)this + iVar3 * 4 + 0x28) = 0;
      ExceptionList = local_c;
      return 1;
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar3 < 0x3c);
  return (uint)piVar1 & 0xffffff00;
}


