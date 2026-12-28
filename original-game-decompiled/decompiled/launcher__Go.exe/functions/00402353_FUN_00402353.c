
/* ==== FUN_00402353 @ 00402353 ==== 
 * signature: int __cdecl FUN_00402353(int param_1)
 * body: 00402353-0040239c
 */

int __cdecl FUN_00402353(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00405648 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040236d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00405648 = 1;
                    /* WARNING: Could not recover jumptable at 0x00402382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00405670;
  }
  DAT_00405648 = (uint)bVar2;
  return param_1;
}


