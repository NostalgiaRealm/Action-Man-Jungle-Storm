
/* ==== FUN_00427ff0 @ 00427ff0 ==== 
 * signature: undefined __fastcall FUN_00427ff0(int param_1)
 * body: 00427ff0-004282be
 */

void __fastcall FUN_00427ff0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int unaff_ESI;
  int iVar3;
  int iVar4;
  tagRECT local_40;
  undefined4 local_30;
  int local_2c;
  tagRECT local_28;
  undefined4 local_18;
  int local_14;
  
  local_40.top = 0x199;
  local_2c = 0x199;
  local_40.left = 0x78;
  local_40.right = 0x280;
  local_40.bottom = 0x1df;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = 0x280;
  local_14 = 0x47;
  local_30 = 0;
  local_28.left = 0x280;
  local_28.top = 0x1e0;
  piVar1 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
  FUN_00408bb0(*(void **)(param_1 + 0x6c),*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c),
               *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x28),
               *(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),0,piVar1);
  FUN_00408890(*(void **)(param_1 + 0x134),*(int *)(param_1 + 0x138),*(int *)(param_1 + 0x13c),
               *(int *)(param_1 + 0x140),*(int *)(param_1 + 0x144),0,piVar1,'\0','\0');
  iVar3 = 1;
  while (-1 < local_40.top) {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar2 = (int *)FUN_004087f0();
    iVar4 = 0;
    (**(code **)(*piVar2 + 0x14))(piVar2,&local_30,piVar1,&local_28.right);
    FUN_0042eb60(*(void **)(DAT_00451d10 + 0x1c8),*(int **)(param_1 + 0x1cc),0,0,0x280,0x46,'\x01');
    SetRect(&local_28,0x78,0,0x280,unaff_ESI - iVar4);
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar2 = (int *)FUN_004087f0();
    (**(code **)(*piVar2 + 0x14))
              (piVar2,&stack0xffffffa8,*(undefined4 *)(param_1 + 0x1cc),&local_28,0x1000000,0);
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
    Sleep(5);
    OffsetRect(&local_40,0,-iVar3);
    local_14 = local_14 + iVar3;
    local_2c = local_2c - iVar3;
    if (local_40.top < 0x8c) {
      iVar3 = iVar3 - iVar3 / 2;
      if (iVar3 < 2) {
        iVar3 = 2;
      }
    }
    else if (iVar3 < 0x24) {
      iVar3 = iVar3 * 2;
    }
    else {
      iVar3 = 0x23;
    }
  }
  if ((DAT_00450b10 != '\0') && (*(char *)(param_1 + 0xc2) != '\0')) {
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    while( true ) {
      iVar4 = *(int *)(param_1 + 0xdc);
      if (*(int *)(iVar4 + 0x518) == 0) {
        FUN_004128f0(iVar4);
      }
      if (*(int *)(*(int *)(iVar4 + 0x518) + 0x18) <= iVar3) break;
      FUN_00408890(*(void **)(param_1 + 0xdc),*(int *)(param_1 + 0xe0),*(int *)(param_1 + 0xe4),
                   *(int *)(param_1 + 0xe8),*(int *)(param_1 + 0xec),iVar3,(int *)0x0,'\0','\0');
      FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
      Sleep(0x28);
      iVar3 = iVar3 + 1;
    }
  }
  return;
}


