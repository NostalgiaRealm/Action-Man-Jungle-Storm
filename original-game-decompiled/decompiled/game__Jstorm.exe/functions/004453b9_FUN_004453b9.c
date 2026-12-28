
/* ==== FUN_004453b9 @ 004453b9 ==== 
 * signature: undefined __cdecl FUN_004453b9(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 004453b9-00445453
 */

void __cdecl FUN_004453b9(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_00454638 = (int *)FUN_00448207();
  DAT_00454640 = DAT_00454638[1] + -1;
  iVar1 = *DAT_00454638;
  FUN_00448190(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00454638);
  DAT_00454644 = DAT_00454640 < DAT_00454638[1] + -1;
  DAT_00454640 = DAT_00454638[1] + -1;
  if ((DAT_00454640 < -4) || ((int)param_3 <= DAT_00454640)) {
    FUN_00445454(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_00454644) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_0044547b(param_1,param_2,param_3);
  }
  return;
}


