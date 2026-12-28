
/* ==== FUN_00405e72 @ 00405e72 ==== 
 * signature: int * __fastcall FUN_00405e72(int * param_1, char param_2, undefined4 param_3, int * param_4, HWND param_5, undefined4 param_6, WPARAM param_7, LPARAM param_8)
 * body: 00405e72-00405e73
 */

int * __fastcall
FUN_00405e72(int *param_1,char param_2,undefined4 param_3,int *param_4,HWND param_5,
            undefined4 param_6,WPARAM param_7,LPARAM param_8)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  HWND hWnd;
  char unaff_BH;
  uint unaff_ESI;
  int unaff_EDI;
  bool in_CF;
  UINT Msg;
  LPARAM lParam;
  
  if (in_CF) {
    *(char *)(unaff_EDI + 0x5d) = *(char *)(unaff_EDI + 0x5d) + unaff_BH;
    piVar1 = (int *)(in_EAX + 2);
    *(char *)piVar1 = *(char *)piVar1 + (char)piVar1;
    *piVar1 = (int)(*piVar1 + (int)piVar1);
    *param_1 = (int)(*param_1 + (int)piVar1);
    *piVar1 = (int)(*piVar1 + (int)piVar1);
    *(char *)param_1 = (char)*param_1 + (char)piVar1;
    *param_1 = (int)(*param_1 + (int)piVar1);
    *(char *)(in_EAX + -0x6f6f6f6e) = *(char *)(in_EAX + -0x6f6f6f6e) + param_2;
    if ((int *)param_1[0x4d] != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*(int *)param_1[0x4d] + 0xc))();
    }
    if ((void *)param_1[0x48] != (void *)0x0) {
      piVar1 = (int *)FUN_0043a390((void *)param_1[0x48],'\0');
    }
    return piVar1;
  }
  if (0x112 < unaff_ESI) {
    switch(unaff_ESI) {
    case 0x201:
    case 0x202:
    case 0x203:
    case 0x204:
    case 0x205:
    case 0x206:
switchD_00405f04_caseD_102:
      return (int *)0x0;
    }
    goto switchD_00405f04_caseD_1d;
  }
  if (unaff_ESI == 0x112) {
    if (param_7 == 0xf020) {
      OutputDebugStringA(s_MINIMISE_004502a0);
      if (DAT_004500a4 != '\0') {
        (**(code **)(*DAT_00452488 + 0x48))(DAT_00452488);
      }
    }
    else if (param_7 == 0xf030) {
      OutputDebugStringA(s_MAXIMISE_004502ac);
      if (DAT_004500a4 != '\0') {
        FUN_0040eff0(0x452480);
      }
    }
    else {
      if (param_7 == 0xf140) {
        return (int *)0x0;
      }
      OutputDebugStringA(s_Other_SYSCOMMAND_004502b8);
    }
    goto switchD_00405f04_caseD_1d;
  }
  switch(unaff_ESI) {
  case 0x1c:
    DAT_004522e1 = param_7 != 0;
  default:
switchD_00405f04_caseD_1d:
    piVar1 = (int *)DefWindowProcA(param_5,unaff_ESI,param_7,param_8);
    return piVar1;
  case 0x20:
    return (int *)0x1;
  case 0x100:
    if (param_7 != 0x1b) {
      return (int *)0x0;
    }
    iVar2 = (**(code **)(*param_4 + 0x50))();
    if (iVar2 != 3) {
      if (iVar2 == 7) {
        (**(code **)(*param_4 + 0x48))(2,0);
        return (int *)0x0;
      }
      (**(code **)(*param_4 + 0x48))(9,0);
      return (int *)0x0;
    }
    (**(code **)(*param_4 + 0x48))(2,0);
    return (int *)0x0;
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
  hWnd = (HWND)(**(code **)(*param_4 + 0x14))();
  PostMessageA(hWnd,Msg,param_7,lParam);
switchD_00405f04_caseD_101:
  return (int *)0x0;
}


