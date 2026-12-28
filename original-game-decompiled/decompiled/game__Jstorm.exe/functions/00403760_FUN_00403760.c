
/* ==== FUN_00403760 @ 00403760 ==== 
 * signature: int * __thiscall FUN_00403760(void * this, byte param_1)
 * body: 00403760-00403811
 */

int * __thiscall FUN_00403760(void *this,byte param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  
  *(undefined ***)this = &PTR_FUN_0044b63c;
  FUN_00405210(this);
  if ((DAT_0045221d == '\0') && (*(UINT *)((int)this + 0x13c) != 0)) {
    timeKillEvent(*(UINT *)((int)this + 0x13c));
    timeEndPeriod(1);
    *(undefined4 *)((int)this + 0x13c) = 0;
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
  piVar1 = *(int **)((int)this + 0x124);
  if (piVar1 != (int *)0x0) {
    FUN_004233a0(piVar1);
    FUN_004403de(piVar1);
    *(undefined4 *)((int)this + 0x124) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_004403de(this);
  }
  return this;
}


