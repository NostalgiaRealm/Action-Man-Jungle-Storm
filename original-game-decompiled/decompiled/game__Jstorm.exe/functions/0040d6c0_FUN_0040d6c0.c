
/* ==== FUN_0040d6c0 @ 0040d6c0 ==== 
 * signature: undefined __fastcall FUN_0040d6c0(int param_1)
 * body: 0040d6c0-0040d6e8
 */

void __fastcall FUN_0040d6c0(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x17) + -1;
  *(char *)(param_1 + 0x17) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_1 + 0x11);
    if (*(byte *)(param_1 + 0x16) < *(byte *)(param_1 + 0x10)) {
      *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) + 1;
    }
    if (*(byte *)(param_1 + 0x10) <= *(byte *)(param_1 + 0x16)) {
      *(undefined1 *)(param_1 + 0x16) = 0;
    }
  }
  return;
}


