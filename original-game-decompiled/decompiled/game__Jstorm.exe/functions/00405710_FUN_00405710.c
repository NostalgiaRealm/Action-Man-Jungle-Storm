
/* ==== FUN_00405710 @ 00405710 ==== 
 * signature: undefined4 __fastcall FUN_00405710(int * param_1)
 * body: 00405710-0040587e
 */

undefined4 __fastcall FUN_00405710(int *param_1)

{
  int nHeight;
  HWND pHVar1;
  char *pcVar2;
  HINSTANCE pHVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  size_t _Count;
  LPVOID pvVar7;
  tagRECT local_138;
  WNDCLASSA local_128;
  char local_100 [25];
  undefined4 local_e7;
  
  local_128.hInstance = (HINSTANCE)param_1[3];
  local_128.style = 8;
  local_128.lpfnWndProc = FUN_00406170;
  local_128.cbClsExtra = 0;
  local_128.cbWndExtra = 0;
  local_128.hIcon = (HICON)0x0;
  local_128.hbrBackground = (HBRUSH)0x0;
  local_128.hCursor = (HCURSOR)0x0;
  local_128.lpszMenuName = (LPCSTR)0x0;
  local_128.lpszClassName = s_JStorm_00450048;
  RegisterClassA(&local_128);
  local_138.left = 0;
  local_138.top = 0;
  local_138.right = 0x280;
  local_138.bottom = 0x1e0;
  pHVar1 = GetDesktopWindow();
  GetWindowRect(pHVar1,&local_138);
  pcVar2 = s_Action_Man__Jungle_Storm_004501e4;
  pcVar5 = local_100;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar5 = pcVar5 + 4;
  }
  *pcVar5 = *pcVar2;
  puVar6 = &local_e7;
  for (iVar4 = 0x39; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  _Count = 200;
  *(undefined2 *)puVar6 = 0;
  *(undefined1 *)((int)puVar6 + 2) = 0;
  pcVar2 = (char *)FUN_004327d0(DAT_00452250,s_AppName_00450118);
  _strncpy(local_100,pcVar2,_Count);
  nHeight = DAT_004522a4;
  iVar4 = DAT_004522a0;
  if (DAT_004522e2 == '\0') {
    pvVar7 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)(**(code **)(*param_1 + 0x10))();
    pHVar1 = CreateWindowExA(0,s_JStorm_00450048,local_100,0x90000000,0,0,iVar4,nHeight,(HWND)0x0,
                             (HMENU)0x0,pHVar3,pvVar7);
    param_1[2] = (int)pHVar1;
    iVar4 = ShowCursor(0);
    while (-1 < iVar4) {
      iVar4 = ShowCursor(0);
    }
  }
  else {
    pvVar7 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)(**(code **)(*param_1 + 0x10))();
    pHVar1 = CreateWindowExA(8,s_JStorm_00450048,local_100,0x91000000,0,0,local_138.right,
                             local_138.bottom,(HWND)0x0,(HMENU)0x0,pHVar3,pvVar7);
    param_1[2] = (int)pHVar1;
    iVar4 = ShowCursor(0);
    while (-1 < iVar4) {
      iVar4 = ShowCursor(0);
    }
  }
  return CONCAT31((int3)((uint)param_1[2] >> 8),param_1[2] != 0);
}


