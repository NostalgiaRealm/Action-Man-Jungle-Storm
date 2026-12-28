
/* ==== FUN_00424b20 @ 00424b20 ==== 
 * signature: int __thiscall FUN_00424b20(void * this, char * param_1, char * param_2, char param_3)
 * body: 00424b20-00424bf3
 */

int __thiscall FUN_00424b20(void *this,char *param_1,char *param_2,char param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a35b;
  local_c = ExceptionList;
  iVar3 = 0;
  piVar1 = this;
  do {
    if (*piVar1 == 0) {
      if (0x13 < iVar3) {
        return -1;
      }
      ExceptionList = &local_c;
      pvVar2 = operator_new(0x4c8);
      local_4 = 0;
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)FUN_0043fc80((int)pvVar2);
      }
      local_4 = 0xffffffff;
      *(void **)((int)this + iVar3 * 4) = pvVar2;
      FUN_0043fd70(pvVar2,param_1,'\0',param_3);
      _strncpy((char *)(iVar3 * 0x100 + 0x50 + (int)this),param_2,0x100);
      ExceptionList = local_c;
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar3 < 0x14);
  return -1;
}


