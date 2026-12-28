
/* ==== FUN_004067c0 @ 004067c0 ==== 
 * signature: undefined __fastcall FUN_004067c0(int param_1)
 * body: 004067c0-004067f0
 */

void __fastcall FUN_004067c0(int param_1)

{
  if ((DAT_0045221d == '\0') && (*(UINT *)(param_1 + 0x13c) != 0)) {
    timeKillEvent(*(UINT *)(param_1 + 0x13c));
    timeEndPeriod(1);
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  return;
}


