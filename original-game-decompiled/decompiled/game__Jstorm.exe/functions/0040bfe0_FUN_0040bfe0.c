
/* ==== FUN_0040bfe0 @ 0040bfe0 ==== 
 * signature: undefined __fastcall FUN_0040bfe0(int param_1)
 * body: 0040bfe0-0040c1bb
 */

void __fastcall FUN_0040bfe0(int param_1)

{
  HFONT pHVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x15c) = 0;
  pHVar1 = CreateFontA(0x14,0,0,0,700,0,0,0,0,4,0,2,0,s_Times_New_Roman_00450438);
  *(HFONT *)(param_1 + 0x54) = pHVar1;
  pHVar1 = CreateFontA(0x12,0,0,0,300,0,0,0,0,4,0,2,0,s_Stencil_00450430);
  *(HFONT *)(param_1 + 0x58) = pHVar1;
  puVar2 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
  *(undefined4 **)(param_1 + 0x84) = puVar2;
  puVar2 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
  *(undefined4 **)(param_1 + 0x68) = puVar2;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x9a8) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 1;
  iVar3 = FUN_00408120(DAT_00452258,3);
  *(int *)(param_1 + 0x5c) = iVar3;
  if (iVar3 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  iVar3 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
  *(int *)(param_1 + 0x60) = iVar3;
  if (iVar3 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  uVar4 = FUN_00408120(DAT_00452258,0xd);
  *(undefined4 *)(param_1 + 100) = uVar4;
  FUN_00413700(*(void **)(param_1 + 0x5c),*(int **)(param_1 + 0x68),0,0,0x280,0x1e0,0,0,0x280,0x1e0,
               0);
  iVar3 = FUN_00408120(DAT_00452258,5);
  *(int *)(param_1 + 0x6c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x28);
    iVar5 = *(int *)(param_1 + 0x2c) + 0x155;
    *(int *)(param_1 + 0x78) = *(int *)(iVar3 + 0x5a0) + *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x74) = iVar5;
    *(int *)(param_1 + 0x7c) = *(int *)(iVar3 + 0x5a4) + iVar5;
  }
  FUN_00408ec0(*(int *)(param_1 + 0x60));
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_00408ee0();
  FUN_00408f40(*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74),*(int *)(param_1 + 0x78),
               *(int *)(param_1 + 0x7c),400,5,2);
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x9ac) = 0;
  return;
}


