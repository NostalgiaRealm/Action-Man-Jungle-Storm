
/* ==== FUN_004274b9 @ 004274b9 ==== 
 * signature: char * __fastcall FUN_004274b9(int param_1, int param_2, char * param_3, char * param_4, undefined4 param_5, int param_6)
 * body: 004274b9-004274bb
 */

/* WARNING: Instruction at (ram,0x00427505) overlaps instruction at (ram,0x00427501)
    */
/* WARNING: Removing unreachable block (ram,0x0042783e) */

char * __fastcall
FUN_004274b9(int param_1,int param_2,char *param_3,char *param_4,undefined4 param_5,int param_6)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  char *in_EAX;
  byte *pbVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  byte bVar10;
  char *unaff_EBX;
  char *unaff_ESI;
  byte in_CF;
  bool bVar11;
  char in_ZF;
  char cVar12;
  char cVar13;
  
  pcVar8 = (char *)(param_1 + -1);
  bVar10 = (byte)pcVar8;
  if (pcVar8 != (char *)0x0 && in_ZF == '\0') {
    pbVar5 = (byte *)(param_2 + 0x75173aca);
    bVar3 = *pbVar5;
    bVar2 = *pbVar5;
    *pbVar5 = bVar2 + bVar10 + in_CF;
    return (char *)CONCAT31((int3)((uint)in_EAX >> 8),
                            ((char)in_EAX + -0x3a) -
                            (CARRY1(bVar3,bVar10) || CARRY1(bVar2 + bVar10,in_CF)));
  }
  iVar9 = param_2 + 1;
  *pcVar8 = *pcVar8 + (char)unaff_EBX;
  if (*pcVar8 == '\0') {
    *in_EAX = *in_EAX + (char)in_EAX;
  }
  else {
    *(char *)(param_2 + 0x75) = *(char *)(param_2 + 0x75) + (char)iVar9;
    unaff_EBX[-0x6fffbd8c] = unaff_EBX[-0x6fffbd8c] + bVar10;
    unaff_EBX = (char *)0x0;
    in_EAX = *(char **)((int)*(void **)(DAT_00451d10 + 0x1cc) + 0x10);
    if (in_EAX == (char *)0x0) {
      in_EAX = (char *)0x1;
    }
    if (param_4 != in_EAX) {
      pcVar7 = (char *)FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),(int)param_4);
      if ((char)pcVar7 == '\0') {
        return pcVar7;
      }
      cVar13 = '\0';
      cVar12 = '\0';
      piVar6 = (int *)FUN_004087f0();
      piVar1 = (int *)(pcVar8 + (int)param_3 * 0x10 + 0x168);
      pcVar8 = (char *)FUN_00408890(*(void **)(param_1 + 0x153 + (int)param_3 * 4),*piVar1,piVar1[1]
                                    ,piVar1[2],piVar1[3],0,piVar6,cVar12,cVar13);
      *(int *)(param_1 + 0x267) = *(int *)(param_1 + 0x267) + 1;
      return pcVar8;
    }
    iVar9 = DAT_00451d10;
    unaff_ESI = pcVar8;
    if (*(char *)(param_1 + 0x1bb) == '\0') {
      if (*(char *)(param_1 + 0x1bc) == '\0') {
        if (*(short *)(param_1 + 0x45) != 0) {
          return in_EAX;
        }
        if ((*(char **)(DAT_00451d10 + 0x1c8))[0x2a0] != '\0') {
          return *(char **)(DAT_00451d10 + 0x1c8);
        }
        *(undefined1 *)(param_1 + 0x1bc) = 1;
        iVar9 = *(int *)(DAT_00451d10 + 0x1c8);
        if (*(char *)(iVar9 + 0x92) != '\0') {
          *(undefined4 *)(param_1 + 0x1bf) = 0;
          FUN_0042f770(*(void **)(DAT_00451d10 + 0x1c8),
                       *(undefined1 *)((int)*(void **)(DAT_00451d10 + 0x1c8) + 0x92));
          pcVar8 = (char *)FUN_00427b80(pcVar8,*(undefined1 *)
                                                (*(int *)(DAT_00451d10 + 0x1c8) + 0x92));
          return pcVar8;
        }
        *(undefined4 *)(param_1 + 0x1b7) = 0x96;
        *(undefined1 *)(param_1 + 0x1bb) = 1;
        return (char *)(iVar9 + 0x92);
      }
      if (*(short *)(param_1 + 0x45) != 0) {
        return in_EAX;
      }
      pcVar7 = (char *)FUN_0042f8e0(*(void **)(DAT_00451d10 + 0x1c8),
                                    *(char *)(*(int *)(param_1 + 0x1bf) + 0x92 +
                                             (int)*(void **)(DAT_00451d10 + 0x1c8)));
      if ((char)pcVar7 != '\0') {
        return pcVar7;
      }
      iVar9 = *(int *)(param_1 + 0x1bf) + 1;
      if (iVar9 < 9) {
        pcVar7 = (char *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x92 + iVar9);
        do {
          if (*pcVar7 != '\0') {
            *(int *)(param_1 + 0x1bf) = iVar9;
            FUN_0042f770(*(void **)(DAT_00451d10 + 0x1c8),
                         *(undefined1 *)((int)*(void **)(DAT_00451d10 + 0x1c8) + iVar9 + 0x92));
            pcVar7 = (char *)FUN_00427b80(pcVar8,*(undefined1 *)
                                                  (*(int *)(DAT_00451d10 + 0x1c8) + 0x92 + iVar9));
            break;
          }
          iVar9 = iVar9 + 1;
          pcVar7 = pcVar7 + 1;
        } while (iVar9 < 9);
      }
      if (iVar9 != 9) {
        return pcVar7;
      }
      *(undefined1 *)(param_1 + 0x1bb) = 1;
      iVar9 = *(int *)(param_1 + 0x153 + (int)param_3 * 4);
      if (*(int *)(iVar9 + 0x518) == 0) {
        param_3 = (char *)FUN_004128f0(iVar9);
      }
      *(int *)(param_1 + 0x1c3) = *(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1;
      return param_3;
    }
  }
  if (0x78 < *(int *)(unaff_ESI + 0x1b8)) {
    in_EAX = *(char **)(iVar9 + 0x1c8);
    bVar10 = (byte)unaff_EBX;
    if (in_EAX[0x2a0] == bVar10) {
      pcVar8 = s_ACTIONMBP_00450af4;
      pbVar5 = (byte *)(in_EAX + 0x92);
      do {
        bVar3 = *pbVar5;
        bVar11 = bVar3 < (byte)*pcVar8;
        if (bVar3 != *pcVar8) {
LAB_00427554:
          in_EAX = (char *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_00427559;
        }
        if (bVar3 == bVar10) break;
        bVar3 = pbVar5[1];
        bVar11 = bVar3 < (byte)pcVar8[1];
        if (bVar3 != pcVar8[1]) goto LAB_00427554;
        pbVar5 = pbVar5 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar3 != bVar10);
      in_EAX = (char *)0x0;
LAB_00427559:
      if (in_EAX == unaff_EBX) {
        pcVar8 = unaff_EBX;
        pcVar7 = unaff_EBX;
        piVar6 = (int *)FUN_004087f0();
        piVar1 = (int *)(unaff_ESI + param_6 * 0x10 + 0x168);
        FUN_00408890(*(void **)(unaff_ESI + param_6 * 4 + 0x154),*piVar1,piVar1[1],piVar1[2],
                     piVar1[3],*(int *)(unaff_ESI + 0x1c4),piVar6,(char)pcVar8,(char)pcVar7);
        *(int *)(unaff_ESI + 0x268) = *(int *)(unaff_ESI + 0x268) + 1;
        if ((int)unaff_EBX < *(int *)(unaff_ESI + 0x1c4)) {
          *(int *)(unaff_ESI + 0x1c4) = *(int *)(unaff_ESI + 0x1c4) + -1;
        }
        in_EAX = *(char **)(unaff_ESI + 0x1c4);
        if (in_EAX == (char *)0x1) {
          iVar9 = *(int *)(DAT_00451d10 + 0x120);
          *(undefined4 *)(iVar9 + 0x144) = 0xc;
          *(undefined4 *)(iVar9 + 0x140) = 0xc;
          *(undefined1 *)(iVar9 + 0x154) = 1;
          *(byte *)(iVar9 + 0x155) = bVar10;
          *(undefined4 *)(iVar9 + 0x13c) = 1;
          *(undefined4 *)(iVar9 + 0x138) = 1;
          *(undefined4 *)(iVar9 + 0x148) = 10;
          *(byte *)(iVar9 + 0x156) = bVar10;
          *(byte *)(iVar9 + 0x157) = bVar10;
          *(byte *)(iVar9 + 0x158) = bVar10;
          *(byte *)(iVar9 + 0x159) = bVar10;
          *(char **)(iVar9 + 0x14c) = unaff_EBX;
          *(undefined4 *)(iVar9 + 0x150) = 1;
          *(undefined1 *)(iVar9 + 0x15a) = 1;
          FUN_0040f530(&DAT_00452480,0x52,unaff_EBX,2,(int)unaff_EBX,0x1ae,0x244,unaff_EBX,unaff_EBX
                       ,(int)unaff_EBX,1);
          uVar4 = FUN_0040f530(&DAT_00452480,0x7d4a,0x80,(int)unaff_EBX,(int)unaff_EBX,0x1ae,0x244,
                               unaff_EBX,unaff_EBX,(int)unaff_EBX,1);
          *(undefined2 *)(unaff_ESI + 0x48) = uVar4;
          return (char *)CONCAT22(extraout_var,uVar4);
        }
      }
      else if (*(short *)(unaff_ESI + 0x48) == (short)unaff_EBX) {
        uVar4 = FUN_0040f530(&DAT_00452480,0x7d44,0x80,(int)unaff_EBX,(int)unaff_EBX,0x1ae,0x244,
                             unaff_EBX,unaff_EBX,(int)unaff_EBX,1);
        *(undefined2 *)(unaff_ESI + 0x48) = uVar4;
        return (char *)CONCAT22(extraout_var_00,uVar4);
      }
    }
  }
  return in_EAX;
}


