
/* ==== FUN_0043f7c0 @ 0043f7c0 ==== 
 * signature: undefined __cdecl FUN_0043f7c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043f7c0-0043f816
 */

void __cdecl
FUN_0043f7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 auStack_28 [40];
  
  (*(code *)PTR_FUN_00450e98)(param_2);
  puVar1 = auStack_28;
  pcVar2 = s___d_____CODE___d__00450fd0;
  FUN_004415f2(puVar1,(byte *)s___d_____CODE___d__00450fd0);
  (*(code *)PTR_FUN_00450e98)(auStack_28,puVar1,pcVar2,param_3,param_4);
  (*(code *)PTR_FUN_00450e98)(s___MEMORY_ERROR_00450fbc);
  (*(code *)PTR_FUN_00450e98)(param_1);
  (*(code *)PTR_FUN_00450e98)(&DAT_00450fb8);
  return;
}


