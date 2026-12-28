
/* ==== FUN_00412d40 @ 00412d40 ==== 
 * signature: undefined __thiscall FUN_00412d40(void * this, uint * param_1, undefined4 * param_2, int param_3, int param_4, uint param_5, int param_6)
 * body: 00412d40-00412ed8
 */

void __thiscall
FUN_00412d40(void *this,uint *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
            int param_6)

{
  int iVar1;
  uint uVar2;
  int local_30 [4];
  undefined4 local_20 [3];
  undefined1 uStack_14;
  undefined1 local_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  char cStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a178;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043ef60(local_30);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_30,param_1,*(int *)(iVar1 + 0xb24),1,0,0);
  FUN_0043f190(local_30,local_20,0x12);
  uVar2 = (CONCAT12(uStack_11,CONCAT11(uStack_12,local_13)) & 0xff) * 0x100 +
          (CONCAT12(uStack_12,CONCAT11(local_13,uStack_14)) & 0xff);
  iVar1 = (CONCAT11(cStack_10,uStack_11) & 0xff) * 0x100 +
          (CONCAT12(cStack_10,CONCAT11(uStack_11,uStack_12)) & 0xff);
  if (cStack_10 == '\x10') {
    if ((uVar2 == param_5) && (iVar1 == param_6)) {
      FUN_0043f190(local_30,param_2,iVar1 * uVar2 * 2);
    }
    else {
      if (param_4 + param_6 < iVar1) {
        FUN_0043f1e0(local_30,((iVar1 - param_4) - param_6) * uVar2 * 2,1);
      }
      param_1 = (uint *)0x0;
      if (0 < param_6) {
        iVar1 = (uVar2 - param_3) - param_5;
        do {
          if (param_3 != 0) {
            FUN_0043f1e0(local_30,param_3 * 2,1);
          }
          uVar2 = FUN_0043f190(local_30,param_2,param_5 * 2);
          if (uVar2 != param_5) {
            FUN_0043f150(local_30);
          }
          param_2 = (undefined4 *)((int)param_2 + param_5 * 2);
          if (iVar1 != 0) {
            FUN_0043f1e0(local_30,iVar1 * 2,1);
          }
          param_1 = (uint *)((int)param_1 + 1);
        } while ((int)((uint)param_1 & 0xffff) < param_6);
      }
    }
  }
  FUN_0043f150(local_30);
  local_4 = 0xffffffff;
  FUN_0043f150(local_30);
  ExceptionList = local_c;
  return;
}


