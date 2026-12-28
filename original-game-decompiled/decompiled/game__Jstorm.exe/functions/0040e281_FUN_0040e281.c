
/* ==== FUN_0040e281 @ 0040e281 ==== 
 * signature: undefined __stdcall FUN_0040e281(void)
 * body: 0040e281-0040e29d
 */

void FUN_0040e281(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar1 = (int *)unaff_ESI[1];
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 0xe;
    (**(code **)(iVar2 + 8))(piVar1);
    FUN_0040e2c0();
    return;
  }
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 0x12;
    (**(code **)(iVar2 + 8))(piVar1);
    FUN_0040e304();
    return;
  }
  if ((LPVOID)unaff_ESI[7] != (LPVOID)0x0) {
    FUN_00440bf3((LPVOID)unaff_ESI[7]);
    unaff_ESI[7] = 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


