
/* ==== FUN_00440220 @ 00440220 ==== 
 * signature: undefined4 __fastcall FUN_00440220(char * param_1)
 * body: 00440220-0044033f
 */

undefined4 __fastcall FUN_00440220(char *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  int local_15c [5];
  uint local_148;
  byte local_138 [312];
  
  if (param_1[1] != '\0') {
    FUN_00401600();
  }
  if (*(int *)(param_1 + 4) != 0) {
    pcVar4 = param_1 + 0x330;
    iVar2 = 99;
    do {
      if (*(LPVOID *)pcVar4 != (LPVOID)0x0) {
        FUN_004403de(*(LPVOID *)pcVar4);
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
      }
      pcVar4 = pcVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    uVar1 = *(uint *)(param_1 + 8);
    uVar3 = 1;
    if (1 < uVar1) {
      piVar5 = (int *)(param_1 + 0x10);
      do {
        FUN_004415f2(local_138,(byte *)s__s_04lu_s_00450ffc);
        iVar2 = FUN_0044209d((LPCSTR)local_138,&DAT_00450d3c);
        *piVar5 = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        if ((*param_1 != '\0') && (iVar2 = FUN_00442655(local_138,local_15c), iVar2 == 0)) {
          pcVar4 = operator_new(local_148);
          piVar5[200] = (int)pcVar4;
          if (pcVar4 == (char *)0x0) {
            return 0;
          }
          FUN_004420b0(pcVar4,1,local_148,(int *)*piVar5);
          FUN_00442027((FILE *)*piVar5);
          *piVar5 = 0;
        }
        piVar5[100] = 0;
        uVar1 = *(uint *)(param_1 + 8);
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar3 < uVar1);
    }
    param_1[1] = '\x01';
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}


