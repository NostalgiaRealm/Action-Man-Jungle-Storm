
/* ==== FUN_00421740 @ 00421740 ==== 
 * signature: undefined __fastcall FUN_00421740(int param_1)
 * body: 00421740-0042179c
 */

void __fastcall FUN_00421740(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xe) == '\0') {
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      return;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if (iVar1 == 3) {
      if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 4))(1);
      }
    }
    else if (iVar1 == 4) {
      if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 4))(1);
        *(undefined4 *)(param_1 + 4) = 0;
        return;
      }
    }
    else if ((iVar1 == 7) && (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0)) {
      (**(code **)**(undefined4 **)(param_1 + 4))(1);
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


