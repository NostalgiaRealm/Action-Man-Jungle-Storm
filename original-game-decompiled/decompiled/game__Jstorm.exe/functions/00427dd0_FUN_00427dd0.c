
/* ==== FUN_00427dd0 @ 00427dd0 ==== 
 * signature: undefined __fastcall FUN_00427dd0(int param_1)
 * body: 00427dd0-00427fec
 */

void __fastcall FUN_00427dd0(int param_1)

{
  byte bVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  byte *pbVar9;
  
  pvVar2 = *(void **)(param_1 + 0x94);
  *(undefined1 *)(param_1 + 0x3f) = 1;
  if (pvVar2 != (void *)0x0) {
    FUN_00408820(pvVar2,0,0,*(int *)((int)pvVar2 + 0x5a0),*(int *)((int)pvVar2 + 0x5a4),
                 *(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),*(int *)(param_1 + 0xa0),
                 *(int *)(param_1 + 0xa4),(int *)0x0,'\0','\0');
  }
  FUN_0040f530(&DAT_00452480,0x4d,0,2,0,0x1ae,0x244,0,0,0,1);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
  Sleep(0x96);
  FUN_00408bb0(*(void **)(param_1 + 0x6c),*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa0),*(int *)(param_1 + 0xa4),*(int *)(param_1 + 0x98),
               *(int *)(param_1 + 0x9c),*(int *)(param_1 + 0xa0),*(int *)(param_1 + 0xa4),0,
               (int *)0x0);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
  Sleep(0x96);
  pbVar7 = &DAT_004508c0;
  pvVar2 = *(void **)(DAT_00451d10 + 0x1cc);
  uVar3 = *(undefined4 *)((int)pvVar2 + 0x18);
  pbVar9 = (byte *)((int)pvVar2 + 5);
  pbVar5 = pbVar9;
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_00427f1b:
      iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00427f20;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_00427f1b;
    pbVar5 = pbVar5 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_00427f20:
  if (iVar6 == 0) {
    pbVar9 = &DAT_004508f0;
  }
  else {
    pbVar7 = &DAT_004508b8;
    pbVar5 = pbVar9;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_00427f58:
        iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00427f5d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_00427f58;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00427f5d:
    if (iVar6 == 0) {
      pbVar9 = &DAT_004508d0;
    }
    else {
      pbVar7 = &DAT_004508b0;
      pbVar5 = pbVar9;
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00427f95:
          iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00427f9a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00427f95;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_00427f9a:
      if (iVar6 == 0) {
        pbVar9 = &DAT_004508d0;
      }
    }
  }
  FUN_00419970(pvVar2,pbVar9,'\0','\0');
  *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x18) = uVar3;
  FUN_004282c0(param_1);
  piVar4 = *(int **)(param_1 + 0x1cc);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  return;
}


