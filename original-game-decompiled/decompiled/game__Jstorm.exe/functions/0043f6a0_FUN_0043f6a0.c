
/* ==== FUN_0043f6a0 @ 0043f6a0 ==== 
 * signature: undefined __thiscall FUN_0043f6a0(void * this, char * param_1, int param_2)
 * body: 0043f6a0-0043f6d2
 */

void __thiscall FUN_0043f6a0(void *this,char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  
  FUN_004423fd(param_1,param_2,*(undefined4 **)this);
  cVar2 = *param_1;
  while ((cVar2 != '\n' && (cVar2 != '\0'))) {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  *param_1 = '\0';
  return;
}


