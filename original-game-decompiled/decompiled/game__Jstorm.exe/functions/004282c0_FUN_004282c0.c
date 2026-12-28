
/* ==== FUN_004282c0 @ 004282c0 ==== 
 * signature: undefined __fastcall FUN_004282c0(int param_1)
 * body: 004282c0-00428422
 */

void __fastcall FUN_004282c0(int param_1)

{
  int *piVar1;
  int dy;
  tagRECT local_20;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00411b90(*(void **)(DAT_00451d10 + 0x1c0),*(int **)(param_1 + 0x1cc));
  dy = 1;
  FUN_00411c50(*(void **)(DAT_00451d10 + 0x1c0),*(int **)(param_1 + 0x1cc),'\x01');
  local_8 = 0x280;
  local_20.right = 0x280;
  local_10 = 0;
  local_c = 0x19a;
  local_4 = 0x1e0;
  local_20.left = 0;
  local_20.top = 1;
  local_20.bottom = 0x47;
  FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
  while (local_20.bottom < 0x1e0) {
    piVar1 = (int *)FUN_004087f0();
    (**(code **)(*piVar1 + 0x14))(piVar1,&local_20,*(undefined4 *)(param_1 + 0x1cc),&local_10);
    piVar1 = (int *)FUN_004087f0();
    (**(code **)(*piVar1 + 0x14))
              (piVar1,&stack0xffffffb8,*(undefined4 *)(param_1 + 0x1cc),&stack0xffffffb8,0x1000000,0
              );
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\x01');
    Sleep(5);
    OffsetRect(&local_20,0,dy);
    if (local_20.bottom < 0x155) {
      if (dy < 0x24) {
        dy = dy * 2;
      }
      else {
        dy = 0x23;
      }
    }
    else {
      dy = dy - dy / 2;
      if (dy < 2) {
        dy = 2;
      }
    }
  }
  return;
}


