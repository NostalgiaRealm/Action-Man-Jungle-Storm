
/* ==== FUN_0043f2e0 @ 0043f2e0 ==== 
 * signature: undefined __thiscall FUN_0043f2e0(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 0043f2e0-0043f316
 */

void __thiscall FUN_0043f2e0(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_64 [100];
  
  FUN_00441f75(param_3,local_64,10);
  WritePrivateProfileStringA(param_1,param_2,local_64,this);
  return;
}


