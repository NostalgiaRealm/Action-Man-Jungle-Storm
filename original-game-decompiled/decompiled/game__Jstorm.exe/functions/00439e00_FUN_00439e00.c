
/* ==== FUN_00439e00 @ 00439e00 ==== 
 * signature: bool __stdcall FUN_00439e00(void * param_1, char * param_2, char param_3)
 * body: 00439e00-00439e6e
 */

bool FUN_00439e00(void *param_1,char *param_2,char param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = param_2;
  do {
    *pcVar2 = '\0';
    uVar1 = FUN_0043f190(param_1,(undefined4 *)pcVar2,1);
    if (((*pcVar2 != '\r') && (*pcVar2 != '\n')) || (*pcVar2 = ' ', iVar3 != 0)) {
      if (uVar1 == 0) {
        param_2[iVar3] = '\0';
        return iVar3 != 0;
      }
      if (*pcVar2 == param_3) {
        param_2[iVar3] = '\0';
        return true;
      }
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 1;
    if (199 < iVar3) {
      return false;
    }
  } while( true );
}


