
/* ==== FUN_00418150 @ 00418150 ==== 
 * signature: undefined1 __thiscall FUN_00418150(void * this, int * param_1)
 * body: 00418150-004183b5
 */

undefined1 __thiscall FUN_00418150(void *this,int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 local_5;
  
  local_5 = 1;
  iVar4 = *param_1;
  piVar5 = param_1 + 1;
  *(int *)((int)this + 0xc) = iVar4;
  if (iVar4 == 0x6d) {
LAB_00418186:
    if (iVar4 != 0x6a) {
      iVar7 = *piVar5;
      piVar5 = param_1 + 2;
      *(int *)((int)this + 0x80) = iVar7;
      goto LAB_004181aa;
    }
  }
  else if (iVar4 != 0x6a) {
    if ((iVar4 != 0x6b) && (iVar4 != 0x6c)) {
      return 0;
    }
    goto LAB_00418186;
  }
  *(undefined2 *)((int)this + 0x80) = 0x280;
  *(undefined2 *)((int)this + 0x82) = 0x1e0;
LAB_004181aa:
  *(short *)((int)this + 0x10) = (short)*piVar5;
  *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)piVar5 + 2);
  if (*(short *)((int)this + 0x82) == 0x19a) {
    *(undefined2 *)((int)this + 0x82) = 0x19e;
  }
  piVar8 = piVar5 + 2;
  *(double *)((int)this + 0x70) =
       (double)*(ushort *)((int)this + 0x10) / (double)(int)*(short *)((int)this + 0x80) - 1.0;
  *(double *)((int)this + 0x78) =
       (double)*(ushort *)((int)this + 0x12) / (double)(int)*(short *)((int)this + 0x82) - 1.0;
  *(int *)((int)this + 0x14) = piVar5[1];
  if (iVar4 < 0x6d) {
    *(undefined4 *)((int)this + 0x18) = 99999999;
  }
  else {
    iVar7 = *piVar8;
    piVar8 = piVar5 + 3;
    *(int *)((int)this + 0x18) = iVar7;
  }
  piVar9 = piVar8 + 1;
  *(int *)((int)this + 0x1c) = *piVar8;
  piVar5 = (int *)((int)this + 0x48);
  iVar7 = 10;
  if (iVar4 < 0x6c) {
    do {
      piVar5[-10] = *(int *)((int)this + 0x1c);
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  else {
    do {
      piVar8 = piVar9 + 1;
      piVar5[-10] = *piVar9;
      piVar9 = piVar9 + 2;
      *piVar5 = *piVar8;
      iVar7 = iVar7 + -1;
      piVar5 = piVar5 + 1;
    } while (iVar7 != 0);
  }
  *(int *)((int)this + 0x8c) = *piVar9;
  iVar4 = piVar9[1];
  *(int *)((int)this + 0x90) = iVar4;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x8c);
  *(int *)((int)this + 0x88) = iVar4;
  _strncpy((char *)((int)this + 0x11c),(char *)(piVar9 + 2),7);
  piVar9 = (int *)((int)piVar9 + 0xf);
  param_1 = (int *)0x0;
  if (0 < *(int *)((int)this + 0x14)) {
    piVar5 = (int *)((int)this + 0x9c);
    do {
      if (*piVar5 == 0) {
        puVar6 = operator_new(0x40);
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          *puVar6 = &PTR_FUN_0044ba80;
          puVar6[2] = this;
          puVar6[5] = 0;
          puVar6[6] = 0;
          puVar6[3] = 0;
          puVar6[7] = 0;
          uVar1 = *(ushort *)((int)this + 0x80);
          uVar2 = *(ushort *)((int)this + 0x82);
          *(ushort *)(puVar6 + 8) = uVar1;
          sVar3 = *(short *)((int)this + 0x80);
          *(ushort *)((int)puVar6 + 0x22) = uVar2;
          *(double *)(puVar6 + 10) = (double)uVar1 / (double)(int)sVar3 - 1.0;
          sVar3 = *(short *)((int)this + 0x82);
          *(undefined1 *)(puVar6 + 0xe) = 0;
          puVar6[4] = 0;
          *(double *)(puVar6 + 0xc) = (double)uVar2 / (double)(int)sVar3 - 1.0;
        }
        *piVar5 = (int)puVar6;
      }
      piVar9 = (int *)FUN_00422cb0((void *)*piVar5,piVar9);
      if (piVar9 == (int *)0x0) {
        local_5 = 0;
        break;
      }
      param_1 = (int *)((int)param_1 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)param_1 < *(int *)((int)this + 0x14));
  }
  *(undefined4 *)((int)this + 0xc) = 0x6d;
  return local_5;
}


