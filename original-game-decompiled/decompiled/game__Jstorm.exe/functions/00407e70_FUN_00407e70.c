
/* ==== FUN_00407e70 @ 00407e70 ==== 
 * signature: bool __stdcall FUN_00407e70(void * param_1, char * param_2, char param_3)
 * body: 00407e70-00407ecb
 */

bool FUN_00407e70(void *param_1,char *param_2,char param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = param_2;
  while( true ) {
    *pcVar2 = '\0';
    uVar1 = FUN_0043f190(param_1,(undefined4 *)pcVar2,1);
    if (uVar1 == 0) {
      param_2[iVar3] = '\0';
      return iVar3 != 0;
    }
    if (*pcVar2 == param_3) break;
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 1;
    if (199 < iVar3) {
      return false;
    }
  }
  param_2[iVar3] = '\0';
  return true;
}


