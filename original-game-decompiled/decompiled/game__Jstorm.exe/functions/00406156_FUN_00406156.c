
/* ==== FUN_00406156 @ 00406156 ==== 
 * signature: LRESULT __fastcall FUN_00406156(int param_1)
 * body: 00406156-00406157
 */

LRESULT __fastcall FUN_00406156(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  BOOL BVar3;
  HDC pHVar4;
  HWND hWnd;
  uint uVar5;
  LRESULT LVar6;
  uint unaff_EBX;
  uint unaff_EBP;
  HWND unaff_ESI;
  tagRECT tStack_6f;
  tagPAINTSTRUCT tStack_5f;
  
  iVar2 = in_EAX + 1;
  cVar1 = (char)iVar2;
  *(char *)(in_EAX + 0x41) = *(char *)(in_EAX + 0x41) + cVar1;
  *(char *)(in_EAX + 0x41) = *(char *)(in_EAX + 0x41) + cVar1;
  *(char *)(in_EAX + 0x41) = *(char *)(in_EAX + 0x41) + cVar1;
  *(char *)(in_EAX + 0x41) = *(char *)(in_EAX + 0x41) + cVar1;
  *(char *)(in_EAX + 0x41) = *(char *)(in_EAX + 0x41) + cVar1;
  *(char *)((int)&DAT_004525e4 + param_1) =
       *(char *)((int)&DAT_004525e4 + param_1) + (char)((uint)iVar2 >> 8);
  if ((iVar2 != 0) && (*(char *)(in_EAX + 6) != '\0')) {
LAB_0040669f:
    LVar6 = DefWindowProcA(unaff_ESI,unaff_EBP,(WPARAM)&stack0x00000001,unaff_EBX);
    return LVar6;
  }
  if ((DAT_00451d10 != (int *)0x0) && (iVar2 = (**(code **)(*DAT_00451d10 + 0x50))(), iVar2 == 0)) {
    switch(unaff_EBP) {
    case 6:
      if ((short)&stack0x00000001 != 0) {
        iVar2 = ShowCursor(0);
        while (-1 < iVar2) {
          iVar2 = ShowCursor(0);
        }
      }
    default:
      LVar6 = DefWindowProcA(unaff_ESI,unaff_EBP,(WPARAM)&stack0x00000001,unaff_EBX);
      return LVar6;
    case 0xf:
      BVar3 = GetUpdateRect(unaff_ESI,&tStack_6f,0);
      if ((BVar3 != 0) && (pHVar4 = BeginPaint(unaff_ESI,&tStack_5f), pHVar4 == (HDC)0x0)) {
        EndPaint(unaff_ESI,&tStack_5f);
        return 1;
      }
      EndPaint(unaff_ESI,&tStack_5f);
      return 0;
    case 0x14:
      if (DAT_00451d10 != (int *)0x0) {
        (**(code **)(*DAT_00451d10 + 0xd4))(0);
      }
      break;
    case 0x7e:
      if (DAT_00451d10 != (int *)0x0) {
        (**(code **)(*DAT_00451d10 + 0xd4))(0);
      }
      return 0;
    case 0x85:
      if (DAT_00451d10 != (int *)0x0) {
        (**(code **)(*DAT_00451d10 + 0xd4))(0);
      }
      return 0;
    }
switchD_00406300_caseD_14:
    return 1;
  }
  if (0x1c < unaff_EBP) {
    if (unaff_EBP < 0x101) {
      if (unaff_EBP == 0x100) {
        if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
        if ((DAT_00451d10[0x48] != 0) &&
           (uVar5 = FUN_00440b27(DAT_00451d10,(uint)&stack0x00000001), uVar5 == 0x1b)) {
          FUN_0043a680();
        }
      }
      else if (unaff_EBP == 0x46) {
        if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
        iVar2 = DAT_00451d10[0x48];
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0xb8) != '\0')) {
          *(undefined1 *)(iVar2 + 0xb9) = 1;
          FUN_00439e70(DAT_00451d10[0x48]);
        }
      }
      else if (unaff_EBP == 0x85) {
        return 0;
      }
    }
    else if (unaff_EBP == 0x112) {
      OutputDebugStringA(s_SYSCOMMAND_Detected_00450300);
      uVar5 = (uint)&stack0x00000001 & 0xfff0;
      if (uVar5 == 0xf060) {
        OutputDebugStringA(s_SC_CLOSE_intercepted_004502cc);
        unaff_EBP = 0x112;
        goto LAB_0040669f;
      }
      if (uVar5 == 0xf130) {
        return 0;
      }
      if (uVar5 == 0xf140) {
        OutputDebugStringA(s_SC_SCREENSAVE_intercepted_004502e4);
        return 0;
      }
    }
    else if (unaff_EBP == 0x200) {
      if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
      cVar1 = (**(code **)(*DAT_00451d10 + 0x80))(&stack0x00000001,unaff_EBX);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    goto switchD_00406300_caseD_3;
  }
  if (unaff_EBP == 0x1c) {
switchD_00406300_caseD_18:
    if (&stack0x00000000 == (undefined1 *)0xffffffff) {
      if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
      iVar2 = DAT_00451d10[0x48];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xb8) != '\0')) {
        *(undefined1 *)(iVar2 + 0xb9) = 1;
        FUN_00439e70(DAT_00451d10[0x48]);
      }
    }
  }
  else {
    switch(unaff_EBP) {
    case 2:
      PostQuitMessage(DAT_004525dc);
      break;
    case 6:
      if ((short)&stack0x00000001 != 0) {
        OutputDebugStringA(s_Received_Activate_Msg_00450318);
        iVar2 = ShowCursor(0);
        while (-1 < iVar2) {
          iVar2 = ShowCursor(0);
        }
        SetWindowPos(unaff_ESI,(HWND)0x0,0,0,0,0,3);
        cVar1 = (**(code **)(*DAT_00451d10 + 0x28))();
        if (cVar1 != '\0') {
          (**(code **)(*DAT_00451d10 + 0x34))();
          DAT_00452244 = 1;
        }
        InvalidateRect(unaff_ESI,(RECT *)0x0,1);
      }
      if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
      if ((DAT_00451d10[0x48] != 0) &&
         (uVar5 = FUN_00440b27(DAT_00451d10,(uint)&stack0x00000001), uVar5 == 0x1b)) {
        FUN_0043a680();
      }
      if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
      iVar2 = DAT_00451d10[0x48];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xb8) != '\0')) {
        *(undefined1 *)(iVar2 + 0xb9) = 1;
        FUN_00439e70(DAT_00451d10[0x48]);
      }
      break;
    case 8:
      OutputDebugStringA(s_Received_Killfocus_Msg_00450330);
      if (DAT_00451d10 == (int *)0x0) goto LAB_0040665e;
      iVar2 = (**(code **)(*DAT_00451d10 + 0x14))();
      if (iVar2 != 0) {
        if (*(char *)(DAT_00451d10[0x48] + 0xb8) != '\0') {
          *(undefined1 *)(DAT_00451d10[0x48] + 0xb9) = 1;
          FUN_00439e70(DAT_00451d10[0x48]);
        }
        iVar2 = 6;
        hWnd = (HWND)(**(code **)(*DAT_00451d10 + 0x14))();
        ShowWindow(hWnd,iVar2);
        iVar2 = ShowCursor(1);
        while (iVar2 < 0) {
          iVar2 = ShowCursor(1);
        }
        cVar1 = (**(code **)(*DAT_00451d10 + 0x28))();
        if (cVar1 != '\0') {
          (**(code **)(*DAT_00451d10 + 0x34))();
        }
      }
      break;
    case 0x14:
      goto switchD_00406300_caseD_14;
    case 0x18:
      goto switchD_00406300_caseD_18;
    }
  }
switchD_00406300_caseD_3:
  if (DAT_00451d10 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_00451d10 + 0x50))();
    if ((iVar2 == 0) || (iVar2 == 9)) {
      LVar6 = (**(code **)(*DAT_00451d10 + 0x1c))
                        (DAT_00451d10,unaff_ESI,unaff_EBP,&stack0x00000001,unaff_EBX);
      return LVar6;
    }
    if ((DAT_00451d10 != (int *)0x0) && ((int *)DAT_00451d10[0x4d] != (int *)0x0)) {
      LVar6 = FUN_00408fa0((int *)DAT_00451d10[0x4d],unaff_ESI,unaff_EBP,(WPARAM)&stack0x00000001,
                           unaff_EBX);
      return LVar6;
    }
  }
LAB_0040665e:
  LVar6 = DefWindowProcA(unaff_ESI,unaff_EBP,(WPARAM)&stack0x00000001,unaff_EBX);
  return LVar6;
}


