
/* ==== FUN_00406780 @ 00406780 ==== 
 * signature: undefined __fastcall FUN_00406780(int param_1)
 * body: 00406780-004067b6
 */

void __fastcall FUN_00406780(int param_1)

{
  MMRESULT MVar1;
  
  if (DAT_0045221d == '\0') {
    MVar1 = timeBeginPeriod(1);
    if (MVar1 == 0) {
      MVar1 = timeSetEvent(*(UINT *)(param_1 + 0x140),1,FUN_00403440,0,1);
      *(MMRESULT *)(param_1 + 0x13c) = MVar1;
    }
  }
  return;
}


