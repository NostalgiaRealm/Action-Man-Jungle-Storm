
/* ==== FUN_004342a0 @ 004342a0 ==== 
 * signature: undefined __fastcall FUN_004342a0(void * param_1)
 * body: 004342a0-004342ee
 */

void __fastcall FUN_004342a0(void *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    piVar1 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
    FUN_004342f0(param_1,piVar1);
    FUN_00408c60(piVar1);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined1 *)((int)param_1 + 0x3c) = 1;
  piVar1 = (int *)FUN_004087f0();
  FUN_004342f0(param_1,piVar1);
  return;
}


