
/* ==== FUN_00408960 @ 00408960 ==== 
 * signature: undefined __stdcall FUN_00408960(void * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int * param_11, undefined4 param_12, undefined4 param_13)
 * body: 00408960-00408a04
 */

void FUN_00408960(void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13)

{
  int iVar1;
  
  iVar1 = param_10;
  if (param_10 != 0) {
    if (*(int *)((int)param_1 + 0x518) == 0) {
      FUN_004128f0((int)param_1);
    }
    OffsetRect((LPRECT)&param_2,0,
               (*(int *)((int)param_1 + 0x5a4) / *(int *)(*(int *)((int)param_1 + 0x518) + 0x18)) *
               iVar1);
  }
  FUN_00439900(*(void **)(DAT_00451d10 + 0x120),param_1,param_2,param_3,param_4,param_5,param_6,
               param_7,param_8,param_9,param_11,(char)param_12,(char)param_13);
  return;
}


