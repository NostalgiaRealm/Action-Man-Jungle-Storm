
/* ==== FUN_00429980 @ 00429980 ==== 
 * signature: undefined __fastcall FUN_00429980(int * param_1)
 * body: 00429980-004299da
 */

void __fastcall FUN_00429980(int *param_1)

{
  uint uVar1;
  
  if ((char)param_1[0x35] == '\0') {
    if (*(char *)(*(int *)(DAT_00451d10 + 0x120) + 0xb8) == '\0') {
      InvalidateRect((HWND)param_1[2],(RECT *)0x0,0);
      return;
    }
  }
  else {
    if ((short)param_1[0x10] != 0) {
      uVar1 = FUN_0040fb80(&DAT_00452480,(short)param_1[0x10]);
      if ((char)uVar1 == '\0') {
        *(undefined2 *)(param_1 + 0x10) = 0;
      }
    }
    (**(code **)(*param_1 + 0x18))(0);
  }
  return;
}


