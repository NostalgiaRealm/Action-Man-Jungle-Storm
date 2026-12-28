
/* ==== FUN_00424540 @ 00424540 ==== 
 * signature: undefined __fastcall FUN_00424540(int param_1)
 * body: 00424540-00424616
 */

void __fastcall FUN_00424540(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    piVar1 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
    FUN_00408820(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c),
                 *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x28),
                 *(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),piVar1,
                 '\0','\0');
    FUN_00408c60(piVar1);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)FUN_004087f0();
  FUN_00408820(*(void **)(param_1 + 0x40),*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c),
               *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x28),
               *(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),piVar1,
               '\0','\0');
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}


