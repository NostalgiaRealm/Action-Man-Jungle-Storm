
/* ==== FUN_004478a5 @ 004478a5 ==== 
 * signature: bool __cdecl FUN_004478a5(FARPROC param_1)
 * body: 004478a5-004478bc
 */

bool __cdecl FUN_004478a5(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


