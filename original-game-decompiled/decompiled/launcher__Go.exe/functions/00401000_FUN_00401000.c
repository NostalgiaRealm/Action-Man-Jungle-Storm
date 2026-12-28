
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(void)
 * body: 00401000-00401026
 */

undefined4 FUN_00401000(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004010f0();
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_00401030();
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_00401170();
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


