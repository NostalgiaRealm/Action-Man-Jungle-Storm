
/* ==== FUN_00408890 @ 00408890 ==== 
 * signature: undefined __stdcall FUN_00408890(void * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int * param_7, char param_8, char param_9)
 * body: 00408890-0040895c
 */

void FUN_00408890(void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,char param_8,char param_9)

{
  tagRECT local_10;
  
  local_10.bottom = param_5 - param_3;
  local_10.right = param_4 - param_2;
  local_10.left = 0;
  local_10.top = 0;
  if (param_6 != 0) {
    if (*(int *)((int)param_1 + 0x518) == 0) {
      FUN_004128f0((int)param_1);
    }
    OffsetRect(&local_10,0,
               (*(int *)((int)param_1 + 0x5a4) / *(int *)(*(int *)((int)param_1 + 0x518) + 0x18)) *
               param_6);
  }
  FUN_00439900(*(void **)(DAT_00451d10 + 0x120),param_1,local_10.left,local_10.top,local_10.right,
               local_10.bottom,param_2,param_3,param_4,param_5,param_7,param_8,param_9);
  return;
}


