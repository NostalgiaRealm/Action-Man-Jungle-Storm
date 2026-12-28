
/* ==== FUN_0040117c @ 0040117c ==== 
 * signature: undefined __stdcall FUN_0040117c(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0040117c-00401182
 */

void FUN_0040117c(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00401181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


