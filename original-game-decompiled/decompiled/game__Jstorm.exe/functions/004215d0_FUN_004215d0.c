
/* ==== FUN_004215d0 @ 004215d0 ==== 
 * signature: undefined __thiscall FUN_004215d0(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 004215d0-00421613
 */

void __thiscall FUN_004215d0(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  int iVar1;
  
  if (DAT_00451d10 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_00451d10 + 0x14))();
    if ((iVar1 != 0) && (DAT_00452270 != 0)) {
      (**(code **)(*DAT_00451d10 + 0x20))();
    }
  }
  FUN_00421620(this,param_1,param_2,param_3);
  return;
}


