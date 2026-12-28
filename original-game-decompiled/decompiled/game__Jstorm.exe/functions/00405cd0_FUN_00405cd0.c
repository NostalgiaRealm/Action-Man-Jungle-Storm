
/* ==== FUN_00405cd0 @ 00405cd0 ==== 
 * signature: undefined __thiscall FUN_00405cd0(void * this, char param_1)
 * body: 00405cd0-00405e71
 */

void __thiscall FUN_00405cd0(void *this,char param_1)

{
  int iVar1;
  HWND hWnd;
  DWORD DVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort in_FPUControlWord;
  WINDOWPLACEMENT *lpwndpl;
  WINDOWPLACEMENT local_38;
  uint local_c;
  uint local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x50))();
  do {
    if ((iVar1 == 9) || (param_1 != '\0')) {
      return;
    }
    local_c = 0;
    local_8 = (uint)in_FPUControlWord;
    if (((in_FPUControlWord & 0x300) != 0) ||
       ((((byte)in_FPUControlWord & 0x3f) != 0x3f || ((in_FPUControlWord & 0xc00) != 0)))) {
      local_c = in_FPUControlWord & 0xfffff0ff | 0x3f;
      in_FPUControlWord = (ushort)local_c;
    }
    if (*(int *)((int)this + 0x14) != 9) {
      FUN_0040f830(&DAT_00452480);
    }
    (**(code **)(*(int *)this + 0x20))();
    lpwndpl = &local_38;
    local_38.length = 0x2c;
    hWnd = (HWND)(**(code **)(*(int *)this + 0x14))();
    GetWindowPlacement(hWnd,lpwndpl);
    switch(local_38.showCmd) {
    case 0:
    case 2:
    case 6:
    case 7:
    case 0xb:
      (**(code **)(*(int *)this + 0x24))();
      break;
    default:
      if (*(char *)((int)this + 0x152) != '\0') {
        if (*(char *)((int)this + 0x153) == '\0') {
          iVar1 = (**(code **)(*(int *)this + 0x50))();
          if (iVar1 == 7) {
            FUN_00416ef0(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38));
            FUN_00411610(*(LARGE_INTEGER **)(DAT_00451d10 + 0x1c4));
          }
          (**(code **)(*(int *)this + 0x20))();
          break;
        }
        if (DAT_00452244 < 1) {
          *(undefined1 *)((int)this + 0x153) = 0;
        }
        else {
          DAT_00452244 = DAT_00452244 + -1;
        }
      }
      iVar1 = (**(code **)(*(int *)this + 0x50))();
      if (iVar1 != 0) {
        if (iVar1 == 7) {
          (**(code **)(*(int *)this + 0xe4))();
        }
        else if (iVar1 != 9) {
          (**(code **)(*(int *)this + 0xe8))();
        }
      }
      iVar1 = (**(code **)(*(int *)this + 0x50))();
      if (((iVar1 != 7) && (*(char *)((int)this + 0x1c) != '\0')) &&
         (DVar2 = GetTickCount(), uVar4 = *(int *)((int)this + 0x20) - DVar2,
         uVar5 = (int)uVar4 >> 0x1f, 10 < (int)((uVar4 ^ uVar5) - uVar5))) {
        iVar1 = *(int *)this;
        *(undefined1 *)((int)this + 0x1c) = 0;
        uVar3 = (**(code **)(iVar1 + 0x5c))(0);
        (**(code **)(iVar1 + 0x48))(uVar3);
      }
      iVar1 = *(int *)((int)this + 0x124);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1e) != '\0')) {
        FUN_004233e0(iVar1);
      }
    }
    iVar1 = (**(code **)(*(int *)this + 0x50))();
  } while( true );
}


