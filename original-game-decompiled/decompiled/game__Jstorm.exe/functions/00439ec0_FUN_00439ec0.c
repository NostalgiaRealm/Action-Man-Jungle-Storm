
/* ==== FUN_00439ec0 @ 00439ec0 ==== 
 * signature: undefined __fastcall FUN_00439ec0(void * param_1)
 * body: 00439ec0-0043a0e1
 */

void __fastcall FUN_00439ec0(void *param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  if (*(char *)((int)param_1 + 0xb8) != '\0') {
    if (*(char *)((int)param_1 + 0xba) == '\0') {
      FUN_0040eaf0(*(int **)((int)param_1 + 0xa4),0);
    }
    cVar2 = FUN_004384e0(*(int *)((int)param_1 + 0xa0));
    if (cVar2 == '\0') {
      if (*(char *)((int)param_1 + 0xb8) != '\0') {
        FUN_00438590(*(int *)((int)param_1 + 0xa0));
        *(undefined1 *)((int)param_1 + 0xb8) = 0;
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        (**(code **)(*DAT_00451d10 + 100))(DAT_00451d10[0x51],0);
      }
      FUN_0040f0d0(&DAT_00452480);
      FUN_0040eff0(0x452480);
      (**(code **)(*(int *)DAT_00451d10[0x4d] + 0x18))(0);
      *(undefined1 *)((int)param_1 + 0xba) = 1;
      return;
    }
    if ((DAT_004522e2 != '\0') && (DAT_004522e3 != '\0')) {
      iVar3 = (**(code **)(*DAT_00452274 + 0x60))(DAT_00452274);
      if (iVar3 != 0) {
        (**(code **)(*DAT_00452274 + 0x6c))(DAT_00452274);
      }
      if (*(char *)((int)param_1 + 0xba) == '\0') {
        FUN_0040eaf0(DAT_00452274,0);
      }
    }
    iVar3 = (**(code **)(*DAT_00452270 + 0x60))(DAT_00452270);
    if (iVar3 != 0) {
      (**(code **)(*DAT_00452270 + 0x6c))(DAT_00452270);
    }
    if (*(char *)((int)param_1 + 0xba) == '\0') {
      FUN_0040eaf0(DAT_00452270,0);
    }
    if (*(char *)((int)param_1 + 0xbb) == '\0') {
      FUN_0043a2f0((int)param_1);
    }
    else {
      FUN_0043a0f0(param_1,*(int *)((int)param_1 + 0xa8),*(int *)((int)param_1 + 0xac),
                   *(int *)((int)param_1 + 0xb0),*(int *)((int)param_1 + 0xb4),0,0,0x1e0);
    }
    piVar4 = (int *)((int)param_1 + 0xc0);
    iVar3 = 0;
    while (*piVar4 != *(int *)(*(int *)((int)param_1 + 0xa0) + 0x534)) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if (0x13 < iVar3) {
        *(undefined1 *)((int)param_1 + 0xba) = 1;
        return;
      }
    }
    sVar1 = *(short *)((int)param_1 + iVar3 * 2 + 0x110);
    if (sVar1 != 0) {
      FUN_0040f530(&DAT_00452480,CONCAT22((short)((uint)iVar3 >> 0x10),sVar1),0,2,0,0x1ae,0x244,1,0,
                   0,1);
    }
    *(undefined1 *)((int)param_1 + 0xba) = 1;
  }
  return;
}


