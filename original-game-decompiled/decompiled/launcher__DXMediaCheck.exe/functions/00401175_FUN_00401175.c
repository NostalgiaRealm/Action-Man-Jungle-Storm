
/* ==== FUN_00401175 @ 00401175 ==== 
 * signature: undefined __stdcall FUN_00401175(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00401175-0040117b
 */

void FUN_00401175(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0040117a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


