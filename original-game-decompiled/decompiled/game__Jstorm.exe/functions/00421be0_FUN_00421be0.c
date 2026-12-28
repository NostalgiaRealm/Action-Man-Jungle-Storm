
/* ==== FUN_00421be0 @ 00421be0 ==== 
 * signature: uint __thiscall FUN_00421be0(void * this, HANDLE param_1)
 * body: 00421be0-00421c89
 */

uint __thiscall FUN_00421be0(void *this,HANDLE param_1)

{
  uint uVar1;
  DWORD local_8;
  uint local_4;
  
  local_4 = 0;
  local_8 = 0;
  WriteFile(param_1,(LPCVOID)((int)this + 8),2,&local_8,(LPOVERLAPPED)0x0);
  WriteFile(param_1,(LPCVOID)((int)this + 10),2,&local_8,(LPOVERLAPPED)0x0);
  WriteFile(param_1,(LPCVOID)((int)this + 0xc),1,&local_8,(LPOVERLAPPED)0x0);
  WriteFile(param_1,(LPCVOID)((int)this + 0xd),1,&local_8,(LPOVERLAPPED)0x0);
  if (*(int *)((int)this + 4) != 0) {
    local_4 = (uint)*(ushort *)(*(int *)((int)this + 4) + 4);
    uVar1 = WriteFile(param_1,&local_4,4,&local_8,(LPOVERLAPPED)0x0);
    return uVar1 & 0xffffff00;
  }
  uVar1 = WriteFile(param_1,(LPCVOID)((int)this + 4),4,&local_8,(LPOVERLAPPED)0x0);
  return uVar1 & 0xffffff00;
}


