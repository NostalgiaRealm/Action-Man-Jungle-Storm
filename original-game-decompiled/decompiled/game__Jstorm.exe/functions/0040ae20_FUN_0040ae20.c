
/* ==== FUN_0040ae20 @ 0040ae20 ==== 
 * signature: undefined __fastcall FUN_0040ae20(void * param_1)
 * body: 0040ae20-0040ae60
 */

void __fastcall FUN_0040ae20(void *param_1)

{
  BOOL BVar1;
  int *piVar2;
  tagPOINT local_8;
  
  if (*(char *)((int)param_1 + 0x3c) != '\0') {
    BVar1 = GetCursorPos(&local_8);
    if (BVar1 != 0) {
      FUN_0040bc10(param_1,local_8.x,local_8.y);
    }
    piVar2 = (int *)FUN_004087f0();
    FUN_0040b180(param_1,piVar2);
  }
  return;
}


