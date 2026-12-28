
/* ==== FUN_0043ef70 @ 0043ef70 ==== 
 * signature: bool __thiscall FUN_0043ef70(void * this, uint * param_1, int param_2, undefined4 param_3, int param_4, DWORD param_5)
 * body: 0043ef70-0043f146
 */

bool __thiscall
FUN_0043ef70(void *this,uint *param_1,int param_2,undefined4 param_3,int param_4,DWORD param_5)

{
  DWORD *pDVar1;
  char cVar2;
  HANDLE pvVar3;
  uint *puVar4;
  char *pcVar5;
  SIZE_T dwBytes;
  HANDLE hHeap;
  LPVOID pvVar6;
  uint uVar7;
  DWORD DVar8;
  bool local_509;
  DWORD local_508;
  uint local_504 [321];
  
  pvVar6 = *(LPVOID *)this;
  if ((pvVar6 != (LPVOID)0x0) && (*(char *)((int)this + 0xc) == '\0')) {
    DVar8 = 0;
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,DVar8,pvVar6);
  }
  pDVar1 = (DWORD *)((int)this + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *pDVar1 = 0;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_4 != 0) {
    *(int *)this = param_4;
    *(int *)((int)this + 8) = param_4;
    *pDVar1 = param_5;
    *(undefined1 *)((int)this + 0xc) = 1;
    return true;
  }
  if ((DAT_0045009d == '\0') || (param_2 < 0)) {
    local_508 = 0;
    pvVar3 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                         (HANDLE)0x0);
    if (pvVar3 == (HANDLE)0xffffffff) {
      return false;
    }
    DVar8 = GetFileSize(pvVar3,(LPDWORD)0x0);
    *pDVar1 = DVar8;
    if (DVar8 == 0xffffffff) {
      *pDVar1 = 0;
    }
    local_509 = DVar8 != 0xffffffff;
    if (*pDVar1 != 0) {
      dwBytes = *pDVar1 + 0x10;
      DVar8 = 0;
      hHeap = GetProcessHeap();
      pvVar6 = HeapAlloc(hHeap,DVar8,dwBytes);
      *(LPVOID *)this = pvVar6;
      *(LPVOID *)((int)this + 8) = pvVar6;
      *(undefined1 *)((int)this + 0xc) = 0;
    }
    if (*(LPVOID *)this == (LPVOID)0x0) {
      local_509 = false;
    }
    else {
      ReadFile(pvVar3,*(LPVOID *)this,*pDVar1,&local_508,(LPOVERLAPPED)0x0);
    }
    CloseHandle(pvVar3);
    return local_509;
  }
  FUN_00441d90(param_1);
  _strncpy((char *)local_504,(char *)(*(int *)(DAT_00451d10 + 0x130) + 0x50 + param_2 * 0x100),0x504
          );
  FUN_00441d90(local_504);
  puVar4 = FUN_00441d10(param_1,(char *)local_504);
  if (puVar4 == (uint *)0x0) {
    return false;
  }
  uVar7 = 0xffffffff;
  pcVar5 = (char *)((int)*(void **)(DAT_00451d10 + 0x130) + param_2 * 0x100 + 0x50);
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = FUN_00424c40(*(void **)(DAT_00451d10 + 0x130),param_2,(char *)((int)puVar4 + ~uVar7),
                        pDVar1);
  *(char **)this = pcVar5;
  *(char **)((int)this + 8) = pcVar5;
  return pcVar5 != (char *)0x0;
}


