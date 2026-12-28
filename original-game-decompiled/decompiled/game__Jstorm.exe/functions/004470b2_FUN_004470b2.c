
/* ==== FUN_004470b2 @ 004470b2 ==== 
 * signature: int __stdcall FUN_004470b2(void)
 * body: 004470b2-004470f4
 */

int FUN_004470b2(void)

{
  DWORD DVar1;
  uint uVar2;
  void *this;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_00440b27(this,(uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}


