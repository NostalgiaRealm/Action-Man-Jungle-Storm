
/* ==== FUN_00424ae0 @ 00424ae0 ==== 
 * signature: undefined __fastcall FUN_00424ae0(int * param_1)
 * body: 00424ae0-00424b1a
 */

void __fastcall FUN_00424ae0(int *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  
  iVar2 = 0x14;
  do {
    if (*param_1 != 0) {
      FUN_00440340(*param_1);
      pvVar1 = (LPVOID)*param_1;
      if (pvVar1 != (LPVOID)0x0) {
        FUN_0043fce0((int)pvVar1);
        FUN_004403de(pvVar1);
      }
      *param_1 = 0;
    }
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


