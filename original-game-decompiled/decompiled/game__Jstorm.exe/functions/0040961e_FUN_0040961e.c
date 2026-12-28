
/* ==== FUN_0040961e @ 0040961e ==== 
 * signature: undefined __fastcall FUN_0040961e(int param_1, uint * param_2)
 * body: 0040961e-0040961f
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_0040961e(int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int in_EAX;
  uint uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  uint *puVar10;
  int iVar11;
  char *pcVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(int *)(param_1 + -0x6e3bffc0) = *(int *)(param_1 + -0x6e3bffc0) - (int)param_2;
  cVar5 = (char)in_EAX + '\x01';
  *(char *)(unaff_ESI + 0x7004091) = *(char *)(unaff_ESI + 0x7004091) + cVar5;
  *(char *)(param_1 + -0x6e) = *(char *)(param_1 + -0x6e) + cVar5;
  *(char *)(unaff_EDI + -0x6f) = *(char *)(unaff_EDI + -0x6f) + (char)((uint)(param_1 + 2) >> 8);
  uVar6 = param_1 + 3;
  cVar5 = (char)(uVar6 >> 8);
  *(char *)(unaff_EBP + -0x1cffbf6f) = *(char *)(unaff_EBP + -0x1cffbf6f) + cVar5;
  iVar7 = in_EAX + 2;
  piVar8 = (int *)(unaff_EBP + 1);
  *(byte *)piVar8 = *(char *)piVar8 + (byte)piVar8;
  *piVar8 = *piVar8 + uVar6;
  *(byte *)param_2 = (byte)*param_2 | (byte)piVar8;
  pbVar9 = (byte *)((int)piVar8 + *(int *)(unaff_EBP + 0x8080809));
  bVar13 = (byte)uVar6;
  *pbVar9 = *pbVar9 | bVar13;
  puVar1 = (uint *)(unaff_ESI + 4);
  *(char *)(param_1 + -0x6b) = *(char *)(param_1 + -0x6b) + (char)param_2;
  *(char *)(unaff_ESI + 0x6f004097) = *(char *)(unaff_ESI + 0x6f004097) + bVar13;
  *(byte *)param_2 = (char)*param_2 + bVar13;
  pcVar12 = (char *)((int)param_2 * 5 + -0x6cafffc0);
  *pcVar12 = *pcVar12 + bVar13;
  *(char *)puVar1 = *(char *)puVar1 + cVar5;
  *(char *)(unaff_EBX + -0x6a) = *(char *)(unaff_EBX + -0x6a) + (char)((uint)param_2 >> 8);
  puVar10 = (uint *)(CONCAT22((short)((uint)&stack0x00000001 >> 0x10),
                              CONCAT11((char)((uint)&stack0x00000001 >> 8) + bVar13,
                                       (char)&stack0x00000001)) + 2);
  iVar11 = CONCAT31((int3)((uint)(unaff_EBX + 4) >> 8),(char)(unaff_EBX + 4) + cVar5) + 1;
  pcVar12 = (char *)(CONCAT31((int3)((uint)iVar7 >> 8),(char)iVar7 + (char)((uint)iVar7 >> 8)) + 1);
  *pcVar12 = *pcVar12 + (char)pcVar12;
  uVar14 = (uVar6 | *puVar10 | *puVar10) + *puVar10 | *puVar10 | *puVar10 | *puVar10;
  uVar15 = uVar14 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 |
           *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10;
  uVar6 = ((uint)pcVar12 | *(uint *)(uVar6 | *puVar10) | *param_2 | *(uint *)((int)puVar10 + uVar14)
          ) + 0xb0b0b0b | *puVar1;
  *(byte *)puVar10 = *(byte *)puVar10 | (byte)uVar15;
  *puVar10 = *puVar10 | uVar15;
  pcVar12 = (char *)((uVar15 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *puVar10 | *param_2) +
                    0xa3004095);
  *pcVar12 = *pcVar12 + (char)((uint)puVar10 >> 8);
  pcVar12 = (char *)(CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + (char)((uint)iVar11 >> 8)) +
                    1);
  *pcVar12 = *pcVar12 + (char)pcVar12;
  *param_2 = *param_2 + CONCAT31((int3)((uint)pcVar12 >> 8),(char)pcVar12 + -0x28);
  uVar2 = *(undefined4 *)(uVar6 + 0xc);
  uVar3 = *(undefined4 *)(uVar6 + 8);
  *(undefined4 *)(uVar6 - 4) = *(undefined4 *)(uVar6 + 0x10);
  uVar4 = *(undefined4 *)(uVar6 + 4);
  *(undefined4 *)(uVar6 - 8) = uVar2;
  *(undefined4 *)(uVar6 - 0xc) = uVar3;
  *(undefined4 *)(uVar6 - 0x10) = uVar4;
  *(undefined4 *)(uVar6 - 0x14) = 0x4098aa;
  DefWindowProcA(*(HWND *)(uVar6 - 0x10),*(UINT *)(uVar6 - 0xc),*(WPARAM *)(uVar6 - 8),
                 *(LPARAM *)(uVar6 - 4));
  return;
}


