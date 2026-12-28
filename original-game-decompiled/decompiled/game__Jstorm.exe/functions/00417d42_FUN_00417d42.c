
/* ==== FUN_00417d42 @ 00417d42 ==== 
 * signature: int __thiscall FUN_00417d42(void * this, int param_1, int param_2)
 * body: 00417d42-00417d43
 */

int __thiscall FUN_00417d42(void *this,int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  char *in_EAX;
  int iVar4;
  int *piVar5;
  int *unaff_EBX;
  int *piVar6;
  int unaff_EBP;
  int unaff_ESI;
  void *unaff_EDI;
  char in_SF;
  char in_OF;
  short unaff_retaddr;
  
  if (in_OF == in_SF) {
    pcVar1 = (char *)((int)this + -0x4affbe84);
    cVar2 = *pcVar1;
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    if (SCARRY1(cVar2,(char)unaff_EBX) == *pcVar1 < '\0') {
      pcVar1 = (char *)((int)unaff_EDI * 2 + 0x41);
      *pcVar1 = *pcVar1 + (char)((uint)this >> 8);
      *unaff_EBX = (int)(in_EAX + *unaff_EBX);
      iVar4 = FUN_00422740(*(void **)((int)this + param_1 * 4 + 0x9c),unaff_retaddr,param_2);
      return iVar4;
    }
    *in_EAX = *in_EAX + (char)in_EAX;
    this = unaff_EDI;
    piVar6 = unaff_EBX;
  }
  else {
    unaff_ESI = 0;
    unaff_EBX = (int *)((int)this + 0x134);
    piVar6 = unaff_EBX;
  }
  while ((*unaff_EBX == 0 ||
         (iVar4 = *(int *)(*unaff_EBX + 0x30), iVar4 != *(int *)(unaff_EBP + 0x30)))) {
    unaff_ESI = unaff_ESI + 1;
    unaff_EBX = unaff_EBX + 1;
    if (4 < unaff_ESI) {
LAB_00417dcc:
      unaff_ESI = 0;
      piVar5 = piVar6;
      while (*piVar5 != 0) {
        unaff_ESI = unaff_ESI + 1;
        piVar5 = piVar5 + 1;
        if (4 < unaff_ESI) {
          return (uint)piVar5 & 0xffffff00;
        }
      }
      if (4 < unaff_ESI) {
        return (uint)piVar5 & 0xffffff00;
      }
LAB_00417df5:
      *(int *)((int)this + unaff_ESI * 4 + 0x134) = unaff_EBP;
      *(undefined1 *)(unaff_ESI + 0x12e + (int)this) = 0;
      return CONCAT31((int3)((uint)piVar5 >> 8),1);
    }
  }
  sVar3 = *(short *)((int)this + unaff_ESI * 2 + 0x124);
  piVar5 = (int *)CONCAT22((short)((uint)iVar4 >> 0x10),sVar3);
  if (sVar3 != 0) {
    piVar5 = (int *)FUN_0040f470(&DAT_00452480,sVar3);
  }
  if (unaff_ESI < 5) goto LAB_00417df5;
  goto LAB_00417dcc;
}


