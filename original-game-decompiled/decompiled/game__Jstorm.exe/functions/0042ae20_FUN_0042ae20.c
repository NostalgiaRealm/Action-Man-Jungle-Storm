
/* ==== FUN_0042ae20 @ 0042ae20 ==== 
 * signature: undefined4 __thiscall FUN_0042ae20(void * this, undefined4 param_1)
 * body: 0042ae20-0042af66
 */

uint __thiscall FUN_0042ae20(void *this,undefined4 param_1)

{
  HANDLE hFile;
  DWORD dwMessageId;
  HLOCAL pvVar1;
  BOOL BVar2;
  LPCVOID lpBuffer;
  int iVar3;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer_00;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_510;
  LPCSTR local_50c;
  undefined4 local_508;
  CHAR local_504 [1284];
  
  local_510 = 0;
  wsprintfA(local_504,s__s_snd_00450388,param_1);
  hFile = CreateFileA(local_504,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    Arguments = (va_list *)0x0;
    lpBuffer_00 = &local_50c;
    nSize = 0;
    dwLanguageId = 0x400;
    local_50c = (LPCSTR)0x0;
    dwMessageId = GetLastError();
    FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,(LPSTR)lpBuffer_00,nSize,Arguments);
    MessageBoxA((HWND)0x0,local_50c,local_504,0x40);
    pvVar1 = LocalFree(local_50c);
    return (uint)pvVar1 & 0xffffff00;
  }
  local_508 = 0x68;
  WriteFile(hFile,&local_508,4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x30),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x34),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x35),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x36),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x37),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x2c),2,&local_510,(LPOVERLAPPED)0x0);
  lpBuffer = (LPCVOID)((int)this + 0xc);
  iVar3 = 0x10;
  do {
    WriteFile(hFile,lpBuffer,2,&local_510,(LPOVERLAPPED)0x0);
    lpBuffer = (LPCVOID)((int)lpBuffer + 2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  BVar2 = CloseHandle(hFile);
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


