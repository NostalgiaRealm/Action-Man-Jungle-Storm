
/* ==== FUN_00429470 @ 00429470 ==== 
 * signature: undefined4 __thiscall FUN_00429470(void * this, undefined4 param_1)
 * body: 00429470-004295ab
 */

uint __thiscall FUN_00429470(void *this,undefined4 param_1)

{
  HANDLE hFile;
  DWORD dwMessageId;
  HLOCAL pvVar1;
  BOOL BVar2;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_510;
  LPCSTR local_50c;
  undefined4 local_508;
  CHAR local_504 [1284];
  
  local_510 = 0;
  wsprintfA(local_504,s__s_smb_00450348,param_1);
  hFile = CreateFileA(local_504,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    Arguments = (va_list *)0x0;
    lpBuffer = &local_50c;
    nSize = 0;
    dwLanguageId = 0x400;
    local_50c = (LPCSTR)0x0;
    dwMessageId = GetLastError();
    FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,(LPSTR)lpBuffer,nSize,Arguments);
    MessageBoxA((HWND)0x0,local_50c,local_504,0x40);
    pvVar1 = LocalFree(local_50c);
    return (uint)pvVar1 & 0xffffff00;
  }
  local_508 = 100;
  WriteFile(hFile,&local_508,4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xc),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xd),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xe),2,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x10),2,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x12),2,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x14),2,&local_510,(LPOVERLAPPED)0x0);
  BVar2 = CloseHandle(hFile);
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


