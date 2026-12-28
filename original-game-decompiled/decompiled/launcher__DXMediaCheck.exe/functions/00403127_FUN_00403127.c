
/* ==== FUN_00403127 @ 00403127 ==== 
 * signature: int __cdecl FUN_00403127(int param_1)
 * body: 00403127-00403170
 */

int __cdecl FUN_00403127(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040661c = 1;
                    /* WARNING: Could not recover jumptable at 0x00403141. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040661c = 1;
                    /* WARNING: Could not recover jumptable at 0x00403156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00406658;
  }
  DAT_0040661c = (uint)bVar2;
  return param_1;
}


