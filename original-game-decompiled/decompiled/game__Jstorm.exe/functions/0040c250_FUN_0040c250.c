
/* ==== FUN_0040c250 @ 0040c250 ==== 
 * signature: undefined __fastcall FUN_0040c250(void * param_1)
 * body: 0040c250-0040c39e
 */

void __fastcall FUN_0040c250(void *param_1)

{
  POINT pt;
  undefined2 uVar1;
  BOOL BVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int local_c;
  tagPOINT local_8;
  
  if (*(char *)((int)param_1 + 0x3c) != '\0') {
    BVar2 = GetCursorPos(&local_8);
    if (BVar2 != 0) {
      pt.y._0_1_ = (char)local_8.y;
      pt.x = local_8.x;
      pt.y._1_1_ = (char)((uint)local_8.y >> 8);
      pt.y._2_2_ = (short)((uint)local_8.y >> 0x10);
      BVar2 = PtInRect((RECT *)((int)param_1 + 0x70),pt);
      if (BVar2 == 0) {
        if (*(short *)((int)param_1 + 0x80) != 0) {
          uVar3 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x80));
          if ((char)uVar3 == '\0') {
            *(undefined2 *)((int)param_1 + 0x80) = 0;
          }
        }
      }
      else if (*(short *)((int)param_1 + 0x80) == 0) {
        uVar1 = FUN_0040f530(&DAT_00452480,32000,0,0,0,0x1ae,0x244,0,0,0,1);
        *(undefined2 *)((int)param_1 + 0x80) = uVar1;
      }
    }
    iVar6 = *(int *)((int)param_1 + 0x40) + 1;
    *(int *)((int)param_1 + 0x40) = iVar6;
    if ((*(int *)((int)param_1 + 0x8c) < 0) && (0x46 < iVar6)) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      local_c = 4;
      do {
        FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
        piVar5 = *(int **)((int)param_1 + 0x68);
        iVar10 = 0;
        iVar11 = 0;
        iVar6 = 0;
        iVar7 = 0;
        iVar8 = 0x280;
        iVar9 = 0x1e0;
        piVar4 = (int *)FUN_004087f0();
        FUN_0040e620(piVar4,iVar6,iVar7,iVar8,iVar9,piVar5,iVar10,iVar11);
        FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
        Sleep(0x32);
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    cVar12 = '\0';
    piVar5 = (int *)FUN_004087f0();
    FUN_0040c5a0(param_1,piVar5,cVar12);
  }
  return;
}


