
/* ==== FUN_0044786d @ 0044786d ==== 
 * signature: bool __cdecl FUN_0044786d(void * param_1, UINT_PTR param_2)
 * body: 0044786d-00447888
 */

bool __cdecl FUN_0044786d(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


