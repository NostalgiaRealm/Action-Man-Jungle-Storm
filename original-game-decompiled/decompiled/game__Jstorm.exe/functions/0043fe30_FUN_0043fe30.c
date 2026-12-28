
/* ==== FUN_0043fe30 @ 0043fe30 ==== 
 * signature: undefined __fastcall FUN_0043fe30(int param_1)
 * body: 0043fe30-0043ff93
 */

void __fastcall FUN_0043fe30(int param_1)

{
  size_t *psVar1;
  byte bVar2;
  FILE *pFVar3;
  uint uVar4;
  size_t *psVar5;
  char *pcVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  size_t local_13c;
  CHAR local_138 [312];
  
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_004415f2(local_138,(byte *)s__s_04lu_s_00450ffc);
  pFVar3 = (FILE *)FUN_0044209d(local_138,&DAT_00450d3c);
  if (pFVar3 != (FILE *)0x0) {
    bVar2 = (byte)pFVar3->_flag;
    while ((bVar2 & 0x10) == 0) {
      uVar4 = FUN_004420b0((char *)&local_13c,1,4,(int *)pFVar3);
      if ((uVar4 != 0) && (psVar5 = operator_new(0x20), psVar5 != (size_t *)0x0)) {
        *psVar5 = local_13c;
        FUN_004420b0((char *)(psVar5 + 1),1,4,(int *)pFVar3);
        FUN_004420b0((char *)(psVar5 + 2),1,4,(int *)pFVar3);
        FUN_004420b0((char *)(psVar5 + 3),1,4,(int *)pFVar3);
        FUN_004420b0((char *)(psVar5 + 6),1,4,(int *)pFVar3);
        pcVar6 = _malloc(*psVar5);
        psVar5[4] = (size_t)pcVar6;
        FUN_004420b0(pcVar6,1,*psVar5,(int *)pFVar3);
        psVar5[5] = *(size_t *)(param_1 + 8);
        psVar5[7] = 0;
        sVar8 = *(size_t *)(param_1 + 0x4bc);
        if (sVar8 == 0) {
          *(size_t **)(param_1 + 0x4bc) = psVar5;
        }
        else {
          if (*(size_t *)(sVar8 + 0x1c) == 0) {
LAB_0043ff4b:
            *(size_t **)(param_1 + 0x4bc) = psVar5;
          }
          else {
            sVar9 = *(size_t *)(sVar8 + 0x1c);
            sVar10 = 0;
            do {
              sVar7 = sVar8;
              sVar8 = sVar7;
              if (psVar5[6] <= *(uint *)(sVar7 + 0x18)) break;
              psVar1 = (size_t *)(sVar9 + 0x1c);
              sVar8 = sVar9;
              sVar9 = *psVar1;
              sVar10 = sVar7;
            } while (*psVar1 != 0);
            if (sVar10 == 0) goto LAB_0043ff4b;
            *(size_t **)(sVar10 + 0x1c) = psVar5;
          }
          psVar5[7] = sVar8;
        }
      }
      bVar2 = (byte)pFVar3->_flag;
    }
    FUN_00442027(pFVar3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    FUN_004415f2(local_138,(byte *)s__s_04lu_s_00450ffc);
  }
  return;
}


