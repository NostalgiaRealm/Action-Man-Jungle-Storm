
/* ==== FUN_00421c90 @ 00421c90 ==== 
 * signature: undefined __fastcall FUN_00421c90(int param_1)
 * body: 00421c90-00421cb9
 */

void __fastcall FUN_00421c90(int param_1)

{
  void *pvVar1;
  
  for (pvVar1 = *(void **)(param_1 + 0x1c); pvVar1 != (void *)0x0;
      pvVar1 = *(void **)((int)pvVar1 + 4)) {
    FUN_0042c000(pvVar1);
  }
  FUN_00421cc0(param_1);
  FUN_00421da0(param_1);
  return;
}


