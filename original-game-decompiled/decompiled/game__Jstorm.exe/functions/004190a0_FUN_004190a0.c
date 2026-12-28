
/* ==== FUN_004190a0 @ 004190a0 ==== 
 * signature: char __thiscall FUN_004190a0(void * this, undefined4 param_1)
 * body: 004190a0-00419698
 */

char __thiscall FUN_004190a0(void *this,undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  bool bVar10;
  
  switch(param_1) {
  case 1:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x11c);
    break;
  case 2:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x180);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419276:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0041927b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419276;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0041927b:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x194);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_004192bd:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004192c2;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_004192bd;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_004192c2:
    pbVar2 = (byte *)((int)this + 0x1bc);
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar5 = pbVar2;
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419308:
        iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0041930d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419308;
      pbVar5 = pbVar5 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar7 = 0;
LAB_0041930d:
    pcVar9 = s_ACTIONMBP_00450af4;
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_0041934d:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00419352;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_0041934d;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00419352:
    pcVar9 = s_ACTIONMBP_00450af4;
    cVar8 = (iVar3 == 0) + (iVar6 == 0) + (iVar7 == 0) + (iVar4 == 0);
    pbVar2 = (byte *)((int)this + 0x1d0);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_004193b4:
        return cVar8 + (1 - bVar10 == (uint)(bVar10 != 0));
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_004193b4;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    return cVar8 + '\x01';
  case 3:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x1e4);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419405:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0041940a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419405;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0041940a:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x1f8);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_0041944c:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00419451;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_0041944c;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00419451:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x20c);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419494:
        iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00419499;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419494;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar7 = 0;
LAB_00419499:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x220);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_004194dc:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004194e1;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_004194dc;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_004194e1:
    pcVar9 = s_ACTIONMBP_00450af4;
    cVar8 = (iVar3 == 0) + (iVar6 == 0) + (iVar7 == 0) + (iVar4 == 0);
    pbVar2 = (byte *)((int)this + 0x234);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419543:
        return cVar8 + (1 - bVar10 == (uint)(bVar10 != 0));
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419543;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    return cVar8 + '\x01';
  case 4:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x248);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419594:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00419599;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419594;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00419599:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x25c);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_004195db:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004195e0;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_004195db;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_004195e0:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x270);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00419623:
        iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00419628;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00419623;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar7 = 0;
LAB_00419628:
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar2 = (byte *)((int)this + 0x2ac);
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_0041966f:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00419674;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_0041966f;
      pbVar2 = pbVar2 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00419674:
    return (iVar3 == 0) + (iVar6 == 0) + (iVar7 == 0) + (iVar4 == 0);
  default:
    return '\0';
  }
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_004190e7:
      iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_004190ec;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_004190e7;
    pbVar2 = pbVar2 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004190ec:
  pcVar9 = s_ACTIONMBP_00450af4;
  pbVar2 = (byte *)((int)this + 0x130);
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_0041912e:
      iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_00419133;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_0041912e;
    pbVar2 = pbVar2 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_00419133:
  pcVar9 = s_ACTIONMBP_00450af4;
  pbVar2 = (byte *)((int)this + 0x144);
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00419176:
      iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_0041917b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00419176;
    pbVar2 = pbVar2 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar7 = 0;
LAB_0041917b:
  pcVar9 = s_ACTIONMBP_00450af4;
  pbVar2 = (byte *)((int)this + 0x158);
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_004191be:
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_004191c3;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_004191be;
    pbVar2 = pbVar2 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004191c3:
  pcVar9 = s_ACTIONMBP_00450af4;
  cVar8 = (iVar3 == 0) + (iVar6 == 0) + (iVar7 == 0) + (iVar4 == 0);
  pbVar2 = (byte *)((int)this + 0x16c);
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00419225:
      return cVar8 + (1 - bVar10 == (uint)(bVar10 != 0));
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00419225;
    pbVar2 = pbVar2 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  return cVar8 + '\x01';
}


