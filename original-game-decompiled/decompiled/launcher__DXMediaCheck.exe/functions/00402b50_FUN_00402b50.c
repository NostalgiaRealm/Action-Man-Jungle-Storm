
/* ==== FUN_00402b50 @ 00402b50 ==== 
 * signature: bool __cdecl FUN_00402b50(FARPROC param_1)
 * body: 00402b50-00402b67
 */

bool __cdecl FUN_00402b50(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


