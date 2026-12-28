
/* ==== FUN_00412a00 @ 00412a00 ==== 
 * signature: undefined4 __thiscall FUN_00412a00(void * this, uint * param_1, int * param_2, int * param_3)
 * body: 00412a00-00412af4
 */

uint __thiscall FUN_00412a00(void *this,uint *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_30 [4];
  undefined4 local_20 [3];
  undefined1 uStack_14;
  undefined1 local_13;
  undefined1 uStack_12;
  byte bStack_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a138;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043ef60(local_30);
  local_4 = 0;
  iVar2 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar2 = DAT_00452258;
  }
  bVar1 = FUN_0043ef70(local_30,param_1,*(int *)(iVar2 + 0xb24),1,0,0);
  if (!bVar1) {
    local_4 = 0xffffffff;
    uVar3 = FUN_0043f150(local_30);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  FUN_0043f190(local_30,local_20,0x12);
  *param_2 = (CONCAT12(bStack_11,CONCAT11(uStack_12,local_13)) & 0xff) * 0x100 +
             (CONCAT12(uStack_12,CONCAT11(local_13,uStack_14)) & 0xff);
  *param_3 = (uint)bStack_11 * 0x100 + (CONCAT11(bStack_11,uStack_12) & 0xff);
  FUN_0043f150(local_30);
  local_4 = 0xffffffff;
  uVar4 = FUN_0043f150(local_30);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


