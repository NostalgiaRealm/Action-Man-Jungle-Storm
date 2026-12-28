
/* ==== FUN_0042a720 @ 0042a720 ==== 
 * signature: undefined4 __thiscall FUN_0042a720(void * this, undefined4 param_1)
 * body: 0042a720-0042ac1c
 */

uint __thiscall FUN_0042a720(void *this,undefined4 param_1)

{
  HANDLE hFile;
  DWORD dwMessageId;
  HLOCAL pvVar1;
  BOOL BVar2;
  LPCVOID pvVar3;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_514;
  LPCSTR local_510;
  int local_50c;
  undefined4 local_508;
  CHAR local_504 [1284];
  
  local_514 = 0;
  wsprintfA(local_504,s__s_spg_00450380,param_1);
  hFile = CreateFileA(local_504,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    Arguments = (va_list *)0x0;
    lpBuffer = &local_510;
    nSize = 0;
    dwLanguageId = 0x400;
    local_510 = (LPCSTR)0x0;
    dwMessageId = GetLastError();
    FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,(LPSTR)lpBuffer,nSize,Arguments);
    MessageBoxA((HWND)0x0,local_510,local_504,0x40);
    pvVar1 = LocalFree(local_510);
    return (uint)pvVar1 & 0xffffff00;
  }
  local_508 = 0x6f;
  WriteFile(hFile,&local_508,4,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x12),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x13),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xc),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xd),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xe),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xf),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x10),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x11),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x14),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x15),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x16),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x17),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x18),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x1a),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x1c),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x1e),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x20),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x22),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x24),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x26),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x28),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x2c),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x2e),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x30),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x32),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x34),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x36),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x38),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x3a),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x3c),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x3e),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x40),2,&local_514,(LPOVERLAPPED)0x0);
  pvVar3 = (LPCVOID)((int)this + 0x44);
  local_510 = (LPCSTR)0x5;
  do {
    WriteFile(hFile,(LPCVOID)((int)pvVar3 + -2),1,&local_514,(LPOVERLAPPED)0x0);
    WriteFile(hFile,pvVar3,2,&local_514,(LPOVERLAPPED)0x0);
    pvVar3 = (LPCVOID)((int)pvVar3 + 4);
    local_510 = local_510 + -1;
  } while (local_510 != (LPCSTR)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x74),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x76),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x78),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x7a),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x7c),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x7e),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x80),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x82),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x84),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x86),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x88),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x89),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x8a),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x8c),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x8d),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x8e),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x90),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x2a),2,&local_514,(LPOVERLAPPED)0x0);
  pvVar3 = (LPCVOID)((int)this + 0x9e);
  local_510 = (LPCSTR)0x4;
  do {
    WriteFile(hFile,pvVar3,2,&local_514,(LPOVERLAPPED)0x0);
    pvVar3 = (LPCVOID)((int)pvVar3 + 2);
    local_510 = local_510 + -1;
  } while (local_510 != (LPCSTR)0x0);
  pvVar3 = (LPCVOID)((int)this + 0x56);
  local_50c = 5;
  do {
    local_510 = (LPCSTR)0x3;
    do {
      WriteFile(hFile,pvVar3,2,&local_514,(LPOVERLAPPED)0x0);
      pvVar3 = (LPCVOID)((int)pvVar3 + 2);
      local_510 = local_510 + -1;
    } while (local_510 != (LPCSTR)0x0);
    local_50c = local_50c + -1;
  } while (local_50c != 0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x92),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x94),4,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x98),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x99),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x9a),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x9c),1,&local_514,(LPOVERLAPPED)0x0);
  BVar2 = CloseHandle(hFile);
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


