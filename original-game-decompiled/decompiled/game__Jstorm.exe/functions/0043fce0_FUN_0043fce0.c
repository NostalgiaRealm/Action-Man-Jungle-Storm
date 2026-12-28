
/* ==== FUN_0043fce0 @ 0043fce0 ==== 
 * signature: undefined __fastcall FUN_0043fce0(int param_1)
 * body: 0043fce0-0043fd69
 */

void __fastcall FUN_0043fce0(int param_1)

{
  int iVar1;
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID pvVar2;
  
  if (*(LPVOID *)(param_1 + 4) != (LPVOID)0x0) {
    FUN_00440bf3(*(LPVOID *)(param_1 + 4));
  }
  FUN_00440340(param_1);
  iVar1 = *(int *)(param_1 + 0x4bc);
  while (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x4bc) + 0x1c);
    pvVar2 = *(LPVOID *)(*(int *)(param_1 + 0x4bc) + 0x10);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_00440bf3(pvVar2);
    }
    FUN_004403de(*(LPVOID *)(param_1 + 0x4bc));
    *(int *)(param_1 + 0x4bc) = iVar1;
  }
  pvVar2 = *(LPVOID *)(param_1 + 0x4c0);
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,pvVar2);
    *(undefined4 *)(param_1 + 0x4c0) = 0;
  }
  return;
}


