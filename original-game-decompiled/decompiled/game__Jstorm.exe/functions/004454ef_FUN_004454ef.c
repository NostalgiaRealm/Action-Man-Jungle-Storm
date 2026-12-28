
/* ==== FUN_004454ef @ 004454ef ==== 
 * signature: undefined __cdecl FUN_004454ef(char * param_1, int param_2)
 * body: 004454ef-00445513
 */

void __cdecl FUN_004454ef(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00441870((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


