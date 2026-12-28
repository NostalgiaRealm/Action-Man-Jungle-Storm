
/* ==== FUN_00422f10 @ 00422f10 ==== 
 * signature: undefined4 __thiscall FUN_00422f10(void * this, HANDLE param_1)
 * body: 00422f10-00422fbe
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00422f10(void *this,HANDLE param_1)

{
  int *lpBuffer;
  HANDLE pvVar1;
  int iVar2;
  int iVar3;
  DWORD local_8 [2];
  
  pvVar1 = param_1;
  local_8[0] = 0;
  local_8[1] = 0x6b;
  WriteFile(param_1,local_8 + 1,4,local_8,(LPOVERLAPPED)0x0);
  lpBuffer = (int *)((int)this + 0xc);
  WriteFile(param_1,lpBuffer,4,local_8,(LPOVERLAPPED)0x0);
  WriteFile(param_1,(LPCVOID)((int)this + 0x20),2,local_8,(LPOVERLAPPED)0x0);
  WriteFile(param_1,(LPCVOID)((int)this + 0x22),2,local_8,(LPOVERLAPPED)0x0);
  WriteFile(param_1,(LPCVOID)((int)this + 0x38),1,local_8,(LPOVERLAPPED)0x0);
  iVar2 = *lpBuffer;
  iVar3 = 0;
  if (0 < iVar2) {
    param_1 = (HANDLE)0x0;
    do {
      FUN_00421be0((void *)((int)param_1 + *(int *)((int)this + 0x14)),pvVar1);
      iVar2 = *lpBuffer;
      iVar3 = iVar3 + 1;
      param_1 = (HANDLE)((int)param_1 + 0x10);
    } while (iVar3 < iVar2);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


