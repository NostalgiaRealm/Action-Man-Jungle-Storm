
/* ==== FUN_00401250 @ 00401250 ==== 
 * signature: undefined __stdcall FUN_00401250(void * param_1, int * param_2)
 * body: 00401250-00401302
 */

void FUN_00401250(void *param_1,int *param_2)

{
  int iVar1;
  int local_10 [4];
  
  if (*(short *)((int)param_1 + 0x14) == 0xa3) {
    if (param_2[1] < 0x87f) {
      param_2[1] = 0x87f;
    }
    if (0x6f2 < *param_2) {
      *param_2 = 0x6f2;
    }
    if (*param_2 < 0x37a) {
      *param_2 = 0x37a;
      return;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
    if ((iVar1 != 0) && (*(void **)(iVar1 + 0xdc) == param_1)) {
      iVar1 = FUN_0042e170(param_1,local_10);
      if (*param_2 < 0x442) {
        *param_2 = 0x442;
        return;
      }
      if (0x690 < *(int *)(iVar1 + 8)) {
        *param_2 = (*param_2 - *(int *)(iVar1 + 8)) + 0x690;
      }
    }
  }
  return;
}


