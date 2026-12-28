
/* ==== FUN_0043f670 @ 0043f670 ==== 
 * signature: uint __fastcall FUN_0043f670(int * param_1)
 * body: 0043f670-0043f67f
 */

uint __fastcall FUN_0043f670(int *param_1)

{
  if (*param_1 != 0) {
    return *(uint *)(*param_1 + 0xc) & 0x10;
  }
  return 1;
}


