
/* ==== FUN_00404950 @ 00404950 ==== 
 * signature: undefined __fastcall FUN_00404950(int * param_1)
 * body: 00404950-00404980
 */

void __fastcall FUN_00404950(int *param_1)

{
  if ((HWND)param_1[4] != (HWND)0x0) {
    SendMessageA((HWND)param_1[4],0x10,0,0);
    DestroyWindow((HWND)param_1[4]);
    (**(code **)(*param_1 + 0x20))();
    param_1[4] = 0;
  }
  return;
}


