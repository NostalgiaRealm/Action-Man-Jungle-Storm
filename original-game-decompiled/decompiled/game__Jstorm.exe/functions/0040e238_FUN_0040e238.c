
/* ==== FUN_0040e238 @ 0040e238 ==== 
 * signature: undefined __stdcall FUN_0040e238(void)
 * body: 0040e238-0040e23a
 */

void FUN_0040e238(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar1[2] = 0;
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 10;
    (**(code **)(iVar3 + 0x4c))(piVar2);
    FUN_0040e281();
    return;
  }
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0xe;
    (**(code **)(iVar3 + 8))(piVar2);
    FUN_0040e2c0();
    return;
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0x12;
    (**(code **)(iVar3 + 8))(piVar2);
    FUN_0040e304();
    return;
  }
  if ((LPVOID)piVar1[7] != (LPVOID)0x0) {
    FUN_00440bf3((LPVOID)piVar1[7]);
    piVar1[7] = 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


