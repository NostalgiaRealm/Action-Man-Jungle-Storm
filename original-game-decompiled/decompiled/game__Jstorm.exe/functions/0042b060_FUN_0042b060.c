
/* ==== FUN_0042b060 @ 0042b060 ==== 
 * signature: undefined __fastcall FUN_0042b060(undefined4 * param_1)
 * body: 0042b060-0042b0bd
 */

void __fastcall FUN_0042b060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044bd30;
  if ((((param_1[1] != 0) || (param_1[2] != 0)) || (param_1[4] != 0)) || (param_1[3] != 0)) {
    if (param_1[2] != 0) {
      *(undefined4 *)(param_1[2] + 4) = param_1[1];
    }
    if (param_1[1] != 0) {
      *(undefined4 *)(param_1[1] + 8) = param_1[2];
    }
    if (param_1[4] != 0) {
      *(undefined4 *)(param_1[4] + 0xc) = param_1[3];
    }
    if (param_1[3] != 0) {
      *(undefined4 *)(param_1[3] + 0x10) = param_1[4];
    }
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}


