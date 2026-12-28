
/* ==== FUN_00408fa0 @ 00408fa0 ==== 
 * signature: LRESULT __stdcall FUN_00408fa0(int * param_1, HWND param_2, uint param_3, WPARAM param_4, uint param_5)
 * body: 00408fa0-0040961d
 */

LRESULT FUN_00408fa0(int *param_1,HWND param_2,uint param_3,WPARAM param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  LRESULT LVar3;
  HWND hWnd;
  uint uVar4;
  uint X;
  uint uVar5;
  uint Y;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if (DAT_00451d10 == (int *)0x0) {
    LVar3 = DefWindowProcA(param_2,param_3,param_4,param_5);
    return LVar3;
  }
  iVar1 = DAT_00451d10[0x48];
  if (*(char *)(iVar1 + 0xb8) == '\0') {
    if (param_3 < 0x15) {
      if (param_3 == 0x14) {
        LVar3 = (**(code **)(*param_1 + 0x68))(param_2,0x14,param_4,param_5);
        return LVar3;
      }
      switch(param_3) {
      case 1:
        LVar3 = (**(code **)(*param_1 + 0x28))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 2:
        LVar3 = (**(code **)(*param_1 + 0x6c))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 5:
        LVar3 = (**(code **)(*param_1 + 0x58))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 6:
        LVar3 = (**(code **)(*param_1 + 0x80))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 7:
        LVar3 = (**(code **)(*param_1 + 0x50))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 8:
        LVar3 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0xf:
        LVar3 = (**(code **)(*param_1 + 0x5c))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x10:
        LVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,param_4,param_5);
        return LVar3;
      }
    }
    else if (param_3 < 0x113) {
      if (param_3 == 0x112) {
        LVar3 = (**(code **)(*param_1 + 0x88))(param_2,0x112,param_4,param_5);
        return LVar3;
      }
      switch(param_3) {
      case 0x18:
        LVar3 = (**(code **)(*param_1 + 100))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x1c:
        LVar3 = (**(code **)(*param_1 + 0x84))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x20:
        LVar3 = (**(code **)(*param_1 + 0x60))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x21:
        LVar3 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x2a:
        LVar3 = (**(code **)(*param_1 + 0x8c))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x4e:
        LVar3 = (**(code **)(*param_1 + 0x74))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x100:
        if (param_4 != 0x7a) {
          if (param_4 != 0x7b) {
            LVar3 = (**(code **)(*param_1 + 0x44))(param_2,param_3,param_4,param_5);
            return LVar3;
          }
          *(undefined1 *)(DAT_00451d10[0x49] + 0x102d) = 1;
          FUN_00423720((void *)DAT_00451d10[0x49],*(undefined4 *)(DAT_00451d10[0x48] + 0x1c),0,0,
                       0x280,0x1e0);
          return 0;
        }
        iVar1 = DAT_00451d10[0x49];
        if ((*(char *)(iVar1 + 0x1c) != '\0') && (*(char *)(iVar1 + 0x1f) == '\0')) {
          *(undefined1 *)(iVar1 + 0x1d) = 1;
          return 0;
        }
        *(undefined1 *)(iVar1 + 0x1d) = 0;
        return 0;
      case 0x101:
        LVar3 = (**(code **)(*param_1 + 0x48))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x102:
        LVar3 = (**(code **)(*param_1 + 0x90))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x104:
        lParam = 0;
        Msg = 0x100;
        wParam = param_4;
        hWnd = (HWND)(**(code **)(*DAT_00451d10 + 0x14))();
        PostMessageA(hWnd,Msg,wParam,lParam);
        break;
      case 0x111:
        LVar3 = (**(code **)(*param_1 + 0x78))(param_2,param_3,param_4,param_5);
        return LVar3;
      }
    }
    else if (param_3 < 0x205) {
      if (param_3 == 0x204) {
        LVar3 = (**(code **)(*param_1 + 0x1c))(param_2,0x204,param_4,param_5);
        return LVar3;
      }
      switch(param_3) {
      case 0x113:
        LVar3 = (**(code **)(*param_1 + 0x24))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x200:
        if (DAT_004522e2 != '\0') {
          uVar4 = param_5 & 0xffff;
          uVar5 = param_5 >> 0x10;
          X = uVar4;
          if (0x27f < uVar4) {
            X = 0x27f;
          }
          Y = uVar5;
          if (0x1df < uVar5) {
            Y = 0x1df;
          }
          param_5 = Y << 0x10 | X;
          if (0x1df < uVar5 || 0x27f < uVar4) {
            SetCursorPos(X,Y);
          }
        }
        LVar3 = (**(code **)(*param_1 + 0x40))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x201:
      case 0x203:
switchD_0040947d_caseD_201:
        LVar3 = (**(code **)(*param_1 + 0x2c))(param_2,param_3,param_4,param_5);
        return LVar3;
      case 0x202:
        LVar3 = (**(code **)(*param_1 + 0x30))(param_2,param_3,param_4,param_5);
        return LVar3;
      }
    }
    else if (param_3 < 0x208) {
      if (param_3 == 0x207) goto switchD_0040947d_caseD_201;
      if (param_3 == 0x205) {
        LVar3 = (**(code **)(*param_1 + 0x34))(param_2,0x205,param_4,param_5);
        return LVar3;
      }
      if (param_3 == 0x206) {
        LVar3 = (**(code **)(*param_1 + 0x3c))(param_2,0x206,param_4,param_5);
        return LVar3;
      }
    }
    else if (param_3 == 0x312) {
      LVar3 = (**(code **)(*param_1 + 0x7c))(param_2,0x312,param_4,param_5);
      return LVar3;
    }
    LVar3 = (**(code **)(*param_1 + 0x20))(param_2,param_3,param_4,param_5);
    return LVar3;
  }
  if (param_3 < 0x105) {
    if (param_3 == 0x104) {
LAB_004090a4:
      *(undefined1 *)(iVar1 + 0xb9) = 1;
      FUN_00439e70(DAT_00451d10[0x48]);
      InvalidateRect(param_2,(RECT *)0x0,1);
      return 0;
    }
    if (param_3 == 6) {
      *(undefined1 *)(iVar1 + 0xb9) = 1;
      FUN_00439e70(DAT_00451d10[0x48]);
      InvalidateRect(param_2,(RECT *)0x0,1);
    }
    else if (param_3 == 8) {
      *(undefined1 *)(iVar1 + 0xb9) = 1;
      FUN_00439e70(DAT_00451d10[0x48]);
    }
    else if (param_3 == 0x100) goto LAB_004090a4;
  }
  else if (((param_3 == 0x201) || (param_3 == 0x204)) || (param_3 == 0x207)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 0xa0) + 0x534);
    if ((iVar2 != 0) && (iVar2 / *(int *)(iVar1 + 0xbc) < 2)) {
      return 0;
    }
    goto LAB_004090a4;
  }
  LVar3 = DefWindowProcA(param_2,param_3,param_4,param_5);
  return LVar3;
}


