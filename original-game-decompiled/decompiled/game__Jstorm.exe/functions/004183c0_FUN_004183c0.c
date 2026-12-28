
/* ==== FUN_004183c0 @ 004183c0 ==== 
 * signature: undefined1 __thiscall FUN_004183c0(void * this, char * param_1)
 * body: 004183c0-004185aa
 */

undefined1 __thiscall FUN_004183c0(void *this,char *param_1)

{
  char cVar1;
  HANDLE hFile;
  DWORD dwMessageId;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  LPCVOID lpBuffer;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer_00;
  DWORD nSize;
  va_list *Arguments;
  DWORD local_510;
  undefined1 local_509;
  LPCSTR local_508;
  char local_504 [1284];
  
  local_510 = 0;
  local_509 = 1;
  _strncpy(local_504,param_1,0x504);
  uVar3 = 0xffffffff;
  pcVar7 = &DAT_00450a6c;
  do {
    pcVar9 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar7 = local_504;
  do {
    pcVar8 = pcVar7;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar3;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  hFile = CreateFileA(local_504,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    Arguments = (va_list *)0x0;
    lpBuffer_00 = &local_508;
    nSize = 0;
    dwLanguageId = 0x400;
    local_508 = (LPCSTR)0x0;
    dwMessageId = GetLastError();
    FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,(LPSTR)lpBuffer_00,nSize,Arguments);
    MessageBoxA((HWND)0x0,local_508,local_504,0x40);
    LocalFree(local_508);
    return 0;
  }
  WriteFile(hFile,(LPCVOID)((int)this + 0xc),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x80),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x10),2,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x12),2,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x14),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x18),4,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x1c),4,&local_510,(LPOVERLAPPED)0x0);
  lpBuffer = (LPCVOID)((int)this + 0x48);
  local_508 = (LPCSTR)0xa;
  do {
    WriteFile(hFile,(LPCVOID)((int)lpBuffer + -0x28),4,&local_510,(LPOVERLAPPED)0x0);
    WriteFile(hFile,lpBuffer,4,&local_510,(LPOVERLAPPED)0x0);
    lpBuffer = (LPCVOID)((int)lpBuffer + 4);
    local_508 = local_508 + -1;
  } while (local_508 != (LPCSTR)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x8c),8,&local_510,(LPOVERLAPPED)0x0);
  WriteFile(hFile,(LPCVOID)((int)this + 0x11c),7,&local_510,(LPOVERLAPPED)0x0);
  iVar4 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    puVar6 = (undefined4 *)((int)this + 0x9c);
    do {
      if (((void *)*puVar6 != (void *)0x0) &&
         (uVar2 = FUN_00422f10((void *)*puVar6,hFile), (char)uVar2 == '\0')) {
        local_509 = 0;
        break;
      }
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 < *(int *)((int)this + 0x14));
  }
  CloseHandle(hFile);
  return local_509;
}


