
/* ==== FUN_00447889 @ 00447889 ==== 
 * signature: bool __cdecl FUN_00447889(LPVOID param_1, UINT_PTR param_2)
 * body: 00447889-004478a4
 */

bool __cdecl FUN_00447889(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


