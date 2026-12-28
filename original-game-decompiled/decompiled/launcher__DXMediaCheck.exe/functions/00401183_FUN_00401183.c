
/* ==== FUN_00401183 @ 00401183 ==== 
 * signature: undefined __stdcall FUN_00401183(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 00401183-004011d1
 */

void FUN_00401183(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x4011ab,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


