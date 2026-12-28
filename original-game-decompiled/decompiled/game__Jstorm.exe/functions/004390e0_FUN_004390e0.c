
/* ==== FUN_004390e0 @ 004390e0 ==== 
 * signature: int * __fastcall FUN_004390e0(int param_1)
 * body: 004390e0-00439100
 */

int * __fastcall FUN_004390e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = (int *)0x0;
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    (**(code **)(*piVar1 + 0x10))(piVar1,&local_4,0);
  }
  return piVar2;
}


