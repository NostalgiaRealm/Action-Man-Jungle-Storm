
/* ==== FUN_0040b130 @ 0040b130 ==== 
 * signature: undefined __fastcall FUN_0040b130(void * param_1)
 * body: 0040b130-0040b17e
 */

void __fastcall FUN_0040b130(void *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    piVar1 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
    FUN_0040b180(param_1,piVar1);
    FUN_00408c60(piVar1);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)FUN_004087f0();
  FUN_0040b180(param_1,piVar1);
  *(undefined1 *)((int)param_1 + 0x3c) = 1;
  return;
}


