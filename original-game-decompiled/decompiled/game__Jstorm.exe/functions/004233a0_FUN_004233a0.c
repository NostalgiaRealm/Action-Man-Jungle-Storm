
/* ==== FUN_004233a0 @ 004233a0 ==== 
 * signature: undefined __fastcall FUN_004233a0(int * param_1)
 * body: 004233a0-004233d2
 */

void __fastcall FUN_004233a0(int *param_1)

{
  int *piVar1;
  
  if ((char)param_1[7] != '\0') {
    if (*(char *)((int)param_1 + 0x1f) == '\0') {
      *(undefined1 *)((int)param_1 + 0x1d) = 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
    }
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}


