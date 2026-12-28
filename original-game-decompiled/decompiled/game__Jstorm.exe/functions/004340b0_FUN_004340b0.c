
/* ==== FUN_004340b0 @ 004340b0 ==== 
 * signature: undefined __fastcall FUN_004340b0(int * param_1)
 * body: 004340b0-00434235
 */

void __fastcall FUN_004340b0(int *param_1)

{
  BOOL BVar1;
  uint uVar2;
  tagPOINT local_8;
  
  if (param_1[0x7c] == 0) {
    BVar1 = GetCursorPos(&local_8);
    if (BVar1 != 0) {
      FUN_00436350(param_1,local_8.x,local_8.y);
    }
    if (((char)param_1[0x2e] == '\0') && (*(short *)((int)param_1 + 0xc6) != 0)) {
      uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0xc6));
      if ((char)uVar2 == '\0') {
        *(undefined2 *)((int)param_1 + 0xc6) = 0;
      }
    }
    if (((char)param_1[0x45] == '\0') && (*(short *)((int)param_1 + 0x122) != 0)) {
      uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x122));
      if ((char)uVar2 == '\0') {
        *(undefined2 *)((int)param_1 + 0x122) = 0;
      }
    }
    if (((char)param_1[0x4e] == '\0') && (*(short *)((int)param_1 + 0x146) != 0)) {
      uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x146));
      if ((char)uVar2 == '\0') {
        *(undefined2 *)((int)param_1 + 0x146) = 0;
      }
    }
    if (((char)param_1[0x57] == '\0') && (*(short *)((int)param_1 + 0x16a) != 0)) {
      uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x16a));
      if ((char)uVar2 == '\0') {
        *(undefined2 *)((int)param_1 + 0x16a) = 0;
      }
    }
    if (((char)param_1[0x60] == '\0') && (*(short *)((int)param_1 + 0x18e) != 0)) {
      uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x18e));
      if ((char)uVar2 == '\0') {
        *(undefined2 *)((int)param_1 + 0x18e) = 0;
      }
    }
    if (((char)param_1[0x69] == '\0') && (*(short *)((int)param_1 + 0x1b2) != 0)) {
      uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x1b2));
      if ((char)uVar2 == '\0') {
        *(undefined2 *)((int)param_1 + 0x1b2) = 0;
      }
    }
    if ((short)param_1[0x28] != 0) {
      uVar2 = FUN_0040fb80(&DAT_00452480,(short)param_1[0x28]);
      if ((char)uVar2 != '\0') {
        *(undefined2 *)(param_1 + 0x28) = 0;
      }
    }
    (**(code **)(*param_1 + 0x18))(0);
  }
  else if (*(char *)(*(int *)(DAT_00451d10 + 0x120) + 0xb8) == '\0') {
    InvalidateRect((HWND)param_1[2],(RECT *)0x0,0);
    return;
  }
  return;
}


