
/* ==== FUN_0043fc80 @ 0043fc80 ==== 
 * signature: int __fastcall FUN_0043fc80(int param_1)
 * body: 0043fc80-0043fcd9
 */

int __fastcall FUN_0043fc80(int param_1)

{
  undefined4 *puVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  int iVar3;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  iVar3 = 100;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x19c);
  do {
    puVar1[-100] = 0;
    *puVar1 = 0;
    puVar1[100] = 0;
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  dwBytes = 0x80000;
  dwFlags = 0;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined4 *)(param_1 + 0x4c4) = 0x80000;
  hHeap = GetProcessHeap();
  pvVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
  *(LPVOID *)(param_1 + 0x4c0) = pvVar2;
  return param_1;
}


