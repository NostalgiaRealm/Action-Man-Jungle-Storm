
/* ==== FUN_00409fc0 @ 00409fc0 ==== 
 * signature: undefined4 __thiscall FUN_00409fc0(void * this, undefined4 param_1)
 * body: 00409fc0-0040a188
 */

uint __thiscall FUN_00409fc0(void *this,undefined4 param_1)

{
  int iVar1;
  HANDLE hFile;
  DWORD dwMessageId;
  HLOCAL pvVar2;
  BOOL BVar3;
  undefined2 extraout_var;
  int *piVar4;
  undefined4 *lpBuffer;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer_00;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_518;
  LPCSTR local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  CHAR local_504 [1284];
  
  local_518 = 0;
  wsprintfA(local_504,s__s_btn_00450358,param_1);
  local_50c = 0;
  hFile = CreateFileA(local_504,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    local_508 = 0x67;
    local_510 = 0;
    WriteFile(hFile,&local_508,4,&local_518,(LPOVERLAPPED)0x0);
    WriteFile(hFile,(LPCVOID)((int)this + 4),2,&local_518,(LPOVERLAPPED)0x0);
    piVar4 = (int *)((int)this + 0x1c);
    local_514 = (LPCSTR)0x9;
    do {
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        local_510 = 0;
      }
      else {
        local_510 = CONCAT22((short)((uint)iVar1 >> 0x10),*(short *)(iVar1 + 4));
        if (*(short *)(iVar1 + 4) == 0) {
          local_510 = 0xffff;
        }
      }
      WriteFile(hFile,&local_510,2,&local_518,(LPOVERLAPPED)0x0);
      piVar4 = piVar4 + 1;
      local_514 = local_514 + -1;
    } while (local_514 != (LPCSTR)0x0);
    WriteFile(hFile,(LPCVOID)((int)this + 0xc),0x10,&local_518,(LPOVERLAPPED)0x0);
    WriteFile(hFile,(char *)((int)this + 0x6d),1,&local_518,(LPOVERLAPPED)0x0);
    if ((*(char *)((int)this + 0x6d) == '\0') || (*(int *)((int)this + 0x70) == 0)) {
      lpBuffer = (undefined4 *)0x0;
    }
    else {
      local_510 = CONCAT22(extraout_var,*(undefined2 *)(*(int *)((int)this + 0x70) + 4));
      lpBuffer = &local_510;
    }
    WriteFile(hFile,lpBuffer,2,&local_518,(LPOVERLAPPED)0x0);
    WriteFile(hFile,(LPCVOID)((int)this + 0x6e),1,&local_518,(LPOVERLAPPED)0x0);
    WriteFile(hFile,&local_50c,1,&local_518,(LPOVERLAPPED)0x0);
    WriteFile(hFile,&local_50c,1,&local_518,(LPOVERLAPPED)0x0);
    BVar3 = CloseHandle(hFile);
    return CONCAT31((int3)((uint)BVar3 >> 8),1);
  }
  Arguments = (va_list *)0x0;
  lpBuffer_00 = &local_514;
  nSize = 0;
  dwLanguageId = 0x400;
  local_514 = (LPCSTR)0x0;
  dwMessageId = GetLastError();
  FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,(LPSTR)lpBuffer_00,nSize,Arguments);
  MessageBoxA((HWND)0x0,local_514,local_504,0x40);
  pvVar2 = LocalFree(local_514);
  return (uint)pvVar2 & 0xffffff00;
}


