
/* ==== FUN_00441404 @ 00441404 ==== 
 * signature: undefined __cdecl FUN_00441404(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 00441404-00441543
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00441404(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  undefined *puVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      puVar1 = (&PTR_DAT_00451370)[param_4];
    }
    else {
      puVar1 = *(undefined **)(&DAT_004513a4 + param_4 * 4);
    }
    iVar2 = (int)(puVar1 + param_3 * 0x16d + ((int)(param_3 - 1) >> 2) + -0x63da) % 7;
    if (param_6 < iVar2) {
      iVar2 = (param_5 * 7 - iVar2) + param_6 + 1;
    }
    else {
      iVar2 = (param_5 * 7 - iVar2) + param_6 + -6;
    }
    puVar1 = puVar1 + iVar2;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_00451374 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_004513a8 + param_4 * 4);
      }
      if (iVar2 < (int)puVar1) {
        puVar1 = puVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      puVar1 = (&PTR_DAT_00451370)[param_4];
    }
    else {
      puVar1 = *(undefined **)(&DAT_004513a4 + param_4 * 4);
    }
    puVar1 = puVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_00451070 = param_3;
    DAT_00451078 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_00451074 = puVar1;
  }
  else {
    DAT_00451088 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_004512e8 + param_10) * 1000 + param_11;
    if (DAT_00451088 < 0) {
      DAT_00451088 = DAT_00451088 + 86400000;
      DAT_00451084 = puVar1 + -1;
    }
    else {
      DAT_00451084 = puVar1;
      if (86399999 < DAT_00451088) {
        DAT_00451088 = DAT_00451088 + -86400000;
        DAT_00451084 = puVar1 + 1;
      }
    }
    DAT_00451080 = param_3;
  }
  return;
}


