
/* ==== FUN_00409f30 @ 00409f30 ==== 
 * signature: short * __thiscall FUN_00409f30(void * this, int * param_1)
 * body: 00409f30-00409fbc
 */

short * __thiscall FUN_00409f30(void *this,int *param_1)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  if (*param_1 != 0x67) {
    return (short *)0x0;
  }
  uVar3 = 0;
  *(short *)((int)this + 4) = (short)param_1[1];
  iVar4 = 0;
  iVar5 = 9;
  psVar2 = (short *)((int)param_1 + 6);
  do {
    psVar6 = psVar2;
    uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),*psVar6);
    if (*psVar6 != 0) {
      uVar3 = FUN_00409b60(this,uVar3,iVar4);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + -1;
    psVar2 = psVar6 + 1;
  } while (iVar5 != 0);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(psVar6 + 1);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(psVar6 + 3);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(psVar6 + 5);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(psVar6 + 7);
  sVar1 = psVar6[9];
  *(char *)((int)this + 0x6d) = (char)sVar1;
  if ((char)sVar1 != '\0') {
    FUN_00409b60(this,CONCAT22((short)((uint)((int)this + 0xc) >> 0x10),
                               *(undefined2 *)((int)psVar6 + 0x13)),8);
  }
  *(undefined1 *)((int)this + 0x6e) = *(undefined1 *)((int)psVar6 + 0x15);
  return psVar6 + 0xb;
}


