
/* ==== FUN_0040558d @ 0040558d ==== 
 * signature: undefined __fastcall FUN_0040558d(int * param_1, int param_2)
 * body: 0040558d-0040558f
 */

void __fastcall FUN_0040558d(int *param_1,int param_2)

{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  int unaff_EBX;
  
  *(char *)(param_2 + 0x55) = *(char *)(param_2 + 0x55) + (char)unaff_EBX;
  *(char *)(param_2 + 0x55) = *(char *)(param_2 + 0x55) + (char)param_2;
  *(char *)(unaff_EBX + 0x55) = *(char *)(unaff_EBX + 0x55) + (char)in_EAX + '\x02';
  *(char *)(in_EAX + 0x58) = *(char *)(in_EAX + 0x58) + (char)((uint)(in_EAX + 3) >> 8);
  pcVar1 = (char *)(in_EAX + 4);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  iVar2 = CONCAT31((int3)((uint)pcVar1 >> 8),(char)pcVar1 + '\f');
  *(int *)(&stack0x00000000 + iVar2) = *(int *)(&stack0x00000000 + iVar2) + iVar2;
  if (DAT_00450b10 != '\0') {
    iVar2 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_Print_00450288,1);
    if (iVar2 == 0) {
      DAT_00450b10 = '\0';
    }
  }
  if (DAT_00452240 == '\0') {
    iVar2 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,&DAT_00450280,0);
    if (iVar2 != 0) {
      DAT_00452240 = '\x01';
    }
  }
  if (DAT_0045009e != '\0') {
    iVar2 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_Assist_00450278,1);
    if (iVar2 == 0) {
      DAT_0045009e = '\0';
      (**(code **)(*param_1 + 0x78))(0);
      goto LAB_00405654;
    }
  }
  (**(code **)(*param_1 + 0x78))(1);
LAB_00405654:
  iVar2 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_SmoothRunning_00450268,1);
  DAT_00452241 = iVar2 != 0;
  if (DAT_004500a4 != '\0') {
    iVar2 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_Sound_00450260,1);
    if (iVar2 == 0) {
      DAT_004500a4 = '\0';
    }
  }
  DAT_004500a8 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_DuckingVolume_00450250,900);
  (**(code **)(*param_1 + 0xa0))();
  return;
}


