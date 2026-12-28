
/* ==== FUN_004380a0 @ 004380a0 ==== 
 * signature: undefined4 __thiscall FUN_004380a0(void * this, undefined4 param_1)
 * body: 004380a0-004382aa
 */

uint __thiscall FUN_004380a0(void *this,undefined4 param_1)

{
  HANDLE hFile;
  DWORD dwMessageId;
  HLOCAL pvVar1;
  BOOL BVar2;
  LPCVOID pvVar3;
  int iVar4;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_510;
  LPCSTR local_50c;
  undefined4 local_508;
  CHAR local_504 [1284];
  
  local_510 = 0;
  wsprintfA(local_504,s__s_usi_00450368,param_1);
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
  local_508 = 0x6b;
  WriteFile(hFile,&local_508,4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xc),1,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xd4),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xd8),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xe0),2,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x48),0x10,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x68),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x70),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x78),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x80),8,&local_510,(LPOVERLAPPED)0x0);
  pvVar3 = (LPCVOID)((int)this + 0xe2);
  local_50c = (LPCSTR)0x9;
  do {
    WriteFile(hFile,pvVar3,2,&local_510,(LPOVERLAPPED)0x0);
    pvVar3 = (LPCVOID)((int)pvVar3 + 2);
    local_50c = local_50c + -1;
  } while (local_50c != (LPCSTR)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x88),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x90),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x98),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xa0),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0xa8),8,&local_510,(LPOVERLAPPED)0x0);
  pvVar3 = (LPCVOID)((int)this + 0xf4);
  iVar4 = 4;
  do {
    WriteFile(hFile,pvVar3,4,&local_510,(LPOVERLAPPED)0x0);
    pvVar3 = (LPCVOID)((int)pvVar3 + 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  BVar2 = CloseHandle(hFile);
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}


