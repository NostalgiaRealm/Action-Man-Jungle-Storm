
/* ==== FUN_00405ed0 @ 00405ed0 ==== 
 * signature: LRESULT __stdcall FUN_00405ed0(int * param_1, HWND param_2, uint param_3, WPARAM param_4, LPARAM param_5)
 * body: 00405ed0-0040604a
 */

LRESULT FUN_00405ed0(int *param_1,HWND param_2,uint param_3,WPARAM param_4,LPARAM param_5)

{
  LRESULT LVar1;
  int iVar2;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (0x112 < param_3) {
    switch(param_3) {
    case 0x201:
    case 0x202:
    case 0x203:
    case 0x204:
    case 0x205:
    case 0x206:
switchD_00405f04_caseD_102:
      return 0;
    }
    goto switchD_00405f04_caseD_1d;
  }
  if (param_3 == 0x112) {
    if (param_4 == 0xf020) {
      OutputDebugStringA(s_MINIMISE_004502a0);
      if (DAT_004500a4 != '\0') {
        (**(code **)(*DAT_00452488 + 0x48))(DAT_00452488);
      }
    }
    else if (param_4 == 0xf030) {
      OutputDebugStringA(s_MAXIMISE_004502ac);
      if (DAT_004500a4 != '\0') {
        FUN_0040eff0(0x452480);
      }
    }
    else {
      if (param_4 == 0xf140) {
        return 0;
      }
      OutputDebugStringA(s_Other_SYSCOMMAND_004502b8);
    }
    goto switchD_00405f04_caseD_1d;
  }
  switch(param_3) {
  case 0x1c:
    DAT_004522e1 = param_4 != 0;
  default:
switchD_00405f04_caseD_1d:
    LVar1 = DefWindowProcA(param_2,param_3,param_4,param_5);
    return LVar1;
  case 0x20:
    return 1;
  case 0x100:
    if (param_4 != 0x1b) {
      return 0;
    }
    iVar2 = (**(code **)(*param_1 + 0x50))();
    if (iVar2 != 3) {
      if (iVar2 == 7) {
        (**(code **)(*param_1 + 0x48))(2,0);
        return 0;
      }
      (**(code **)(*param_1 + 0x48))(9,0);
      return 0;
    }
    (**(code **)(*param_1 + 0x48))(2,0);
    return 0;
  case 0x101:
    goto switchD_00405f04_caseD_101;
  case 0x102:
    goto switchD_00405f04_caseD_102;
  case 0x104:
    Msg = 0x100;
    break;
  case 0x105:
    Msg = 0x101;
  }
  lParam = 0;
  hWnd = (HWND)(**(code **)(*param_1 + 0x14))();
  PostMessageA(hWnd,Msg,param_4,lParam);
switchD_00405f04_caseD_101:
  return 0;
}


