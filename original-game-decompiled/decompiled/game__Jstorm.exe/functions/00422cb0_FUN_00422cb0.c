
/* ==== FUN_00422cb0 @ 00422cb0 ==== 
 * signature: undefined2 * __thiscall FUN_00422cb0(void * this, int * param_1)
 * body: 00422cb0-00422e80
 */

undefined2 * __thiscall FUN_00422cb0(void *this,int *param_1)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar2 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a346;
  local_c = ExceptionList;
  piVar6 = (int *)0x0;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  bVar1 = true;
  if (*param_1 == 0x6b) {
    *(int *)((int)this + 0xc) = param_1[1];
    *(short *)((int)this + 0x20) = (short)param_1[2];
    iVar7 = *(int *)((int)this + 0xc);
    *(undefined2 *)((int)this + 0x22) = *(undefined2 *)((int)param_1 + 10);
    puVar9 = (undefined2 *)((int)param_1 + 0xd);
    *(double *)((int)this + 0x28) =
         (double)*(ushort *)((int)this + 0x20) /
         (double)(int)*(short *)(*(int *)((int)this + 8) + 0x80) - 1.0;
    *(double *)((int)this + 0x30) =
         (double)*(ushort *)((int)this + 0x22) /
         (double)(int)*(short *)(*(int *)((int)this + 8) + 0x82) - 1.0;
    *(char *)((int)this + 0x38) = (char)param_1[3];
    if (iVar7 == 0) {
      ExceptionList = pvVar2;
      return puVar9;
    }
    piVar3 = operator_new(iVar7 * 0x10 + 4);
    local_4 = 0;
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 1;
      *piVar3 = iVar7;
      FUN_00440d78(piVar6,0x10,iVar7,FUN_00422e90);
    }
    iVar7 = *(int *)((int)this + 0xc);
    local_4 = 0xffffffff;
    *(int **)((int)this + 0x14) = piVar6;
    piVar6 = operator_new(iVar7 * 0x10 + 4);
    local_4 = 1;
    if (piVar6 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar6 + 1;
      *piVar6 = iVar7;
      FUN_00440d78(piVar3,0x10,iVar7,FUN_00422e90);
    }
    *(int **)((int)this + 0x18) = piVar3;
    iVar7 = 0;
    local_4 = 0xffffffff;
    if (0 < *(int *)((int)this + 0xc)) {
      iVar8 = 0;
      do {
        puVar9 = FUN_004219b0((void *)(iVar8 + *(int *)((int)this + 0x14)),puVar9);
        if (puVar9 == (undefined2 *)0x0) {
          bVar1 = false;
          break;
        }
        puVar4 = (undefined4 *)(iVar8 + *(int *)((int)this + 0x14));
        puVar5 = (undefined4 *)(*(int *)((int)this + 0x18) + iVar8);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x10;
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        puVar5[3] = puVar4[3];
        *(undefined1 *)(*(int *)((int)this + 0x18) + -2 + iVar8) = 1;
      } while (iVar7 < *(int *)((int)this + 0xc));
    }
    FUN_00422820(this,'\x01');
    if (bVar1) {
      ExceptionList = local_c;
      return puVar9;
    }
  }
  ExceptionList = local_c;
  return (undefined2 *)0x0;
}


