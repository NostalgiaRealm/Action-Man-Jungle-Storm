
/* ==== FUN_0043a6b0 @ 0043a6b0 ==== 
 * signature: undefined __fastcall FUN_0043a6b0(int param_1)
 * body: 0043a6b0-0043a8a7
 */

void __fastcall FUN_0043a6b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  if (*(char *)(param_1 + 0x9c) != '\0') {
    piStack_20 = *(int **)(param_1 + 0x1c);
    piStack_1c = (int *)0x0;
    puStack_24 = (undefined1 *)0x43a6cf;
    (**(code **)(*piStack_20 + 0x80))();
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  if ((DAT_004522e2 != '\0') && (DAT_004522e3 != '\0')) {
    piStack_1c = DAT_00452274;
    piStack_20 = (int *)0x43a6f3;
    iVar1 = (**(code **)(*DAT_00452274 + 0x60))();
    if (iVar1 != 0) {
      piStack_1c = DAT_00452274;
      piStack_20 = (int *)0x43a702;
      (**(code **)(*DAT_00452274 + 0x6c))();
    }
  }
  piStack_1c = DAT_00452270;
  piStack_20 = (int *)0x43a70d;
  iVar1 = (**(code **)(*DAT_00452270 + 0x60))();
  if (iVar1 != 0) {
    piStack_20 = DAT_00452270;
    puStack_24 = (undefined1 *)0x43a71c;
    (**(code **)(*DAT_00452270 + 0x6c))();
  }
  if ((DAT_004522e2 == '\0') || (DAT_004522e3 == '\0')) {
    piStack_20 = (int *)0x43a831;
    (**(code **)(*DAT_00451d10 + 0x68))();
    puStack_24 = &stack0xffffffec;
    piStack_20 = (int *)0x10;
    uStack_28 = *(undefined4 *)(param_1 + 0x1c);
    uStack_2c = 0;
    iVar1 = (**(code **)(*DAT_00452270 + 0x1c))(DAT_00452270,0);
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == -0x7789fe3e) {
      (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
    }
    iVar1 = (**(code **)(*DAT_00452270 + 0x14))
                      (DAT_00452270,&uStack_2c,*(undefined4 *)(param_1 + 0x1c),&uStack_2c,0x1000000,
                       0);
    if (iVar1 == 0) {
      return;
    }
    (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
    return;
  }
  puStack_24 = &stack0xffffffec;
  piStack_20 = (int *)0x10;
  uStack_28 = *(undefined4 *)(param_1 + 0x1c);
  uStack_2c = 0;
  iVar1 = (**(code **)(*DAT_00452274 + 0x1c))(DAT_00452274,0);
  if (iVar1 != 0) {
    iVar2 = *DAT_00452274;
    if (iVar1 != -0x7789fe3e) {
      iVar1 = (**(code **)(iVar2 + 0x14))
                        (DAT_00452274,&uStack_2c,*(undefined4 *)(param_1 + 0x1c),&uStack_2c,
                         0x1000000,0);
      if (iVar1 == 0) goto LAB_0043a7bc;
      iVar2 = *DAT_00452274;
    }
    (**(code **)(iVar2 + 0x6c))(DAT_00452274);
    (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
  }
LAB_0043a7bc:
  (**(code **)(*DAT_00451d10 + 0x68))();
  iVar1 = (**(code **)(*DAT_00452270 + 0x2c))(DAT_00452270,0,1);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
  (**(code **)(*DAT_00452274 + 0x6c))(DAT_00452274);
  if (DAT_0045226c != (int *)0x0) {
    (**(code **)(*DAT_0045226c + 0x28))(DAT_0045226c);
  }
  (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
  (**(code **)(*DAT_00452274 + 0x6c))(DAT_00452274);
  DAT_004522e3 = 0;
  return;
}


