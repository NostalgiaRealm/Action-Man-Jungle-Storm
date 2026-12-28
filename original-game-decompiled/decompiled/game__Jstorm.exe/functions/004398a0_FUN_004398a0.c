
/* ==== FUN_004398a0 @ 004398a0 ==== 
 * signature: undefined __fastcall FUN_004398a0(int param_1)
 * body: 004398a0-004398f4
 */

void __fastcall FUN_004398a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(undefined4 **)(param_1 + 0xa0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xa0))(1);
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  return;
}


