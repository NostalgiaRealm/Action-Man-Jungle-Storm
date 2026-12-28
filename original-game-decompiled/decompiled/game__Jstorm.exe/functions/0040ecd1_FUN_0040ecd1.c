
/* ==== FUN_0040ecd1 @ 0040ecd1 ==== 
 * signature: undefined FUN_0040ecd1(void)
 * body: 0040ecd1-0040edbc
 */

void FUN_0040ecd1(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00452480;
  while (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x10) + -0xc;
    }
    FUN_0040f2a0(&DAT_00452480,*(short *)(iVar1 + 4));
    if (iVar1 == DAT_00452480) {
      if (*(int *)(iVar1 + 0x10) == 0) {
        DAT_00452480 = 0;
      }
      else {
        DAT_00452480 = *(int *)(iVar1 + 0x10) + -0xc;
      }
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4) = *(undefined4 *)(iVar1 + 0x10);
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 8) = *(undefined4 *)(iVar1 + 0x14);
    }
    if (*(int *)(iVar1 + 0x1c) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xc) = *(undefined4 *)(iVar1 + 0x18);
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
    }
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    iVar1 = iVar2;
  }
  DAT_00452480 = 0;
  if (DAT_00452488 != (int *)0x0) {
    (**(code **)(*DAT_00452488 + 0x48))(DAT_00452488);
    (**(code **)(*DAT_00452488 + 8))(DAT_00452488);
    DAT_00452488 = (int *)0x0;
  }
  if (DAT_00452484 != (int *)0x0) {
    (**(code **)(*DAT_00452484 + 8))(DAT_00452484);
    DAT_00452484 = (int *)0x0;
  }
  return;
}


