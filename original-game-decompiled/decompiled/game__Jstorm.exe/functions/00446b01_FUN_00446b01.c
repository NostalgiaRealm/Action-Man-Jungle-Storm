
/* ==== FUN_00446b01 @ 00446b01 ==== 
 * signature: undefined4 __cdecl FUN_00446b01(uint param_1, HANDLE param_2)
 * body: 00446b01-00446b77
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00446b01(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00455900) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_00455800)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004510a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00446b57;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_00446b57:
      *(HANDLE *)((&DAT_00455800)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_004545a8 = 0;
  _DAT_004545a4 = 9;
  return 0xffffffff;
}


