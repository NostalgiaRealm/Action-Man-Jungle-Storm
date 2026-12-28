
/* ==== FUN_0040e1cf @ 0040e1cf ==== 
 * signature: undefined __stdcall FUN_0040e1cf(void)
 * body: 0040e1cf-0040e1eb
 */

void FUN_0040e1cf(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar1 = (int *)unaff_ESI[3];
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 4;
    (**(code **)(iVar2 + 8))(piVar1);
    FUN_0040e1f5();
    return;
  }
  piVar1 = (int *)unaff_ESI[2];
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 6;
    (**(code **)(iVar2 + 8))(piVar1);
    FUN_0040e23b();
    return;
  }
  piVar1 = (int *)unaff_ESI[1];
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 10;
    (**(code **)(iVar2 + 0x4c))(piVar1);
    FUN_0040e281();
    return;
  }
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


