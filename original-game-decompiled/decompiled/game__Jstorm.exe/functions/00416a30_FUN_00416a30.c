
/* ==== FUN_00416a30 @ 00416a30 ==== 
 * signature: undefined __fastcall FUN_00416a30(undefined4 * param_1)
 * body: 00416a30-00416a8b
 */

void __fastcall FUN_00416a30(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a218;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044ba54;
  *(undefined1 *)(param_1 + 3) = 1;
  local_4 = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  DeleteEnhMetaFile((HENHMETAFILE)0x0);
  FUN_004403de((LPVOID)param_1[5]);
  *param_1 = &PTR_FUN_0044b52c;
  ExceptionList = local_c;
  return;
}


