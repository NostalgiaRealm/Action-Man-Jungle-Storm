
/* ==== FUN_00423f90 @ 00423f90 ==== 
 * signature: undefined4 __stdcall FUN_00423f90(void)
 * body: 00423f90-00423fec
 */

undefined4 FUN_00423f90(void)

{
  int iVar1;
  
  if ((DAT_00451d10 != (int *)0x0) && (DAT_00451d10[0x49] != 0)) {
    (**(code **)(*DAT_00451d10 + 0x18))(1);
    iVar1 = DAT_00451d10[0x49];
    if ((*(char *)(iVar1 + 0x1f) != '\0') ||
       ((*(char *)(iVar1 + 0x1d) == '\0' || (*(char *)(iVar1 + 0x1f) != '\0')))) {
      return 1;
    }
    *(undefined1 *)(iVar1 + 0x1d) = 0;
    *(undefined1 *)(DAT_00451d10[0x49] + 0x1f) = 1;
  }
  return 0;
}


