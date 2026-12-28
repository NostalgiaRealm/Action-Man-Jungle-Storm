
/* ==== FUN_00406960 @ 00406960 ==== 
 * signature: undefined __fastcall FUN_00406960(int param_1)
 * body: 00406960-004069ab
 */

void __fastcall FUN_00406960(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
    case 1:
    case 3:
    case 6:
    case 7:
    case 9:
    case 0xb:
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        *(undefined4 *)(param_1 + 4) = 0;
        return;
      }
      break;
    case 2:
    case 4:
    case 5:
    case 8:
    case 0xc:
    case 0xd:
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        *(undefined4 *)(param_1 + 4) = 0;
        return;
      }
      break;
    default:
      goto switchD_00406975_caseD_a;
    case 0xe:
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
switchD_00406975_caseD_a:
  return;
}


