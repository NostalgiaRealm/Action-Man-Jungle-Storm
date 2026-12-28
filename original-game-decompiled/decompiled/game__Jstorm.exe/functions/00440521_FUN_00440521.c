
/* ==== FUN_00440521 @ 00440521 ==== 
 * signature: undefined __stdcall FUN_00440521(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00440521-00440527
 */

void FUN_00440521(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00440526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


