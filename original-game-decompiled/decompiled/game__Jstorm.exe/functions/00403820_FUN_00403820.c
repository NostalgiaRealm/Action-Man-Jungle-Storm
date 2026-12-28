
/* ==== FUN_00403820 @ 00403820 ==== 
 * signature: undefined __fastcall FUN_00403820(int * param_1)
 * body: 00403820-004038bd
 */

void __fastcall FUN_00403820(int *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  
  *param_1 = (int)&PTR_FUN_0044b63c;
  FUN_00405210(param_1);
  if ((DAT_0045221d == '\0') && (param_1[0x4f] != 0)) {
    timeKillEvent(param_1[0x4f]);
    timeEndPeriod(1);
    param_1[0x4f] = 0;
  }
  pvVar2 = DAT_00451d14;
  if (DAT_00451d14 != (LPVOID)0x0) {
    FUN_00401600();
    FUN_004403de(pvVar2);
    DAT_00451d14 = (LPVOID)0x0;
  }
  pvVar2 = DAT_00452250;
  if (DAT_00452250 != (LPVOID)0x0) {
    FUN_00432630((int)DAT_00452250);
    FUN_004403de(pvVar2);
    DAT_00452250 = (LPVOID)0x0;
  }
  piVar1 = (int *)param_1[0x49];
  if (piVar1 != (int *)0x0) {
    FUN_004233a0(piVar1);
    FUN_004403de(piVar1);
    param_1[0x49] = 0;
  }
  return;
}


