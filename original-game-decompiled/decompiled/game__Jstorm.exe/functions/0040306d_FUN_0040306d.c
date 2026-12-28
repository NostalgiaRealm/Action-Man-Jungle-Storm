
/* ==== FUN_0040306d @ 0040306d ==== 
 * signature: int __stdcall FUN_0040306d(void)
 * body: 0040306d-0040306f
 */

int FUN_0040306d(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar5;
  int iVar3;
  byte *pbVar4;
  char cVar6;
  undefined4 extraout_ECX;
  byte extraout_DH;
  int unaff_EBX;
  int unaff_EBP;
  byte in_AF;
  int iVar7;
  
  iVar3 = func_0xe84070a2();
  cVar6 = (char)((uint)extraout_ECX >> 8);
  iVar3 = CONCAT31((int3)((uint)(iVar3 + -0x2de8003f) >> 8),(char)(iVar3 + -0x2de8003f) + cVar6) +
          -0x2de8003f;
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + cVar6) + -0x2df9003f;
  *(char *)(unaff_EBP + 0x2e) = *(char *)(unaff_EBP + 0x2e) + (char)((uint)unaff_EBX >> 8);
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + cVar6) + -0x2e46003e;
  pbVar4 = (byte *)(unaff_EBX + 0x5700402e);
  bVar2 = *pbVar4;
  *pbVar4 = *pbVar4 + extraout_DH;
  bVar1 = (byte)iVar3;
  in_AF = 9 < (bVar1 & 0xf) | in_AF;
  pbVar4 = (byte *)(CONCAT31((int3)((uint)iVar3 >> 8),
                             bVar1 + in_AF * -6 +
                             (0x99 < bVar1 || CARRY1(bVar2,extraout_DH)) * -0x60) + 1);
  bVar2 = *pbVar4;
  bVar5 = (byte)((uint)pbVar4 >> 8);
  *pbVar4 = *pbVar4 + bVar5;
  bVar1 = (byte)pbVar4;
  in_AF = 9 < (bVar1 & 0xf) | in_AF;
  iVar3 = CONCAT31((int3)((uint)pbVar4 >> 8),
                   bVar1 + in_AF * -6 + (0x99 < bVar1 || CARRY1(bVar2,bVar5)) * -0x60) + 2;
  bVar2 = (byte)iVar3;
  cVar6 = (byte)extraout_ECX + bVar2;
  iVar7 = CONCAT31((int3)((uint)extraout_ECX >> 8),cVar6);
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),
                   bVar2 + (9 < (bVar2 & 0xf) | in_AF) * -6 +
                   (0x99 < bVar2 || CARRY1((byte)extraout_ECX,bVar2)) * -0x60) + 1;
  *(char *)(unaff_EBP + 0x5600402f) = *(char *)(unaff_EBP + 0x5600402f) + cVar6;
  if (*(int **)(iVar7 + 0x134) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(iVar7 + 0x134) + 0xc))();
  }
  if (*(int *)(iVar7 + 0x1bc) != 0) {
    iVar3 = FUN_0040ffd0(*(int *)(iVar7 + 0x1bc));
  }
  if (*(void **)(iVar7 + 0x120) != (void *)0x0) {
    iVar3 = FUN_0043a390(*(void **)(iVar7 + 0x120),'\0');
  }
  return iVar3;
}


