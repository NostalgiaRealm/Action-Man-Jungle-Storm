
/* ==== FUN_00410710 @ 00410710 ==== 
 * signature: undefined __fastcall FUN_00410710(int param_1)
 * body: 00410710-00410751
 */

void __fastcall FUN_00410710(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))(1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  piVar1 = (int *)(param_1 + 0x3c);
  iVar2 = 0x14;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


