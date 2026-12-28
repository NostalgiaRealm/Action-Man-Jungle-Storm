
/* ==== FUN_0044052f @ 0044052f ==== 
 * signature: undefined __stdcall FUN_0044052f(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0044052f-0044057d
 */

void FUN_0044052f(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x440557,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


