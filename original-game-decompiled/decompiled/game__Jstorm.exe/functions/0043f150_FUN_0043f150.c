
/* ==== FUN_0043f150 @ 0043f150 ==== 
 * signature: undefined __fastcall FUN_0043f150(int * param_1)
 * body: 0043f150-0043f189
 */

void __fastcall FUN_0043f150(int *param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  lpMem = (LPVOID)*param_1;
  if ((lpMem != (LPVOID)0x0) && ((char)param_1[3] == '\0')) {
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,lpMem);
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


