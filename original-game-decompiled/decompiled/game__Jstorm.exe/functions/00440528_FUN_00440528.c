
/* ==== FUN_00440528 @ 00440528 ==== 
 * signature: undefined __stdcall FUN_00440528(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00440528-0044052e
 */

void FUN_00440528(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0044052d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


