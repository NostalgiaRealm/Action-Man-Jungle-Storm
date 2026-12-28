
/* ==== FUN_004243b0 @ 004243b0 ==== 
 * signature: undefined __fastcall FUN_004243b0(void * param_1)
 * body: 004243b0-00424435
 */

void __fastcall FUN_004243b0(void *param_1)

{
  BOOL BVar1;
  int *piVar2;
  tagPOINT local_8;
  
  if (*(char *)((int)param_1 + 0x3c) != '\0') {
    BVar1 = GetCursorPos(&local_8);
    if (BVar1 != 0) {
      FUN_004248f0(param_1,local_8.x,local_8.y);
    }
    piVar2 = (int *)FUN_004087f0();
    FUN_00408820(*(void **)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x28),
                 *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                 *(int *)((int)param_1 + 0x34),*(int *)((int)param_1 + 0x28),
                 *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                 *(int *)((int)param_1 + 0x34),piVar2,'\0','\0');
  }
  return;
}


