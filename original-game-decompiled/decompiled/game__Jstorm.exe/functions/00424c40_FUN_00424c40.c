
/* ==== FUN_00424c40 @ 00424c40 ==== 
 * signature: char * __thiscall FUN_00424c40(void * this, int param_1, char * param_2, undefined4 * param_3)
 * body: 00424c40-00424c65
 */

char * __thiscall FUN_00424c40(void *this,int param_1,char *param_2,undefined4 *param_3)

{
  void *this_00;
  char *pcVar1;
  
  if ((-1 < param_1) && (this_00 = *(void **)((int)this + param_1 * 4), this_00 != (void *)0x0)) {
    pcVar1 = FUN_0043ffa0(this_00,param_2,param_3);
    return pcVar1;
  }
  return (char *)0x0;
}


