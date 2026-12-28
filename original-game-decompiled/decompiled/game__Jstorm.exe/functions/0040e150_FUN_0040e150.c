
/* ==== FUN_0040e150 @ 0040e150 ==== 
 * signature: undefined __fastcall FUN_0040e150(int param_1)
 * body: 0040e150-0040e161
 */

void __fastcall FUN_0040e150(int param_1)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x7e) = 0;
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1);
  }
  return;
}


