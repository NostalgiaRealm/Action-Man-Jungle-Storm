
/* ==== FUN_00418b90 @ 00418b90 ==== 
 * signature: undefined __fastcall FUN_00418b90(int param_1)
 * body: 00418b90-00418c9c
 */

void __fastcall FUN_00418b90(int param_1)

{
  HANDLE hFile;
  LPCVOID lpBuffer;
  LPCVOID lpBuffer_00;
  DWORD local_18;
  LPCVOID local_14;
  LPCVOID local_10;
  int local_c;
  undefined4 local_8;
  LPCVOID local_4;
  
  local_18 = 0;
  hFile = CreateFileA(s_Score_mystery_00450ae4,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                      (HANDLE)0x0);
  if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
    local_8 = 0x68;
    WriteFile(hFile,&local_8,4,&local_18,(LPOVERLAPPED)0x0);
    local_4 = (LPCVOID)(param_1 + 0x14);
    local_10 = (LPCVOID)(param_1 + 0x370);
    local_14 = (LPCVOID)(param_1 + 0x108);
    lpBuffer_00 = (LPCVOID)(param_1 + 0x2c0);
    lpBuffer = (LPCVOID)(param_1 + 0x58);
    local_c = 0x16;
    do {
      WriteFile(hFile,local_4,4,&local_18,(LPOVERLAPPED)0x0);
      WriteFile(hFile,lpBuffer,8,&local_18,(LPOVERLAPPED)0x0);
      WriteFile(hFile,local_14,0x14,&local_18,(LPOVERLAPPED)0x0);
      WriteFile(hFile,lpBuffer_00,4,&local_18,(LPOVERLAPPED)0x0);
      WriteFile(hFile,local_10,1,&local_18,(LPOVERLAPPED)0x0);
      lpBuffer = (LPCVOID)((int)lpBuffer + 8);
      lpBuffer_00 = (LPCVOID)((int)lpBuffer_00 + 4);
      local_14 = (LPCVOID)((int)local_14 + 0x14);
      local_10 = (LPCVOID)((int)local_10 + 1);
      local_c = local_c + -1;
    } while (local_c != 0);
    CloseHandle(hFile);
  }
  return;
}


