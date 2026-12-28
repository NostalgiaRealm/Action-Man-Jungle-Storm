
/* ==== FUN_004104d0 @ 004104d0 ==== 
 * signature: undefined __fastcall FUN_004104d0(int param_1)
 * body: 004104d0-004105c7
 */

void __fastcall FUN_004104d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x5a0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    FUN_004137f0(*(void **)(param_1 + 0x124),*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),0,0,
                 iVar2,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18),
                 *(int *)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int *)(param_1 + 0x150),
                 *(int *)(param_1 + 0x154),'\0','\0','\0');
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
  }
  Sleep(0x96);
  FUN_00439730(*(void **)(DAT_00451d10 + 0x120),'\0');
  FUN_00408ec0(0);
  FUN_004105d0(*(void **)(DAT_00451d10 + 0x1c4),'\0');
  return;
}


