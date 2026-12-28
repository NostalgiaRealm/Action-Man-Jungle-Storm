
/* ==== FUN_00401141 @ 00401141 ==== 
 * signature: undefined __stdcall FUN_00401141(undefined * UNRECOVERED_JUMPTABLE)
 * body: 00401141-0040116d
 */

void FUN_00401141(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0040116c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


