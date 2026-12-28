
/* ==== FUN_0040d110 @ 0040d110 ==== 
 * signature: uint __fastcall FUN_0040d110(int param_1)
 * body: 0040d110-0040d499
 */

uint __fastcall FUN_0040d110(int param_1)

{
  char cVar1;
  int iVar2;
  LPCSTR lpchText;
  uint uVar3;
  uint uVar4;
  HDC unaff_EDI;
  LPCSTR pCVar5;
  HGDIOBJ h;
  COLORREF color;
  int *piVar6;
  int local_48;
  COLORREF CStack_44;
  int iStack_40;
  HGDIOBJ pvStack_3c;
  tagRECT tStack_38;
  tagRECT local_28;
  tagRECT tStack_18;
  uint uStack_4;
  
  FUN_0040eaf0(*(int **)(param_1 + 0x84),(-(uint)(DAT_00450448 != 0xcaca) & 0x7c00) + 0x7c1f);
  piVar6 = &local_48;
  tStack_38.right = 0x6e;
  tStack_38.bottom = 0x14;
  local_28.left = 0x276;
  local_28.top = 0x1b8;
  local_48 = 0;
  (**(code **)(**(int **)(param_1 + 0x84) + 0x44))(*(int **)(param_1 + 0x84));
  if (unaff_EDI == (HDC)0x0) {
    return 0;
  }
  local_48 = 0;
  CStack_44 = SetTextColor(unaff_EDI,0x6aff);
  iStack_40 = SetBkMode(unaff_EDI,1);
  pvStack_3c = SelectObject(unaff_EDI,*(HGDIOBJ *)(param_1 + 0x54));
  iVar2 = (tStack_38.right - tStack_38.left) / 2 + tStack_38.left;
  SetRect((LPRECT)(param_1 + 0x44),iVar2 + -1,0,iVar2 + 1,0);
  lpchText = (LPCSTR)FUN_004327b0(DAT_00452250,uStack_4);
  uVar4 = uStack_4;
  do {
    if (lpchText == (LPCSTR)0x0) {
LAB_0040d43c:
      SetTextColor(unaff_EDI,CStack_44);
      SetBkMode(unaff_EDI,iStack_40);
      SelectObject(unaff_EDI,pvStack_3c);
      (**(code **)(**(int **)(param_1 + 0x84) + 0x68))(*(int **)(param_1 + 0x84),unaff_EDI);
      return -(uint)(piVar6 != (int *)tStack_18.bottom) & (uint)piVar6;
    }
    uVar3 = 0xffffffff;
    pCVar5 = lpchText;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pCVar5;
      pCVar5 = pCVar5 + 1;
    } while (cVar1 != '\0');
    if (0x33 < ~uVar3 - 1) {
      lpchText[0x32] = '\0';
    }
    uVar4 = uVar4 + 1;
    if (*lpchText == '>') {
      *(undefined1 *)(param_1 + 0x3e) = 1;
      goto LAB_0040d43c;
    }
    uVar3 = 0xffffffff;
    pCVar5 = lpchText;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pCVar5;
      pCVar5 = pCVar5 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 < 2) {
      iVar2 = 3;
      local_48 = local_48 + 1;
      if (1 < local_48) {
        *(undefined1 *)(param_1 + 0x3e) = 1;
      }
    }
    else {
      if (*(char *)(param_1 + 0x3e) == '\0') {
        h = *(HGDIOBJ *)(param_1 + 0x54);
      }
      else {
        h = *(HGDIOBJ *)(param_1 + 0x58);
      }
      SelectObject(unaff_EDI,h);
      tStack_18.top = tStack_38.top;
      tStack_18.left = tStack_38.left;
      tStack_18.right = tStack_38.right;
      tStack_18.bottom = tStack_38.bottom;
      OffsetRect(&tStack_18,1,1);
      SetTextColor(unaff_EDI,0x323232);
      uVar3 = 0xffffffff;
      pCVar5 = lpchText;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pCVar5;
        pCVar5 = pCVar5 + 1;
      } while (cVar1 != '\0');
      DrawTextA(unaff_EDI,lpchText,~uVar3 - 1,&tStack_18,1);
      if (*(char *)(param_1 + 0x3e) == '\0') {
        color = 0x6aff;
      }
      else {
        color = 0x7eff;
      }
      SetTextColor(unaff_EDI,color);
      local_28.top = tStack_38.top;
      local_28.left = tStack_38.left;
      local_28.right = tStack_38.right;
      uVar3 = 0xffffffff;
      local_28.bottom = tStack_38.bottom;
      pCVar5 = lpchText;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pCVar5;
        pCVar5 = pCVar5 + 1;
      } while (cVar1 != '\0');
      DrawTextA(unaff_EDI,lpchText,~uVar3 - 1,&local_28,0x401);
      while (local_28.right = local_28.right + 2, 0x253 < local_28.right) {
        uVar3 = 0xffffffff;
        pCVar5 = lpchText;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pCVar5;
          pCVar5 = pCVar5 + 1;
        } while (cVar1 != '\0');
        lpchText[~uVar3 - 2] = '\0';
        uVar3 = 0xffffffff;
        pCVar5 = lpchText;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pCVar5;
          pCVar5 = pCVar5 + 1;
        } while (cVar1 != '\0');
        local_28.left = tStack_38.left;
        local_28.top = tStack_38.top;
        local_28.right = tStack_38.right;
        local_28.bottom = tStack_38.bottom;
        DrawTextA(unaff_EDI,lpchText,~uVar3 - 1,&local_28,0x401);
      }
      if (local_28.left < *(int *)(param_1 + 0x44)) {
        *(LONG *)(param_1 + 0x44) = local_28.left;
      }
      if ((*(int *)(param_1 + 0x4c) < local_28.right) &&
         (*(LONG *)(param_1 + 0x4c) = local_28.right, 0x205 < local_28.right)) {
        *(undefined4 *)(param_1 + 0x4c) = 0x205;
      }
      uVar3 = 0xffffffff;
      pCVar5 = lpchText;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pCVar5;
        pCVar5 = pCVar5 + 1;
      } while (cVar1 != '\0');
      iVar2 = DrawTextA(unaff_EDI,lpchText,~uVar3 - 1,&tStack_38,1);
      local_48 = 0;
      *(undefined1 *)(param_1 + 0x3e) = 0;
      if (iVar2 == 0) {
        iVar2 = 10;
      }
    }
    tStack_38.top = tStack_38.top + 2 + iVar2;
    if (0x1ce < tStack_38.top) goto LAB_0040d43c;
    lpchText = (LPCSTR)FUN_004327b0(DAT_00452250,uVar4);
  } while( true );
}


