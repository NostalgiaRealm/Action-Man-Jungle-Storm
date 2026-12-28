
/* ==== FUN_00412b00 @ 00412b00 ==== 
 * signature: undefined4 __thiscall FUN_00412b00(void * this, uint * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, DWORD param_5)
 * body: 00412b00-00412c89
 */

uint __thiscall
FUN_00412b00(void *this,uint *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            DWORD param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short local_54 [8];
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043ef60(local_44);
  local_4 = 0;
  iVar2 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_00452258;
  }
  bVar1 = FUN_0043ef70(local_44,param_1,*(int *)(iVar2 + 0xb24),0,param_4,param_5);
  if (!bVar1) {
    local_4 = 0xffffffff;
    uVar3 = FUN_0043f150(local_44);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  FUN_0043f1e0(local_44,0,0);
  uVar3 = FUN_0043f190(local_44,(undefined4 *)local_54,0xe);
  if (uVar3 != 0xe) {
    FUN_0043f150(local_44);
    local_4 = 0xffffffff;
    uVar3 = FUN_0043f150(local_44);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  if (local_54[0] != 0x4d42) {
    FUN_0043f150(local_44);
    local_4 = 0xffffffff;
    uVar3 = FUN_0043f150(local_44);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  uVar3 = FUN_0043f190(local_44,&local_34,0x28);
  if (uVar3 != 0x28) {
    FUN_0043f150(local_44);
    local_4 = 0xffffffff;
    uVar3 = FUN_0043f150(local_44);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  *param_2 = local_30;
  *param_3 = local_2c;
  FUN_0043f150(local_44);
  local_4 = 0xffffffff;
  uVar4 = FUN_0043f150(local_44);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


