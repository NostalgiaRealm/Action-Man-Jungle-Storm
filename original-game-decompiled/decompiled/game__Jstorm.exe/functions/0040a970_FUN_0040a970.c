
/* ==== FUN_0040a970 @ 0040a970 ==== 
 * signature: undefined __fastcall FUN_0040a970(undefined4 * param_1)
 * body: 0040a970-0040a9c6
 */

void __fastcall FUN_0040a970(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044b864;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x1f] = 0;
  param_1[0x24] = 0;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  if ((HGDIOBJ)param_1[0x10] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x10]);
    param_1[0x10] = 0;
  }
  FUN_004087e0(param_1);
  return;
}


