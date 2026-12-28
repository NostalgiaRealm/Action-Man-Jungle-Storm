
/* ==== WINSPOOL.DRV::EnumPrintersA @ 004403c0 ==== 
 * signature: BOOL __stdcall EnumPrintersA(DWORD Flags, LPSTR Name, DWORD Level, LPBYTE pPrinterEnum, DWORD cbBuf, LPDWORD pcbNeeded, LPDWORD pcReturned)
 * body: 004403c0-004403c5
 * thunk to: WINSPOOL.DRV::EnumPrintersA
 */

BOOL EnumPrintersA(DWORD Flags,LPSTR Name,DWORD Level,LPBYTE pPrinterEnum,DWORD cbBuf,
                  LPDWORD pcbNeeded,LPDWORD pcReturned)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004403c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumPrintersA(Flags,Name,Level,pPrinterEnum,cbBuf,pcbNeeded,pcReturned);
  return BVar1;
}


