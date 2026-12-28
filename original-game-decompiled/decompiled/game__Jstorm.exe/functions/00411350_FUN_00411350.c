
/* ==== FUN_00411350 @ 00411350 ==== 
 * signature: undefined __fastcall FUN_00411350(int param_1)
 * body: 00411350-00411600
 */

void __fastcall FUN_00411350(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0044a0bd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)**(undefined4 **)(param_1 + 0x28))(1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  pbVar7 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 5);
  pbVar2 = &DAT_004508e8;
  pbVar6 = pbVar7;
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_004113b9:
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004113be;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004113b9;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004113be:
  if (iVar3 == 0) {
    puVar4 = operator_new(0x10);
    uStack_4 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = FUN_00401000(puVar4);
      goto LAB_004115dd;
    }
  }
  else {
    pbVar2 = &DAT_004508e0;
    pbVar6 = pbVar7;
    do {
      bVar1 = *pbVar2;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00411417:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0041141c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00411417;
      pbVar2 = pbVar2 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0041141c:
    if (iVar3 == 0) {
      puVar4 = operator_new(0x14);
      uStack_4 = 1;
      if (puVar4 != (undefined4 *)0x0) {
        piVar5 = FUN_004010e0(puVar4);
        goto LAB_004115dd;
      }
    }
    else {
      pbVar2 = &DAT_004508d8;
      pbVar6 = pbVar7;
      do {
        bVar1 = *pbVar2;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00411475:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0041147a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00411475;
        pbVar2 = pbVar2 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0041147a:
      if (iVar3 == 0) {
        puVar4 = operator_new(0x10);
        uStack_4 = 2;
        if (puVar4 != (undefined4 *)0x0) {
          piVar5 = FUN_00401310(puVar4);
          goto LAB_004115dd;
        }
      }
      else {
        pbVar2 = &DAT_004508d0;
        pbVar6 = pbVar7;
        do {
          bVar1 = *pbVar2;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_004114d3:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004114d8;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_004114d3;
          pbVar2 = pbVar2 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_004114d8:
        if (iVar3 == 0) {
          puVar4 = operator_new(0x18);
          uStack_4 = 3;
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = FUN_004013a0(puVar4);
            goto LAB_004115dd;
          }
        }
        else {
          pbVar2 = &DAT_004508b0;
          pbVar6 = pbVar7;
          do {
            bVar1 = *pbVar2;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_00411531:
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_00411536;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_00411531;
            pbVar2 = pbVar2 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_00411536:
          if (iVar3 == 0) {
            puVar4 = operator_new(0x10);
            uStack_4 = 4;
            if (puVar4 != (undefined4 *)0x0) {
              piVar5 = FUN_004014d0(puVar4);
              goto LAB_004115dd;
            }
          }
          else {
            pbVar6 = &DAT_004508c8;
            do {
              bVar1 = *pbVar6;
              bVar8 = bVar1 < *pbVar7;
              if (bVar1 != *pbVar7) {
LAB_0041158c:
                iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                goto LAB_00411591;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar8 = bVar1 < pbVar7[1];
              if (bVar1 != pbVar7[1]) goto LAB_0041158c;
              pbVar6 = pbVar6 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            iVar3 = 0;
LAB_00411591:
            if (iVar3 == 0) {
              puVar4 = operator_new(0x14);
              uStack_4 = 5;
              if (puVar4 != (undefined4 *)0x0) {
                piVar5 = FUN_00401530(puVar4);
                goto LAB_004115dd;
              }
            }
            else {
              puVar4 = operator_new(0x10);
              uStack_4 = 6;
              if (puVar4 != (undefined4 *)0x0) {
                piVar5 = FUN_004015b0(puVar4);
                goto LAB_004115dd;
              }
            }
          }
        }
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_004115dd:
  *(int **)(param_1 + 0x28) = piVar5;
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar5 + 4))();
  ExceptionList = pvStack_c;
  return;
}


