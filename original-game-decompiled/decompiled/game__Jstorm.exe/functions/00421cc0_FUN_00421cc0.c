
/* ==== FUN_00421cc0 @ 00421cc0 ==== 
 * signature: undefined __fastcall FUN_00421cc0(int param_1)
 * body: 00421cc0-00421d9a
 */

void __fastcall FUN_00421cc0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  do {
    while( true ) {
      while( true ) {
        if (puVar1 == (undefined4 *)0x0) {
          return;
        }
        if ((*(byte *)(puVar1 + 0xf) & 1) == 1) break;
        puVar1 = (undefined4 *)puVar1[1];
      }
      if (puVar1[2] == 0) break;
      *(undefined4 *)(puVar1[2] + 4) = puVar1[1];
      if (puVar1[1] != 0) {
        *(undefined4 *)(puVar1[1] + 8) = puVar1[2];
      }
      if (puVar1[4] != 0) {
        *(undefined4 *)(puVar1[4] + 0xc) = puVar1[3];
      }
      if (puVar1[3] != 0) {
        *(undefined4 *)(puVar1[3] + 0x10) = puVar1[4];
      }
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
LAB_00421d81:
      puVar1 = *(undefined4 **)(param_1 + 0x1c);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
    *(undefined4 *)(param_1 + 0x1c) = puVar1[1];
    if (puVar1[2] != 0) {
      *(undefined4 *)(puVar1[2] + 4) = puVar1[1];
    }
    if (puVar1[1] != 0) {
      *(undefined4 *)(puVar1[1] + 8) = puVar1[2];
    }
    if (puVar1[4] != 0) {
      *(undefined4 *)(puVar1[4] + 0xc) = puVar1[3];
    }
    if (puVar1[3] != 0) {
      *(undefined4 *)(puVar1[3] + 0x10) = puVar1[4];
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    if (puVar1 == (undefined4 *)0x0) goto LAB_00421d81;
    (**(code **)*puVar1)(1);
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  } while( true );
}


