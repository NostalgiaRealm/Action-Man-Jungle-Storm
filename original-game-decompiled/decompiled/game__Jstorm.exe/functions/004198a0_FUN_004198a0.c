
/* ==== FUN_004198a0 @ 004198a0 ==== 
 * signature: int __thiscall FUN_004198a0(void * this, byte * param_1)
 * body: 004198a0-00419963
 */

int __thiscall FUN_004198a0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (param_1 != (byte *)0x0) {
    iVar4 = 0;
    pbVar5 = (byte *)((int)this + 0x58);
    pbVar2 = param_1;
    pbVar6 = pbVar5;
LAB_0041991b:
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 == *pbVar5) {
        if (bVar1 != 0) {
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0041993f;
          pbVar5 = pbVar5 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_0041991b;
        }
        iVar3 = 0;
      }
      else {
LAB_0041993f:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar6 + 8;
      pbVar2 = param_1;
      pbVar6 = pbVar5;
      if (0x15 < iVar4) {
        return -1;
      }
    } while( true );
  }
  if (*(char *)((int)this + 5) == '\0') {
    return 0;
  }
  iVar4 = 0;
  pbVar5 = (byte *)((int)this + 0x58);
  pbVar2 = (byte *)((int)this + 5);
  pbVar6 = pbVar5;
LAB_004198c8:
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 == *pbVar5) {
      if (bVar1 != 0) {
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004198ec;
        pbVar5 = pbVar5 + 2;
        pbVar2 = pbVar2 + 2;
        if (bVar1 != 0) goto LAB_004198c8;
      }
      iVar3 = 0;
    }
    else {
LAB_004198ec:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
    }
    if (iVar3 == 0) {
      return iVar4 + 1;
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar6 + 8;
    pbVar2 = (byte *)((int)this + 5);
    pbVar6 = pbVar5;
    if (0x14 < iVar4) {
      return -1;
    }
  } while( true );
}


