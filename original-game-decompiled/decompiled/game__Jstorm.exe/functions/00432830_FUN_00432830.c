
/* ==== FUN_00432830 @ 00432830 ==== 
 * signature: undefined * __thiscall FUN_00432830(void * this, undefined4 param_1, char * param_2)
 * body: 00432830-004328de
 */

undefined * __thiscall FUN_00432830(void *this,undefined4 param_1,char *param_2)

{
  char local_c8 [200];
  
  if (param_2 == (char *)0x0) {
    FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,&DAT_004501dc,&DAT_00452260,local_c8,200);
  }
  else {
    _strncpy(local_c8,param_2,200);
  }
  if ((*(int *)this == 0) || (*(int *)this == 1)) {
    FUN_004415f2(&DAT_00452514,(byte *)s__s__s_00450d00);
  }
  return &DAT_00452514;
}


