
/* ==== FUN_00440608 @ 00440608 ==== 
 * signature: undefined __cdecl FUN_00440608(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 00440608-0044062c
 */

void __cdecl FUN_00440608(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_00442cd1(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}


