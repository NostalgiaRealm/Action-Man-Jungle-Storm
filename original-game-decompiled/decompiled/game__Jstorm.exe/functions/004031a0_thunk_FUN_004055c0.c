
/* ==== thunk_FUN_004055c0 @ 004031a0 ==== 
 * signature: undefined __fastcall thunk_FUN_004055c0(int * param_1)
 * body: 004031a0-004031a4
 * thunk to: FUN_004055c0
 */

void __fastcall thunk_FUN_004055c0(int *param_1)

{
  int iVar1;
  
  if (DAT_00450b10 != '\0') {
    iVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_Print_00450288,1);
    if (iVar1 == 0) {
      DAT_00450b10 = '\0';
    }
  }
  if (DAT_00452240 == '\0') {
    iVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,&DAT_00450280,0);
    if (iVar1 != 0) {
      DAT_00452240 = '\x01';
    }
  }
  if (DAT_0045009e != '\0') {
    iVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_Assist_00450278,1);
    if (iVar1 == 0) {
      DAT_0045009e = '\0';
      (**(code **)(*param_1 + 0x78))(0);
      goto LAB_00405654;
    }
  }
  (**(code **)(*param_1 + 0x78))(1);
LAB_00405654:
  iVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_SmoothRunning_00450268,1);
  DAT_00452241 = iVar1 != 0;
  if (DAT_004500a4 != '\0') {
    iVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_Sound_00450260,1);
    if (iVar1 == 0) {
      DAT_004500a4 = '\0';
    }
  }
  DAT_004500a8 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_DuckingVolume_00450250,900);
  (**(code **)(*param_1 + 0xa0))();
  return;
}


