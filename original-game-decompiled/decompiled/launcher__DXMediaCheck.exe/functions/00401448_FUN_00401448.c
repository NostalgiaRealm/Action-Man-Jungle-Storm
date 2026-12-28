
/* ==== FUN_00401448 @ 00401448 ==== 
 * signature: undefined FUN_00401448(void)
 * body: 00401448-00401469
 */

undefined4 FUN_00401448(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


