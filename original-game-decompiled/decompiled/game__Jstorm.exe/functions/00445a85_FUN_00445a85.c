
/* ==== FUN_00445a85 @ 00445a85 ==== 
 * signature: int __cdecl FUN_00445a85(int param_1)
 * body: 00445a85-00445ace
 */

int __cdecl FUN_00445a85(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00454660 = 1;
                    /* WARNING: Could not recover jumptable at 0x00445a9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00454660 = 1;
                    /* WARNING: Could not recover jumptable at 0x00445ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00454628;
  }
  DAT_00454660 = (uint)bVar2;
  return param_1;
}


