
/* ==== FUN_0043f640 @ 0043f640 ==== 
 * signature: uint __thiscall FUN_0043f640(void * this, char * param_1, uint param_2)
 * body: 0043f640-0043f662
 */

uint __thiscall FUN_0043f640(void *this,char *param_1,uint param_2)

{
  uint uVar1;
  
  if (*(int **)this != (int *)0x0) {
    uVar1 = FUN_00442198(param_1,1,param_2,*(int **)this);
    return uVar1;
  }
  return 0;
}


