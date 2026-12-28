
/* ==== FUN_00408330 @ 00408330 ==== 
 * signature: undefined __fastcall FUN_00408330(int * param_1)
 * body: 00408330-00408467
 */

void __fastcall FUN_00408330(int *param_1)

{
  char cVar1;
  short sVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 ***local_508;
  char local_504 [1284];
  
  iVar6 = *(int *)(*(int *)(DAT_00451d10 + 0x130) + param_1[0x2c9] * 4);
  iVar7 = *(int *)(iVar6 + 0x4bc);
  if (iVar6 != 0) {
    if (iVar7 != 0) {
      local_508 = &local_508;
      do {
        pppuVar3 = local_508;
        _strncpy(local_504,*(char **)(iVar7 + 0x10),0x504);
        uVar5 = 0xffffffff;
        pcVar8 = local_504;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar9 = 0;
        *(undefined1 *)((~uVar5 - 1) + (int)pppuVar3) = 0;
        if (0 < param_1[1]) {
          iVar6 = 0;
          do {
            if ((*(short *)(iVar6 + 8 + *param_1) != 0) &&
               (iVar4 = __strcmpi(*(char **)(iVar6 + *param_1 + 0xc),local_504), iVar4 == 0))
            goto LAB_004083d9;
            uVar9 = uVar9 + 1;
            iVar6 = iVar6 + 0x14;
          } while ((int)uVar9 < param_1[1]);
        }
        uVar9 = 0;
LAB_004083d9:
        uVar9 = uVar9 & 0xffff;
        if (uVar9 != 0) {
          sVar2 = *(short *)(*param_1 + 8 + uVar9 * 0x14);
          if ((sVar2 != 0) && (sVar2 != 1)) {
            FUN_004069f0(*param_1 + uVar9 * 0x14,(int)param_1);
          }
        }
        iVar7 = *(int *)(iVar7 + 0x1c);
      } while (iVar7 != 0);
    }
    iVar6 = 0;
    if (-1 < param_1[2]) {
      iVar7 = 0;
      do {
        iVar4 = iVar7 + *param_1;
        if ((*(short *)(iVar7 + 8 + *param_1) != 0) && (*(int *)(iVar4 + 0x10) == 0)) {
          if (*(int *)(iVar4 + 4) == 0) {
            FUN_004069f0(iVar4,(int)param_1);
          }
          iVar4 = *(int *)(iVar4 + 4);
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x518) == 0)) {
            FUN_004128f0(iVar4);
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x14;
      } while (iVar6 <= param_1[2]);
    }
  }
  return;
}


