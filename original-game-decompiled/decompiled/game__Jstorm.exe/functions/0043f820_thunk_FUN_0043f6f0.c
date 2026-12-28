
/* ==== thunk_FUN_0043f6f0 @ 0043f820 ==== 
 * signature: undefined __stdcall thunk_FUN_0043f6f0(void)
 * body: 0043f820-0043f824
 * thunk to: FUN_0043f6f0
 */

void thunk_FUN_0043f6f0(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_c8 [200];
  
  (*(code *)PTR_FUN_00450e98)(s_Memory_Leak_List_00450fa4);
  (*(code *)PTR_FUN_00450e98)(s_Panache_DEBUG_MEMORY_checking_is_00450f7c);
  (*(code *)PTR_FUN_00450e98)(s_No_DEBUG_memory_allocation_infor_00450f40);
  (*(code *)PTR_FUN_00450e98)(s____Add_the_IG_DEBUG_MEMORY_defin_00450ebc);
  puVar1 = DAT_004527b0;
  while (DAT_004527b0 = puVar1, puVar1 != (undefined4 *)0x0) {
    uVar7 = *puVar1;
    uVar6 = puVar1[2];
    uVar5 = puVar1[5];
    uVar4 = puVar1[4];
    puVar2 = auStack_c8;
    pcVar3 = s__s__d____Block__8p__8d_00450ea4;
    FUN_004415f2(puVar2,(byte *)s__s__d____Block__8p__8d_00450ea4);
    (*(code *)PTR_FUN_00450e98)(auStack_c8,puVar2,pcVar3,uVar4,uVar5,uVar6,uVar7);
    DAT_004527b0 = (undefined4 *)puVar1[6];
    FUN_00440bf3(puVar1);
    puVar1 = DAT_004527b0;
  }
  (*(code *)PTR_FUN_00450e98)(&DAT_00450dc4);
  puVar1 = DAT_004527b4;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_004527b4 = (undefined4 *)puVar1[1];
    FUN_00440bf3((LPVOID)*puVar1);
    FUN_00440bf3(puVar1);
    puVar1 = DAT_004527b4;
  }
  DAT_004527b4 = puVar1;
  return;
}


