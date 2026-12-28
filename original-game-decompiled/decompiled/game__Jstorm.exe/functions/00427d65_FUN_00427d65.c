
/* ==== FUN_00427d65 @ 00427d65 ==== 
 * signature: undefined __fastcall FUN_00427d65(uint * param_1, int param_2)
 * body: 00427d65-00427d67
 */

/* WARNING: Instruction at (ram,0x00427dc5) overlaps instruction at (ram,0x00427dc4)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00427d65(uint *param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint *in_EAX;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  uint *unaff_EBX;
  int unaff_EBP;
  byte *pbVar13;
  char *unaff_EDI;
  bool bVar14;
  char in_SF;
  char in_OF;
  byte *pbVar15;
  
  puRam0100427b = in_EAX;
  if (in_OF == in_SF) {
    puVar7 = (uint *)((uint)in_EAX & 0xffffff10);
  }
  else {
    cVar10 = (char)param_1;
    cVar11 = (char)((uint)param_1 >> 8) + (char)param_2;
    param_1 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar11,cVar10));
    if ((POPCOUNT(cVar11) & 1U) == 0) {
      uVar6 = *param_1;
      cVar11 = (char)((uint)unaff_EBX >> 8);
      *(char *)param_1 = (char)*param_1 + cVar11;
      if (SCARRY1((char)uVar6,cVar11) != (char)*param_1 < '\0') goto code_r0x00427dbd;
      cVar12 = (char)unaff_EBX;
      unaff_EBX = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar11 + cVar10,cVar12)
                                  );
      if (SCARRY1(cVar11,cVar10) != (char)(cVar11 + cVar10) < '\0') goto code_r0x00427dbd;
      pcVar1 = (char *)(unaff_EBP + 0x6b00427c);
      cVar10 = *pcVar1;
      *pcVar1 = *pcVar1 + cVar12;
      if (SCARRY1(cVar10,cVar12) != *pcVar1 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar6 = *unaff_EBX;
      cVar10 = (char)((uint)param_2 >> 8);
      *(char *)unaff_EBX = (char)*unaff_EBX + cVar10;
      if (SCARRY1((char)uVar6,cVar10) == (char)*unaff_EBX < '\0') {
        return;
      }
      cVar10 = *unaff_EDI;
      *unaff_EDI = *unaff_EDI + (char)in_EAX;
      puVar7 = in_EAX;
      if (SCARRY1(cVar10,(char)in_EAX) != *unaff_EDI < '\0') {
        pvVar3 = (void *)param_1[0x25];
        *(char *)((int)param_1 + 0x3f) = '\x01';
        if (pvVar3 != (void *)0x0) {
          FUN_00408820(pvVar3,0,0,*(int *)((int)pvVar3 + 0x5a0),*(int *)((int)pvVar3 + 0x5a4),
                       param_1[0x26],param_1[0x27],param_1[0x28],param_1[0x29],(int *)0x0,'\0','\0')
          ;
        }
        FUN_0040f530(&DAT_00452480,0x4d,0,2,0,0x1ae,0x244,0,0,0,1);
        FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
        Sleep(0x96);
        FUN_00408bb0((void *)param_1[0x1b],param_1[0x26],param_1[0x27],param_1[0x28],param_1[0x29],
                     param_1[0x26],param_1[0x27],param_1[0x28],param_1[0x29],0,(int *)0x0);
        FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
        Sleep(0x96);
        pbVar13 = &DAT_004508c0;
        pvVar3 = *(void **)(DAT_00451d10 + 0x1cc);
        uVar4 = *(undefined4 *)((int)pvVar3 + 0x18);
        pbVar15 = (byte *)((int)pvVar3 + 5);
        pbVar8 = pbVar15;
        do {
          bVar2 = *pbVar8;
          bVar14 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_00427f1b:
            iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_00427f20;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar8[1];
          bVar14 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_00427f1b;
          pbVar8 = pbVar8 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        iVar9 = 0;
LAB_00427f20:
        if (iVar9 == 0) {
          pbVar15 = &DAT_004508f0;
        }
        else {
          pbVar13 = &DAT_004508b8;
          pbVar8 = pbVar15;
          do {
            bVar2 = *pbVar8;
            bVar14 = bVar2 < *pbVar13;
            if (bVar2 != *pbVar13) {
LAB_00427f58:
              iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_00427f5d;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar8[1];
            bVar14 = bVar2 < pbVar13[1];
            if (bVar2 != pbVar13[1]) goto LAB_00427f58;
            pbVar8 = pbVar8 + 2;
            pbVar13 = pbVar13 + 2;
          } while (bVar2 != 0);
          iVar9 = 0;
LAB_00427f5d:
          if (iVar9 == 0) {
            pbVar15 = &DAT_004508d0;
          }
          else {
            pbVar13 = &DAT_004508b0;
            pbVar8 = pbVar15;
            do {
              bVar2 = *pbVar8;
              bVar14 = bVar2 < *pbVar13;
              if (bVar2 != *pbVar13) {
LAB_00427f95:
                iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                goto LAB_00427f9a;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar8[1];
              bVar14 = bVar2 < pbVar13[1];
              if (bVar2 != pbVar13[1]) goto LAB_00427f95;
              pbVar8 = pbVar8 + 2;
              pbVar13 = pbVar13 + 2;
            } while (bVar2 != 0);
            iVar9 = 0;
LAB_00427f9a:
            if (iVar9 == 0) {
              pbVar15 = &DAT_004508d0;
            }
          }
        }
        FUN_00419970(pvVar3,pbVar15,'\0','\0');
        *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x18) = uVar4;
        FUN_004282c0((int)param_1);
        piVar5 = (int *)param_1[0x73];
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          param_1[0x73] = 0;
        }
        return;
      }
    }
    else {
      puVar7 = (uint *)((uint)in_EAX & 0xffffff0c);
    }
  }
  *(char *)((int)param_1 + 0x7d) = *(char *)((int)param_1 + 0x7d) + (char)((uint)puVar7 >> 8);
  *(char *)puVar7 = (char)*puVar7 + (char)puVar7;
  *(int *)(param_2 + 1) = (int)(*(int *)(param_2 + 1) + (int)puVar7);
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *unaff_EBX = *unaff_EBX | (uint)puVar7;
  *param_1 = *param_1 | (uint)param_1;
  *(uint *)((int)puVar7 + 0x9090706) = *(uint *)((int)puVar7 + 0x9090706) | (uint)puVar7;
  *puVar7 = *puVar7 | (uint)param_1;
code_r0x00427dbd:
  FUN_00409990();
  return;
}


