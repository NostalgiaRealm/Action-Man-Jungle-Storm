
/* ==== FUN_0041f690 @ 0041f690 ==== 
 * signature: undefined __thiscall FUN_0041f690(void * this, byte * param_1)
 * body: 0041f690-0041f8d4
 */

void __thiscall FUN_0041f690(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  char *_Source;
  int iVar11;
  char local_1c8;
  undefined4 local_1c7;
  CHAR local_100 [256];
  
  *(undefined1 *)((int)this + 0x3d) = 1;
  FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
  local_1c8 = DAT_00452260;
  puVar7 = &local_1c7;
  for (iVar5 = 0x31; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  _strncpy(&local_1c8,(char *)param_1,200);
  pbVar6 = &DAT_004508c0;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0041f72a:
      iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0041f72f;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0041f72a;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_0041f72f:
  if (iVar5 == 0) {
    _Source = &DAT_004508f0;
  }
  else {
    pbVar6 = &DAT_004508b8;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_0041f76e:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0041f773;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_0041f76e;
      pbVar2 = pbVar2 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_0041f773:
    if (iVar5 != 0) {
      pbVar2 = &DAT_004508b0;
      do {
        bVar1 = *param_1;
        bVar10 = bVar1 < *pbVar2;
        if (bVar1 != *pbVar2) {
LAB_0041f7a6:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f7ab;
        }
        if (bVar1 == 0) break;
        bVar1 = param_1[1];
        bVar10 = bVar1 < pbVar2[1];
        if (bVar1 != pbVar2[1]) goto LAB_0041f7a6;
        param_1 = param_1 + 2;
        pbVar2 = pbVar2 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0041f7ab:
      if (iVar5 != 0) goto LAB_0041f7c6;
    }
    _Source = &DAT_004508d0;
  }
  _strncpy(&local_1c8,_Source,200);
LAB_0041f7c6:
  iVar5 = 2;
  do {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    iVar11 = 1;
    piVar3 = (int *)FUN_004087f0();
    FUN_0040e390(piVar3,iVar11);
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
    Sleep(0x1e);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  pbVar2 = (byte *)((int)this + 0x6c);
  _strncpy((char *)pbVar2,&local_1c8,0x100);
  FUN_00410070(*(int *)(DAT_00451d10 + 0x1bc));
  iVar5 = 0;
  pbVar8 = (byte *)((int)*(void **)(DAT_00451d10 + 0x1cc) + 0x58);
  pbVar6 = pbVar2;
  pbVar9 = pbVar8;
LAB_0041f850:
  do {
    bVar1 = *pbVar6;
    bVar10 = bVar1 < *pbVar8;
    if (bVar1 == *pbVar8) {
      if (bVar1 != 0) {
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f874;
        pbVar8 = pbVar8 + 2;
        pbVar6 = pbVar6 + 2;
        if (bVar1 != 0) goto LAB_0041f850;
      }
      iVar11 = 0;
    }
    else {
LAB_0041f874:
      iVar11 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
    }
    if (iVar11 == 0) goto LAB_0041f889;
    iVar5 = iVar5 + 1;
    pbVar8 = pbVar9 + 8;
    pbVar6 = pbVar2;
    pbVar9 = pbVar8;
    if (0x15 < iVar5) {
      iVar5 = -1;
LAB_0041f889:
      uVar4 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),iVar5);
      wsprintfA(local_100,s_Intro_Island_d_00450b00,uVar4);
      *(undefined1 *)((int)this + 0x16c) = 1;
      FUN_00408df0(local_100);
      return;
    }
  } while( true );
}


