
/* ==== FUN_00428430 @ 00428430 ==== 
 * signature: undefined __fastcall FUN_00428430(void * param_1)
 * body: 00428430-00428672
 */

void __fastcall FUN_00428430(void *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  
  *(undefined1 *)((int)param_1 + 0x3f) = 1;
  if (*(short *)((int)param_1 + 0x4a) != 0) {
    uVar3 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x4a));
    if ((char)uVar3 != '\0') {
      FUN_0040fbe0(&DAT_00452480,*(short *)((int)param_1 + 0x4a),0x14);
    }
  }
  pvVar1 = *(void **)((int)param_1 + 0x70);
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00408820(pvVar1,0,0,*(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),
                 *(int *)((int)param_1 + 0x74),*(int *)((int)param_1 + 0x78),
                 *(int *)((int)param_1 + 0x7c),*(int *)((int)param_1 + 0x80),(int *)0x0,'\0','\0');
  }
  FUN_0040f530(&DAT_00452480,0x4d,0,2,0,0x1ae,0x244,0,0,0,1);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
  Sleep(0x96);
  FUN_00408bb0(*(void **)((int)param_1 + 0x6c),*(int *)((int)param_1 + 0x74),
               *(int *)((int)param_1 + 0x78),*(int *)((int)param_1 + 0x7c),
               *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x74),
               *(int *)((int)param_1 + 0x78),*(int *)((int)param_1 + 0x7c),
               *(int *)((int)param_1 + 0x80),0,(int *)0x0);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
  Sleep(0x96);
  iVar4 = *(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x10);
  if (0 < iVar4) {
    iVar4 = FUN_004197e0(iVar4);
    if ((char)iVar4 != '\0') {
      iVar4 = FUN_00419830(*(int *)(DAT_00451d10 + 0x1cc));
      if (0 < iVar4) {
        iVar4 = 4;
        do {
          FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
          iVar7 = 1;
          piVar5 = (int *)FUN_004087f0();
          FUN_0040e390(piVar5,iVar7);
          FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
          Sleep(0x1e);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        *(undefined1 *)((int)param_1 + 0x3e) = 1;
        *(undefined4 *)((int)param_1 + 0x40) = 1;
        FUN_00408df0(s_HubToDoor_00450be8);
        return;
      }
      FUN_00428680(param_1);
      return;
    }
  }
  uVar2 = *(undefined4 *)((int)*(void **)(DAT_00451d10 + 0x1cc) + 0x18);
  uVar6 = FUN_00419970(*(void **)(DAT_00451d10 + 0x1cc),(byte *)0x0,'\0','\x01');
  if ((char)uVar6 != '\0') {
    *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x18) = uVar2;
    FUN_004282c0((int)param_1);
    piVar5 = *(int **)((int)param_1 + 0x1cc);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      *(undefined4 *)((int)param_1 + 0x1cc) = 0;
    }
    *(undefined1 *)((int)param_1 + 0x3d) = 1;
  }
  *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x18) = uVar2;
  return;
}


