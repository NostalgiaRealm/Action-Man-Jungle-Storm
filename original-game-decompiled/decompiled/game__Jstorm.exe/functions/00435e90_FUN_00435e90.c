
/* ==== FUN_00435e90 @ 00435e90 ==== 
 * signature: undefined __fastcall FUN_00435e90(int param_1)
 * body: 00435e90-00435f8a
 */

void __fastcall FUN_00435e90(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
  iVar1 = *(int *)(param_1 + 0x1c8);
  *(undefined1 *)(param_1 + 0x3d) = 1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x5a0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    FUN_00408820(*(void **)(param_1 + 0x1c8),0,0,iVar2,
                 *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18),
                 *(int *)(param_1 + 0x1cc),*(int *)(param_1 + 0x1d0),*(int *)(param_1 + 0x1d4),
                 *(int *)(param_1 + 0x1d8),(int *)0x0,'\0','\0');
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  }
  Sleep(0x96);
  FUN_00410070(DAT_00451d10[0x6f]);
  (**(code **)(*DAT_00451d10 + 0x54))(9);
  return;
}


