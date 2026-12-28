
/* ==== FUN_00401090 @ 00401090 ==== 
 * signature: undefined __stdcall FUN_00401090(void)
 * body: 00401090-004010d9
 */

void FUN_00401090(void)

{
  void *this;
  int iVar1;
  
  this = *(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
  for (iVar1 = FUN_00417d60(this,0xda,0x15,0); iVar1 != 0;
      iVar1 = FUN_00417d60(this,0xda,0x15,iVar1)) {
    if ((*(char *)(iVar1 + 0x17) != '\0') && (*(char *)(iVar1 + 0x16) == '\0')) {
      *(byte *)(iVar1 + 0x3c) = *(byte *)(iVar1 + 0x3c) | 1;
    }
  }
  return;
}


