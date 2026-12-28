
/* ==== FUN_00402b18 @ 00402b18 ==== 
 * signature: bool __cdecl FUN_00402b18(void * param_1, UINT_PTR param_2)
 * body: 00402b18-00402b33
 */

bool __cdecl FUN_00402b18(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


