
/* ==== FUN_004404ed @ 004404ed ==== 
 * signature: undefined __stdcall FUN_004404ed(undefined * UNRECOVERED_JUMPTABLE)
 * body: 004404ed-00440519
 */

void FUN_004404ed(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x00440518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


