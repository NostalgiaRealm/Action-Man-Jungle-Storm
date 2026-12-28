
/* ==== FUN_00402b34 @ 00402b34 ==== 
 * signature: bool __cdecl FUN_00402b34(LPVOID param_1, UINT_PTR param_2)
 * body: 00402b34-00402b4f
 */

bool __cdecl FUN_00402b34(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


