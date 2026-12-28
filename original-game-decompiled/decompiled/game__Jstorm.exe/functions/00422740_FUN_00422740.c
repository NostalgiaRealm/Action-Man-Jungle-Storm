
/* ==== FUN_00422740 @ 00422740 ==== 
 * signature: int __thiscall FUN_00422740(void * this, short param_1, int param_2)
 * body: 00422740-0042276d
 */

int __thiscall FUN_00422740(void *this,short param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
  }
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 0) break;
    if (*(short *)(iVar1 + 0x14) == param_1) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


