
/* ==== FUN_0043f610 @ 0043f610 ==== 
 * signature: uint __thiscall FUN_0043f610(void * this, char * param_1, uint param_2)
 * body: 0043f610-0043f632
 */

uint __thiscall FUN_0043f610(void *this,char *param_1,uint param_2)

{
  uint uVar1;
  
  if (*(int **)this != (int *)0x0) {
    uVar1 = FUN_004420b0(param_1,1,param_2,*(int **)this);
    return uVar1;
  }
  return 0;
}


