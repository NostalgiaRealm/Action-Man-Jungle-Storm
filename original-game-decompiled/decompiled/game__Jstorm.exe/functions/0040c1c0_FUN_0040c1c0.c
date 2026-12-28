
/* ==== FUN_0040c1c0 @ 0040c1c0 ==== 
 * signature: undefined __fastcall FUN_0040c1c0(int param_1)
 * body: 0040c1c0-0040c24d
 */

void __fastcall FUN_0040c1c0(int param_1)

{
  int *piVar1;
  
  FUN_00408ec0(0);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined2 *)(param_1 + 0x9ac) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(*(int *)(DAT_00451d10 + 0x120) + 0x15c) = 0;
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (*(HGDIOBJ *)(param_1 + 0x54) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(HGDIOBJ *)(param_1 + 0x58) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


