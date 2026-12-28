
/* ==== FUN_00408bb0 @ 00408bb0 ==== 
 * signature: undefined __stdcall FUN_00408bb0(void * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int * param_11)
 * body: 00408bb0-00408c54
 */

void FUN_00408bb0(void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int *param_11)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_10;
  if (param_10 != 0) {
    if (*(int *)((int)param_1 + 0x518) == 0) {
      FUN_004128f0((int)param_1);
    }
    OffsetRect((LPRECT)&param_6,0,
               (*(int *)((int)param_1 + 0x5a4) / *(int *)(*(int *)((int)param_1 + 0x518) + 0x18)) *
               iVar1);
  }
  piVar2 = param_11;
  if (param_11 == (int *)0x0) {
    piVar2 = *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c);
  }
  FUN_00413700(param_1,piVar2,param_6,param_7,param_8,param_9,param_2,param_3,param_4,param_5,0);
  return;
}


