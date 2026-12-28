
/* ==== FUN_004084a0 @ 004084a0 ==== 
 * signature: undefined __fastcall FUN_004084a0(int * param_1)
 * body: 004084a0-004084d5
 */

void __fastcall FUN_004084a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*param_1 != 0) && (iVar1 = 0, -1 < param_1[2])) {
    iVar2 = 0;
    do {
      if (*(short *)(iVar2 + 8 + *param_1) != 0) {
        FUN_00406960(iVar2 + *param_1);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar1 <= param_1[2]);
  }
  return;
}


