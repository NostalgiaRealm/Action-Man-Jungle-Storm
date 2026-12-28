
/* ==== FUN_00411780 @ 00411780 ==== 
 * signature: undefined __thiscall FUN_00411780(void * this, char param_1)
 * body: 00411780-00411a7e
 */

void __thiscall FUN_00411780(void *this,char param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  
  *(undefined1 *)((int)this + 0x118) = 0;
  *(undefined1 *)((int)this + 0x119) = 0;
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 0xc))();
  }
  FUN_00411d90();
  if (*(undefined4 **)((int)this + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x28))(1);
    *(undefined4 *)((int)this + 0x28) = 0;
  }
  FUN_0043cdb0((void *)DAT_00451d10[0x48],0,0,0,0,0);
  *(undefined4 *)(DAT_00451d10[0x48] + 0x15c) = 0;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x1cb8) = 0;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x1cbc) = 0;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x1cc0) = 0;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x1cd0) = 0;
  *(undefined4 *)(DAT_00451d10[0x48] + 0x1cdc) = 0;
  FUN_0043ae10(DAT_00451d10[0x48]);
  *(undefined4 *)(DAT_00451d10[0x48] + 0x4f48) = 0;
  FUN_0043b640(DAT_00451d10[0x48]);
  FUN_0043b2e0(DAT_00451d10[0x48]);
  piVar4 = (int *)((int)this + 0x3c);
  iVar7 = 0x14;
  *(undefined1 *)(DAT_00451d10[0x48] + 0x71cc) = 0;
  iVar2 = DAT_00451d10[0x48];
  *(undefined1 *)(iVar2 + 0x154) = 0;
  *(undefined1 *)(iVar2 + 0x155) = 0;
  *(undefined4 *)(iVar2 + 0x13c) = 1;
  *(undefined4 *)(iVar2 + 0x138) = 1;
  *(undefined4 *)(iVar2 + 0x144) = 6;
  *(undefined4 *)(iVar2 + 0x140) = 6;
  *(undefined4 *)(iVar2 + 0x148) = 5;
  *(undefined1 *)(iVar2 + 0x156) = 0;
  *(undefined1 *)(iVar2 + 0x157) = 0;
  *(undefined1 *)(iVar2 + 0x158) = 0;
  *(undefined1 *)(iVar2 + 0x159) = 0;
  *(undefined4 *)(iVar2 + 0x14c) = 0;
  *(undefined4 *)(iVar2 + 0x150) = 1;
  *(undefined1 *)(iVar2 + 0x15a) = 1;
  do {
    if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar4)(1);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (param_1 == '\0') {
    FUN_00418ca0(DAT_00451d10[0x73]);
    pbVar8 = &DAT_004508f0;
    pbVar6 = (byte *)(DAT_00451d10[0x73] + 5);
    pbVar5 = pbVar6;
    do {
      bVar1 = *pbVar5;
      bVar9 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00411991:
        iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00411996;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00411991;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_00411996:
    if (iVar2 != 0) {
      pbVar8 = &DAT_004508d0;
      pbVar5 = pbVar6;
      do {
        bVar1 = *pbVar5;
        bVar9 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_004119c5:
          iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_004119ca;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar9 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_004119c5;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_004119ca:
      if (iVar2 != 0) {
        pbVar5 = &DAT_004508b8;
        do {
          bVar1 = *pbVar6;
          bVar9 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_004119f9:
            iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_004119fe;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar9 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_004119f9;
          pbVar6 = pbVar6 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar2 = 0;
LAB_004119fe:
        if (iVar2 != 0) goto LAB_00411a12;
      }
    }
    uVar3 = FUN_00419970((void *)DAT_00451d10[0x73],(byte *)0x0,'\0','\0');
    if ((char)uVar3 != '\0') {
      return;
    }
  }
  else {
    FUN_0042e5c0(DAT_00451d10[0x72]);
  }
LAB_00411a12:
  FUN_00411d90();
  if ((param_1 == '\0') && (*(char *)(DAT_00451d10[0x73] + 5) != 'R')) {
    (**(code **)(*DAT_00451d10 + 0x48))(4,1);
    *(undefined4 *)((int)this + 0x38) = 0;
    return;
  }
  FUN_0042e760(DAT_00451d10[0x72]);
  (**(code **)(*DAT_00451d10 + 0x48))(*(undefined4 *)(DAT_00451d10[0x73] + 0x18),1);
  *(undefined4 *)((int)this + 0x38) = 0;
  return;
}


