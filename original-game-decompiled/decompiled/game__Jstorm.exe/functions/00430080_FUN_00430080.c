
/* ==== FUN_00430080 @ 00430080 ==== 
 * signature: undefined __fastcall FUN_00430080(int param_1)
 * body: 00430080-00430106
 */

void __fastcall FUN_00430080(int param_1)

{
  if (*(char *)(param_1 + 0x2a0) == '\0') {
    *(undefined1 *)(param_1 + 0x2a0) = 1;
    *(undefined4 *)(param_1 + 0x2a4) = 0x14;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined2 *)(param_1 + 0x2ac) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x264) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x26c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x274) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x284) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x28c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x294) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
    FUN_0040f530(&DAT_00452480,0x682,0,2,0,0x1ae,0x244,1,0,0,1);
  }
  return;
}


