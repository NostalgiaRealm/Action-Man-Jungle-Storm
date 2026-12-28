
/* ==== FUN_004056d0 @ 004056d0 ==== 
 * signature: undefined __fastcall FUN_004056d0(int param_1)
 * body: 004056d0-00405701
 */

void __fastcall FUN_004056d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_SoundLatency_00450290,0);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x154) = iVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x154) = 0x9c4;
  return;
}


