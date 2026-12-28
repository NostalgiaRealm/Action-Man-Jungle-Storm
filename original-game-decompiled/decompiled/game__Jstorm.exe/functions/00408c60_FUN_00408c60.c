
/* ==== FUN_00408c60 @ 00408c60 ==== 
 * signature: undefined __stdcall FUN_00408c60(int * param_1)
 * body: 00408c60-00408de3
 */

void FUN_00408c60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c);
  FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
  iVar5 = DAT_004522c8;
  iVar4 = DAT_004522c4;
  iVar3 = DAT_004522c0;
  iVar2 = DAT_004522bc;
  FUN_0040e620(piVar1,DAT_004522bc,DAT_004522c0,DAT_004522c4,DAT_004522c8,param_1,DAT_004522bc,
               DAT_004522c0);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
  Sleep(0x32);
  FUN_0040e620(piVar1,iVar2,iVar3,iVar4,iVar5,param_1,iVar2,iVar3);
  FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
  Sleep(0x32);
  if (DAT_004500a0 < 2) {
    FUN_0040e620(piVar1,iVar2,iVar3,iVar4,iVar5,param_1,iVar2,iVar3);
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
    Sleep(0x32);
    FUN_0040e620(piVar1,iVar2,iVar3,iVar4,iVar5,param_1,iVar2,iVar3);
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
    Sleep(0x32);
  }
  return;
}


