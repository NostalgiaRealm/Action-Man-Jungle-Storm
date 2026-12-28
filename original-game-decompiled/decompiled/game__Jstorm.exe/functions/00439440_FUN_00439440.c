
/* ==== FUN_00439440 @ 00439440 ==== 
 * signature: LPRECT __fastcall FUN_00439440(LPRECT param_1)
 * body: 00439440-0043972d
 */

LPRECT __fastcall FUN_00439440(LPRECT param_1)

{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  LONG LVar3;
  LPRECT ptVar4;
  HWND hWnd;
  LONG *pLVar5;
  int iVar6;
  undefined2 *puVar7;
  LONG *pLVar8;
  LPRECT ptVar9;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a5bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[1].left = 0;
  param_1[1].top = 0;
  *(undefined1 *)((int)&param_1[1].right + 1) = 0;
  *(undefined1 *)&param_1[1].right = 0;
  param_1[1].bottom = 0;
  *(undefined1 *)&param_1[9].bottom = 0;
  ptVar9 = param_1 + 2;
  for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
    ptVar9->left = 0;
    ptVar9 = (LPRECT)&ptVar9->top;
  }
  param_1[2].left = 0x7c;
  this = operator_new(0x560);
  local_4 = 0;
  if (this == (void *)0x0) {
    LVar3 = 0;
  }
  else {
    uVar1 = (**(code **)(*DAT_00451d10 + 0x14))();
    uVar2 = (**(code **)(*DAT_00451d10 + 0x10))();
    LVar3 = FUN_004382b0(this,uVar2,uVar1);
  }
  param_1[10].left = LVar3;
  *(undefined1 *)&param_1[0xb].right = 0;
  *(undefined1 *)((int)&param_1[0xb].right + 2) = 0;
  param_1[10].top = 0;
  *(undefined1 *)((int)&param_1[0xb].right + 3) = 1;
  local_4 = 0xffffffff;
  param_1[0xb].bottom = 0xf;
  ptVar9 = param_1 + 0x11;
  ptVar4 = param_1 + 0xc;
  iVar6 = 0x14;
  do {
    ptVar4->left = 0;
    *(undefined2 *)&ptVar9->left = 0;
    ptVar4 = (LPRECT)&ptVar4->top;
    ptVar9 = (LPRECT)((int)&ptVar9->left + 2);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  ptVar9 = param_1;
  hWnd = (HWND)(**(code **)(*DAT_00451d10 + 0x14))();
  GetClientRect(hWnd,ptVar9);
  *(undefined1 *)&param_1[0x15].top = 0;
  *(undefined1 *)((int)&param_1[0x15].top + 1) = 0;
  param_1[0x13].right = 1;
  param_1[0x13].bottom = 1;
  param_1[0x14].left = 6;
  param_1[0x14].top = 6;
  param_1[0x14].right = 5;
  param_1[0x15].left = 1;
  *(undefined1 *)((int)&param_1[0x15].right + 2) = 1;
  *(undefined1 *)((int)&param_1[0x15].top + 2) = 0;
  *(undefined1 *)((int)&param_1[0x15].top + 3) = 0;
  *(undefined1 *)&param_1[0x15].right = 0;
  *(undefined1 *)((int)&param_1[0x15].right + 1) = 0;
  param_1[0x14].bottom = 0;
  param_1[0x15].bottom = 0;
  ptVar9 = param_1 + 0x18d;
  puVar7 = (undefined2 *)((int)&param_1[0x110].left + 2);
  pLVar5 = &param_1[0x16].top;
  iVar6 = 500;
  do {
    ((tagRECT *)(pLVar5 + -1))->left = 0;
    *pLVar5 = 0;
    puVar7[-1] = 0;
    *puVar7 = 0;
    *(undefined2 *)&ptVar9->left = 0;
    ptVar9 = (LPRECT)((int)&ptVar9->left + 2);
    pLVar5 = pLVar5 + 2;
    puVar7 = puVar7 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  param_1[0x1cb].right = 0;
  param_1[0x1cb].bottom = 0;
  param_1[0x1cc].left = 0;
  param_1[0x1cc].top = 0;
  param_1[0x1cc].right = 0;
  *(undefined2 *)&param_1[0x1cc].bottom = 0;
  param_1[0x1cd].left = 0;
  param_1[0x1cd].top = 0;
  param_1[0x1cd].right = 0;
  param_1[0x1cd].bottom = 0;
  param_1[0x1ce].left = 0;
  param_1[0x1ce].top = 0;
  param_1[0x1ce].right = 0;
  param_1[0x1cf].top = 0;
  param_1[0x1cf].right = 0;
  param_1[0x1cf].left = 0;
  puVar7 = (undefined2 *)((int)&param_1[0x3db].left + 2);
  pLVar5 = &param_1[0x21a].bottom;
  iVar6 = 299;
  do {
    pLVar5[-1] = 0;
    *pLVar5 = 0;
    pLVar5[1] = 0;
    pLVar5[0x380] = 0;
    pLVar5[0x381] = 0;
    pLVar5[0x382] = 0;
    puVar7[-1] = 0;
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + -0x105b) = 0;
    pLVar5 = pLVar5 + 3;
    puVar7 = puVar7 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  param_1[0x4f4].top = 0;
  pLVar5 = &param_1[0x4ce].bottom;
  pLVar8 = &param_1[0x426].top;
  do {
    ((tagRECT *)(pLVar8 + -1))->left = 0;
    *pLVar8 = 0;
    *(undefined1 *)(pLVar5 + -0x4b) = 0;
    *(undefined1 *)pLVar5 = 0;
    *(undefined1 *)(pLVar5 + 0x4b) = 0;
    pLVar8 = pLVar8 + 2;
    pLVar5 = (LONG *)((int)pLVar5 + 1);
  } while ((int)((-0x4cec - (int)param_1) + (int)pLVar5) < 300);
  param_1[0x4f4].right = 0;
  param_1[0x4f5].top = 0;
  param_1[0x4f5].right = 0;
  param_1[0x4f5].bottom = 0;
  param_1[0x4f6].left = 0;
  pLVar5 = &param_1[0x4f6].right;
  iVar6 = 100;
  do {
    pLVar5[-1] = 0;
    *pLVar5 = 0;
    pLVar5[1] = 0;
    pLVar5[299] = 0;
    pLVar5[300] = 0;
    pLVar5[0x12d] = 0;
    pLVar5 = pLVar5 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  param_1[0x58c].right = 0;
  pLVar5 = &param_1[0x6b8].bottom;
  ptVar9 = param_1 + 0x58d;
  iVar6 = 400;
  do {
    ptVar9[-1].bottom = 0;
    ptVar9->left = 0;
    pLVar5[-400] = 0;
    *pLVar5 = 0;
    pLVar5 = pLVar5 + 1;
    ptVar9 = (LPRECT)&ptVar9->right;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(undefined1 *)&param_1[0x71c].bottom = 0;
  ExceptionList = pvStack_c;
  return param_1;
}


