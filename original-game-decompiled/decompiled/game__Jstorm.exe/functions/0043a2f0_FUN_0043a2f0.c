
/* ==== FUN_0043a2f0 @ 0043a2f0 ==== 
 * signature: undefined __fastcall FUN_0043a2f0(int param_1)
 * body: 0043a2f0-0043a386
 */

void __fastcall FUN_0043a2f0(int param_1)

{
  int iVar1;
  
  if ((DAT_004522e2 == '\0') || (DAT_004522e3 == '\0')) {
    (**(code **)(*DAT_00451d10 + 0x68))();
    (**(code **)(*DAT_00452270 + 0x14))
              (DAT_00452270,&stack0x00000014,*(undefined4 *)(param_1 + 0xa4),&stack0x00000004,
               0x1000000,0);
  }
  else {
    (**(code **)(*DAT_00452274 + 0x14))
              (DAT_00452274,&stack0x00000014,*(undefined4 *)(param_1 + 0xa4),&stack0x00000004,
               0x1000000,0);
    (**(code **)(*DAT_00451d10 + 0x68))();
    iVar1 = (**(code **)(*DAT_00452270 + 0x2c))(DAT_00452270,0,1);
    if (iVar1 != 0) {
      (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
      return;
    }
  }
  return;
}


