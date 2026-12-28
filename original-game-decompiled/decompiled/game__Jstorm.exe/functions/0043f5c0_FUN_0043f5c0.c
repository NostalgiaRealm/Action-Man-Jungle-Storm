
/* ==== FUN_0043f5c0 @ 0043f5c0 ==== 
 * signature: bool __thiscall FUN_0043f5c0(void * this, LPCSTR param_1, char * param_2, undefined1 param_3)
 * body: 0043f5c0-0043f5e6
 */

bool __thiscall FUN_0043f5c0(void *this,LPCSTR param_1,char *param_2,undefined1 param_3)

{
  int iVar1;
  
  *(undefined1 *)((int)this + 0x10) = param_3;
  iVar1 = FUN_0044209d(param_1,param_2);
  *(int *)this = iVar1;
  return iVar1 != 0;
}


