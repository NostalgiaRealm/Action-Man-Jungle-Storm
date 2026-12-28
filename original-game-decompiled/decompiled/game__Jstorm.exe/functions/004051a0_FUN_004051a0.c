
/* ==== FUN_004051a0 @ 004051a0 ==== 
 * signature: undefined __fastcall FUN_004051a0(int * param_1)
 * body: 004051a0-004051fc
 */

void __fastcall FUN_004051a0(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (LPCSTR)0x0;
  if (DAT_00452250 != (void *)0x0) {
    pcVar2 = (char *)FUN_004327d0(DAT_00452250,s_ReinstallGame_00450234);
    pcVar1 = (char *)FUN_004327d0(DAT_00452250,s_AppName_00450118);
    if (pcVar2 != (LPCSTR)0x0) goto LAB_004051d9;
  }
  pcVar2 = s_Critical_load_failure__please_re_00450200;
LAB_004051d9:
  if (pcVar1 == (LPCSTR)0x0) {
    pcVar1 = s_Action_Man__Jungle_Storm_004501e4;
  }
  FUN_004215d0(DAT_004525e4,pcVar2,pcVar1,0);
  (**(code **)(*param_1 + 0x54))(9);
  return;
}


