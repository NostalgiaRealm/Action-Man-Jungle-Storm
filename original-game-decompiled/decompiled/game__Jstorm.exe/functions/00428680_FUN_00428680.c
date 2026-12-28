
/* ==== FUN_00428680 @ 00428680 ==== 
 * signature: undefined __fastcall FUN_00428680(void * param_1)
 * body: 00428680-004288bd
 */

void __fastcall FUN_00428680(void *param_1)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  sVar2 = FUN_0040f530(&DAT_00452480,0x7d53,0xff,0,0,0x1ae,0x244,0,0,0,1);
  FUN_00439730((void *)DAT_00451d10[0x48],'\0');
  iVar3 = FUN_00408120((void *)DAT_00451d10[0x4a],0x689);
  iVar6 = *(int *)((int)param_1 + 0x68);
  *(int *)(iVar6 + 0xc) = iVar3;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    lVar1 = 1000 / (longlong)*(int *)(*(int *)(iVar3 + 0x518) + 0x1c);
    iVar4 = (int)lVar1;
    iVar3 = *(int *)(iVar6 + 0xc);
    *(char *)(iVar6 + 0x11) =
         ((char)(iVar4 / 0x1e) + ((char)((ulonglong)lVar1 >> 0x18) >> 7)) -
         (char)((longlong)iVar4 * 0x88888889 >> 0x3f);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    uVar5 = *(uint *)(*(int *)(iVar3 + 0x518) + 0x18);
    *(char *)(iVar6 + 0x10) = (char)uVar5;
    *(char *)(iVar6 + 0x15) = (char)(*(int *)(*(int *)(iVar6 + 0xc) + 0x5a4) / (int)(uVar5 & 0xff));
  }
  *(undefined1 *)(iVar6 + 0x12) = *(undefined1 *)(iVar6 + 0x11);
  *(undefined1 *)(iVar6 + 0x17) = *(undefined1 *)(iVar6 + 0x11);
  *(undefined1 *)(iVar6 + 0x16) = 0;
  if (sVar2 != 0) {
    while( true ) {
      uVar5 = FUN_0040fb80(&DAT_00452480,sVar2);
      if ((char)uVar5 == '\0') break;
      Sleep(10);
      FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    }
  }
  iVar3 = 0x14;
  iVar6 = DAT_00451d10[0x48];
  *(undefined1 *)(iVar6 + 0x154) = 1;
  *(undefined1 *)(iVar6 + 0x155) = 0;
  *(undefined4 *)(iVar6 + 0x13c) = 1;
  *(undefined4 *)(iVar6 + 0x138) = 1;
  *(undefined4 *)(iVar6 + 0x144) = 10;
  *(undefined4 *)(iVar6 + 0x140) = 10;
  *(undefined4 *)(iVar6 + 0x148) = 10;
  *(undefined1 *)(iVar6 + 0x156) = 0;
  *(undefined1 *)(iVar6 + 0x157) = 0;
  *(undefined1 *)(iVar6 + 0x158) = 0;
  *(undefined1 *)(iVar6 + 0x159) = 0;
  *(undefined4 *)(iVar6 + 0x14c) = 0;
  *(undefined4 *)(iVar6 + 0x150) = 1;
  *(undefined1 *)(iVar6 + 0x15a) = 1;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x1cc0) = 3;
  do {
    Sleep(10);
    FUN_004263a0(param_1);
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  Sleep(0x96);
  FUN_0040f530(&DAT_00452480,0x57,0xff,2,0,0x1ae,0x244,0,0,0,1);
  FUN_00439750((void *)DAT_00451d10[0x48],'\0');
  iVar6 = 0x14;
  do {
    Sleep(10);
    FUN_004263a0(param_1);
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  (**(code **)(*DAT_00451d10 + 0x54))(2);
  return;
}


