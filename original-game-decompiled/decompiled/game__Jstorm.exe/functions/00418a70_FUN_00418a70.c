
/* ==== FUN_00418a70 @ 00418a70 ==== 
 * signature: undefined __fastcall FUN_00418a70(int param_1)
 * body: 00418a70-00418b86
 */

void __fastcall FUN_00418a70(int param_1)

{
  HANDLE hFile;
  LPVOID lpBuffer;
  LPVOID lpBuffer_00;
  DWORD local_18;
  LPVOID local_14;
  LPVOID local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_18 = 0;
  local_4 = param_1;
  hFile = CreateFileA(s_Score_mystery_00450ae4,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                      (HANDLE)0x0);
  if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
    local_c = 0;
    ReadFile(hFile,&local_c,4,&local_18,(LPOVERLAPPED)0x0);
    if (local_c == 0x68) {
      local_10 = (LPVOID)(param_1 + 0x370);
      local_14 = (LPVOID)(param_1 + 0x108);
      lpBuffer = (LPVOID)(param_1 + 0x2c0);
      lpBuffer_00 = (LPVOID)(param_1 + 0x58);
      local_8 = 0x16;
      do {
        ReadFile(hFile,(LPVOID)(local_4 + 0x14),4,&local_18,(LPOVERLAPPED)0x0);
        ReadFile(hFile,lpBuffer_00,8,&local_18,(LPOVERLAPPED)0x0);
        ReadFile(hFile,local_14,0x14,&local_18,(LPOVERLAPPED)0x0);
        ReadFile(hFile,lpBuffer,4,&local_18,(LPOVERLAPPED)0x0);
        ReadFile(hFile,local_10,1,&local_18,(LPOVERLAPPED)0x0);
        lpBuffer_00 = (LPVOID)((int)lpBuffer_00 + 8);
        lpBuffer = (LPVOID)((int)lpBuffer + 4);
        local_14 = (LPVOID)((int)local_14 + 0x14);
        local_10 = (LPVOID)((int)local_10 + 1);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_8 = 0;
      param_1 = local_4;
    }
    *(undefined1 *)(param_1 + 4) = 0;
    CloseHandle(hFile);
  }
  return;
}


