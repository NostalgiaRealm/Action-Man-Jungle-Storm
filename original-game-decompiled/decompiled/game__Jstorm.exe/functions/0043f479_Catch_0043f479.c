
/* ==== Catch@0043f479 @ 0043f479 ==== 
 * signature: undefined4 __stdcall Catch@0043f479(void)
 * body: 0043f479-0043f4a1
 */

undefined4 Catch_0043f479(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  
  piVar2 = DAT_00451d10;
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  DAT_004525dc = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    (**(code **)(iVar1 + 0xa8))();
  }
  return 0x43f458;
}


