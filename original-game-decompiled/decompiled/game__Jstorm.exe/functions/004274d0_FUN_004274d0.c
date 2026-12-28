
/* ==== FUN_004274d0 @ 004274d0 ==== 
 * signature: char * __thiscall FUN_004274d0(void * this, char * param_1, char * param_2)
 * body: 004274d0-004278a5
 */

/* WARNING: Removing unreachable block (ram,0x0042783e) */

char * __thiscall FUN_004274d0(void *this,char *param_1,char *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  char *pcVar4;
  byte *pbVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  
  pcVar4 = *(char **)((int)*(void **)(DAT_00451d10 + 0x1cc) + 0x10);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)0x1;
  }
  if (param_2 == pcVar4) {
    if (*(char *)((int)this + 0x1bc) == '\0') {
      if (*(char *)((int)this + 0x1bd) == '\0') {
        if ((*(short *)((int)this + 0x46) == 0) &&
           (pcVar4 = *(char **)(DAT_00451d10 + 0x1c8), pcVar4[0x2a0] == '\0')) {
          *(undefined1 *)((int)this + 0x1bd) = 1;
          iVar8 = *(int *)(DAT_00451d10 + 0x1c8);
          if (*(char *)(iVar8 + 0x92) == '\0') {
            *(undefined4 *)((int)this + 0x1b8) = 0x96;
            *(undefined1 *)((int)this + 0x1bc) = 1;
            return (char *)(iVar8 + 0x92);
          }
          *(undefined4 *)((int)this + 0x1c0) = 0;
          FUN_0042f770(*(void **)(DAT_00451d10 + 0x1c8),
                       *(undefined1 *)((int)*(void **)(DAT_00451d10 + 0x1c8) + 0x92));
          pcVar4 = (char *)FUN_00427b80(this,*(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x92))
          ;
        }
      }
      else if ((*(short *)((int)this + 0x46) == 0) &&
              (pcVar4 = (char *)FUN_0042f8e0(*(void **)(DAT_00451d10 + 0x1c8),
                                             *(char *)(*(int *)((int)this + 0x1c0) + 0x92 +
                                                      (int)*(void **)(DAT_00451d10 + 0x1c8))),
              (char)pcVar4 == '\0')) {
        iVar8 = *(int *)((int)this + 0x1c0) + 1;
        if (iVar8 < 9) {
          pcVar4 = (char *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x92 + iVar8);
          do {
            if (*pcVar4 != '\0') {
              *(int *)((int)this + 0x1c0) = iVar8;
              FUN_0042f770(*(void **)(DAT_00451d10 + 0x1c8),
                           *(undefined1 *)((int)*(void **)(DAT_00451d10 + 0x1c8) + iVar8 + 0x92));
              pcVar4 = (char *)FUN_00427b80(this,*(undefined1 *)
                                                  (*(int *)(DAT_00451d10 + 0x1c8) + 0x92 + iVar8));
              break;
            }
            iVar8 = iVar8 + 1;
            pcVar4 = pcVar4 + 1;
          } while (iVar8 < 9);
        }
        if (iVar8 == 9) {
          *(undefined1 *)((int)this + 0x1bc) = 1;
          iVar8 = *(int *)((int)this + (int)param_1 * 4 + 0x154);
          if (*(int *)(iVar8 + 0x518) == 0) {
            param_1 = (char *)FUN_004128f0(iVar8);
          }
          *(int *)((int)this + 0x1c4) = *(int *)(*(int *)(iVar8 + 0x518) + 0x18) + -1;
          return param_1;
        }
      }
    }
    else if ((0x78 < *(int *)((int)this + 0x1b8)) &&
            (pcVar4 = *(char **)(DAT_00451d10 + 0x1c8), pcVar4[0x2a0] == '\0')) {
      pcVar7 = s_ACTIONMBP_00450af4;
      pbVar5 = (byte *)(pcVar4 + 0x92);
      do {
        bVar2 = *pbVar5;
        bVar9 = bVar2 < (byte)*pcVar7;
        if (bVar2 != *pcVar7) {
LAB_00427554:
          pcVar4 = (char *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
          goto LAB_00427559;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar9 = bVar2 < (byte)pcVar7[1];
        if (bVar2 != pcVar7[1]) goto LAB_00427554;
        pbVar5 = pbVar5 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar2 != 0);
      pcVar4 = (char *)0x0;
LAB_00427559:
      if (pcVar4 == (char *)0x0) {
        cVar11 = '\0';
        cVar10 = '\0';
        piVar6 = (int *)FUN_004087f0();
        piVar1 = (int *)((int)param_1 * 0x10 + 0x168 + (int)this);
        FUN_00408890(*(void **)((int)this + (int)param_1 * 4 + 0x154),*piVar1,piVar1[1],piVar1[2],
                     piVar1[3],*(int *)((int)this + 0x1c4),piVar6,cVar10,cVar11);
        *(int *)((int)this + 0x268) = *(int *)((int)this + 0x268) + 1;
        if (0 < *(int *)((int)this + 0x1c4)) {
          *(int *)((int)this + 0x1c4) = *(int *)((int)this + 0x1c4) + -1;
        }
        pcVar4 = *(char **)((int)this + 0x1c4);
        if (pcVar4 == (char *)0x1) {
          iVar8 = *(int *)(DAT_00451d10 + 0x120);
          *(undefined4 *)(iVar8 + 0x144) = 0xc;
          *(undefined4 *)(iVar8 + 0x140) = 0xc;
          *(undefined1 *)(iVar8 + 0x154) = 1;
          *(undefined1 *)(iVar8 + 0x155) = 0;
          *(undefined4 *)(iVar8 + 0x13c) = 1;
          *(undefined4 *)(iVar8 + 0x138) = 1;
          *(undefined4 *)(iVar8 + 0x148) = 10;
          *(undefined1 *)(iVar8 + 0x156) = 0;
          *(undefined1 *)(iVar8 + 0x157) = 0;
          *(undefined1 *)(iVar8 + 0x158) = 0;
          *(undefined1 *)(iVar8 + 0x159) = 0;
          *(undefined4 *)(iVar8 + 0x14c) = 0;
          *(undefined4 *)(iVar8 + 0x150) = 1;
          *(undefined1 *)(iVar8 + 0x15a) = 1;
          FUN_0040f530(&DAT_00452480,0x52,0,2,0,0x1ae,0x244,0,0,0,1);
          uVar3 = FUN_0040f530(&DAT_00452480,0x7d4a,0x80,0,0,0x1ae,0x244,0,0,0,1);
          *(undefined2 *)((int)this + 0x48) = uVar3;
          return (char *)CONCAT22(extraout_var,uVar3);
        }
      }
      else if (*(short *)((int)this + 0x48) == 0) {
        uVar3 = FUN_0040f530(&DAT_00452480,0x7d44,0x80,0,0,0x1ae,0x244,0,0,0,1);
        *(undefined2 *)((int)this + 0x48) = uVar3;
        return (char *)CONCAT22(extraout_var_00,uVar3);
      }
    }
  }
  else {
    pcVar4 = (char *)FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),(int)param_2);
    if ((char)pcVar4 != '\0') {
      cVar11 = '\0';
      cVar10 = '\0';
      piVar6 = (int *)FUN_004087f0();
      piVar1 = (int *)((int)param_1 * 0x10 + 0x168 + (int)this);
      pcVar4 = (char *)FUN_00408890(*(void **)((int)this + (int)param_1 * 4 + 0x154),*piVar1,
                                    piVar1[1],piVar1[2],piVar1[3],0,piVar6,cVar10,cVar11);
      *(int *)((int)this + 0x268) = *(int *)((int)this + 0x268) + 1;
    }
  }
  return pcVar4;
}


