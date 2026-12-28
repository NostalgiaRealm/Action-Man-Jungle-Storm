
/* ==== FUN_00418870 @ 00418870 ==== 
 * signature: undefined __fastcall FUN_00418870(int param_1)
 * body: 00418870-00418a68
 */

void __fastcall FUN_00418870(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x318);
  puVar4 = (undefined1 *)(param_1 + 0x108);
  pcVar3 = (char *)(param_1 + 0x58);
  do {
    *pcVar3 = '\0';
    *puVar4 = 0;
    puVar2[-0x16] = 0;
    *puVar2 = 0;
    *(undefined1 *)(param_1 + 0x370 + iVar1) = 0;
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 8;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 0x14;
  } while (iVar1 < 0x16);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x18) = 3;
  _strncpy((char *)(param_1 + 0x58),&DAT_004508f0,8);
  _strncpy((char *)(param_1 + 0x60),&DAT_004508c0,8);
  _strncpy((char *)(param_1 + 0x68),&DAT_00450adc,8);
  _strncpy((char *)(param_1 + 0x70),&DAT_00450ad4,8);
  _strncpy((char *)(param_1 + 0x78),&DAT_004508e8,8);
  _strncpy((char *)(param_1 + 0x80),&DAT_00450acc,8);
  _strncpy((char *)(param_1 + 0x88),&DAT_00450ac4,8);
  _strncpy((char *)(param_1 + 0x90),&DAT_00450abc,8);
  _strncpy((char *)(param_1 + 0x98),&DAT_00450ab4,8);
  _strncpy((char *)(param_1 + 0xa0),&DAT_00450aac,8);
  _strncpy((char *)(param_1 + 0xa8),&DAT_004508e0,8);
  _strncpy((char *)(param_1 + 0xb0),&DAT_00450aa4,8);
  _strncpy((char *)(param_1 + 0xb8),&DAT_00450a9c,8);
  _strncpy((char *)(param_1 + 0xc0),&DAT_00450a94,8);
  _strncpy((char *)(param_1 + 200),&DAT_004508d8,8);
  _strncpy((char *)(param_1 + 0xd0),&DAT_00450a8c,8);
  _strncpy((char *)(param_1 + 0xd8),&DAT_00450a84,8);
  _strncpy((char *)(param_1 + 0xe0),&DAT_00450a7c,8);
  _strncpy((char *)(param_1 + 0xe8),&DAT_00450a74,8);
  _strncpy((char *)(param_1 + 0xf0),&DAT_004508d0,8);
  _strncpy((char *)(param_1 + 0xf8),&DAT_004508b8,8);
  _strncpy((char *)(param_1 + 0x100),&DAT_004508b0,8);
  *(undefined4 *)(param_1 + 0x10) = 0x16;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}


