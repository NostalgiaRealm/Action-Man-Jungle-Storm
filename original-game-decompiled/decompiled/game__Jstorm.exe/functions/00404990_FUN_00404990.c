
/* ==== FUN_00404990 @ 00404990 ==== 
 * signature: uint __fastcall FUN_00404990(int * param_1)
 * body: 00404990-00404a5c
 */

uint __fastcall FUN_00404990(int *param_1)

{
  uint uVar1;
  LPCSTR pCVar2;
  int iVar3;
  undefined4 *puVar4;
  char *local_804;
  char local_800;
  undefined4 local_7ff;
  
  local_800 = DAT_00452260;
  puVar4 = &local_7ff;
  for (iVar3 = 0x1ff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_804 = (char *)0x0;
  uVar1 = FUN_00404a60();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0xe0))();
  if ((char)uVar1 == '\0') {
    if (DAT_004525e4 != (void *)0x0) {
      FormatMessageA(0x1300,(LPCVOID)0x0,8,0x400,(LPSTR)&local_804,0,(va_list *)0x0);
      _strncpy(&local_800,local_804,0x800);
      LocalFree(local_804);
      local_804 = (char *)0x0;
      pCVar2 = (LPCSTR)FUN_004327d0(DAT_00452250,s_AppName_00450118);
      uVar1 = FUN_004215d0(DAT_004525e4,&local_800,pCVar2,0);
    }
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


