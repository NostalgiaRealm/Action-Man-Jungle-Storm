
/* ==== FUN_00435cc0 @ 00435cc0 ==== 
 * signature: undefined __fastcall FUN_00435cc0(int param_1)
 * body: 00435cc0-00435d97
 */

void __fastcall FUN_00435cc0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x14);
  *(undefined1 *)(param_1 + 0x3d) = 1;
  switch(iVar3) {
  case 0x14:
  case 0x15:
    iVar3 = 0x13;
    break;
  case -1:
  case 1:
    iVar3 = 0;
  }
  uVar1 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),iVar3);
  *(undefined4 *)(param_1 + 500) = uVar1;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  FUN_00410070(*(int *)(DAT_00451d10 + 0x1bc));
  iVar3 = 2;
  do {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    iVar4 = 1;
    piVar2 = (int *)FUN_004087f0();
    FUN_0040e390(piVar2,iVar4);
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
    Sleep(0x1e);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar5 = 0;
  piVar2 = (int *)FUN_004087f0();
  FUN_0040eaf0(piVar2,uVar5);
  FUN_00408df0(s_HubToDoor_00450be8);
  return;
}


