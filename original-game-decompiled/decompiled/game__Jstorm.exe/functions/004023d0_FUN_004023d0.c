
/* ==== FUN_004023d0 @ 004023d0 ==== 
 * signature: undefined4 __thiscall FUN_004023d0(void * this, undefined4 param_1)
 * body: 004023d0-00402515
 */

/* WARNING: Type propagation algorithm not settling */

uint __thiscall FUN_004023d0(void *this,undefined4 param_1)

{
  HANDLE hFile;
  DWORD dwMessageId;
  HLOCAL pvVar1;
  BOOL BVar2;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_514;
  LPCSTR local_510;
  uint local_50c [2];
  CHAR local_504 [1284];
  
  local_514 = 0;
  wsprintfA(local_504,s__s_anm_00450040,param_1);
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
  local_50c[1] = 0x6b;
  WriteFile(hFile,local_50c + 1,4,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x16),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x17),1,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x10),2,&local_514,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x12),1,&local_514,(LPOVERLAPPED)0x0);
  local_50c[0] = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    local_50c[0] = (uint)*(ushort *)(*(int *)((int)this + 0xc) + 4);
  }
  WriteFile(hFile,local_50c,4,&local_514,(LPOVERLAPPED)0x0);
  BVar2 = CloseHandle(hFile);
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


