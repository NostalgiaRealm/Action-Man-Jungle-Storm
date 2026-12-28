
/* ==== FUN_00416ef0 @ 00416ef0 ==== 
 * signature: undefined __fastcall FUN_00416ef0(int param_1)
 * body: 00416ef0-00417158
 */

void __fastcall FUN_00416ef0(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 extraout_var;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  short *psVar12;
  int local_114;
  undefined4 local_104;
  CHAR local_100 [256];
  
  piVar11 = (int *)(param_1 + 0x134);
  psVar12 = (short *)(param_1 + 0x124);
  local_114 = 0;
  do {
    if (*psVar12 != 0) {
      uVar3 = FUN_0040fb80(&DAT_00452480,*psVar12);
      if ((char)uVar3 == '\0') {
        FUN_0040fe80(&DAT_00452480,*psVar12);
      }
      else {
        iVar10 = FUN_0040fe40(&DAT_00452480,*psVar12);
        if (iVar10 != 0) {
          piVar4 = FUN_004390e0(iVar10);
          iVar10 = *(int *)(iVar10 + 0x30);
          iVar5 = (**(code **)(*DAT_00451d10 + 0x9c))();
          if ((iVar5 <= iVar10 - (int)piVar4) ||
             (FUN_0040fbe0(&DAT_00452480,*psVar12,2), *(int *)(*piVar11 + 0x30) == 0))
          goto LAB_00416f94;
        }
      }
      *psVar12 = 0;
    }
LAB_00416f94:
    if ((*psVar12 == 0) && (iVar10 = *piVar11, iVar10 != 0)) {
      uVar3 = 0;
      uVar9 = (uint)*(byte *)(iVar10 + 0x37);
      bVar8 = *(byte *)(iVar10 + 0x35) & 1;
      if ((bVar8 == 1) || (*(byte *)(local_114 + 0x12e + param_1) < uVar9)) {
        if (*(byte *)(iVar10 + 0x37) != 0) {
          if ((*(byte *)(iVar10 + 0x35) & 2) == 2) {
            iVar10 = uVar9 - 1;
            if (iVar10 < 0) {
              if (2 - uVar9 != 0) {
                uVar3 = FUN_004403f3();
                iVar10 = (int)uVar3 % (int)(2 - uVar9) + -1 + uVar9;
              }
            }
            else if (uVar9 == 0) {
              iVar10 = 0;
            }
            else {
              uVar3 = FUN_004403f3();
              iVar10 = (int)uVar3 % (int)uVar9;
            }
            *(char *)(local_114 + 0x12e + param_1) = (char)iVar10;
            uVar3 = -(uint)((*(byte *)(*piVar11 + 0x35) & 1) != 1) & uVar9;
          }
          else {
            uVar6 = (uint)*(byte *)(param_1 + 0x12e + local_114);
            if (uVar6 < uVar9) {
              uVar3 = uVar6 + 1;
              wsprintfA(local_100,s_wave__d_played__next__d_00450a50,uVar6,uVar3);
              OutputDebugStringA(local_100);
            }
            else if (bVar8 == 1) {
              *(undefined1 *)(param_1 + 0x12e + local_114) = 0;
              uVar3 = 1;
            }
          }
          uVar7 = 0;
          uVar6 = (uint)*(byte *)(local_114 + 0x12e + param_1);
          if (uVar6 < uVar9) {
            uVar1 = FUN_0042aca0((void *)*piVar11,uVar6);
            uVar7 = CONCAT22(extraout_var,uVar1);
          }
          *(char *)(local_114 + 0x12e + param_1) = (char)uVar3;
          if ((short)uVar7 == 0) {
            *(undefined1 *)(local_114 + 0x12e + param_1) = 0;
            *psVar12 = 0;
            *piVar11 = 0;
          }
          else {
            iVar10 = *piVar11;
            local_104 = CONCAT31(local_104._1_3_,*(undefined1 *)(iVar10 + 0x36));
            sVar2 = FUN_0040f530(&DAT_00452480,uVar7,local_104,*(int *)(iVar10 + 0x30),0,0x1ae,0x1ae
                                 ,0,CONCAT22((short)((uint)param_1 >> 0x10),
                                             *(undefined2 *)(iVar10 + 0x2c)),0,1);
            *psVar12 = sVar2;
          }
        }
      }
      else {
        *(undefined1 *)(local_114 + 0x12e + param_1) = 0;
        *piVar11 = 0;
      }
    }
    psVar12 = psVar12 + 1;
    local_114 = local_114 + 1;
    piVar11 = piVar11 + 1;
    if (4 < local_114) {
      return;
    }
  } while( true );
}


