
/* ==== FUN_00401ec6 @ 00401ec6 ==== 
 * signature: undefined FUN_00401ec6(void)
 * body: 00401ec6-00401ee8
 */

undefined4 FUN_00401ec6(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00401e3c) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


