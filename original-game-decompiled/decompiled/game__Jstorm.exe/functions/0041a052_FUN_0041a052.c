
/* ==== FUN_0041a052 @ 0041a052 ==== 
 * signature: int __fastcall FUN_0041a052(int param_1, char * param_2)
 * body: 0041a052-0041a053
 */

int __fastcall FUN_0041a052(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int iStack00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  
  *param_2 = *param_2 + (char)((uint)in_EAX >> 8);
  pcVar4 = (char *)(param_1 + 2);
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  pcVar4 = (char *)(param_1 + 3);
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  pcVar4 = (char *)(param_1 + 4);
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  *(char *)(in_EAX + -0x7c6f6f70) = *(char *)(in_EAX + -0x7c6f6f70) + (char)param_2;
  in((short)param_2);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x38d) != 0) {
    iVar3 = (**(code **)(*DAT_00451d10 + 0x50))();
    if (iVar3 == 7) {
      iVar5 = *(int *)(param_1 + 0x391) + 1;
      *(int *)(param_1 + 0x391) = iVar5;
      if (iVar5 <= *(int *)(param_1 + 0x38d)) {
        if (*(char *)(param_1 + 0x38b) == '\0') {
          iVar3 = *(int *)(param_1 + 0x25);
          if (*(int *)(iVar3 + 0x518) == 0) {
            FUN_004128f0(iVar3);
          }
          iVar5 = *(int *)(param_1 + 0x38d) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
          iVar3 = *(int *)(param_1 + 0x391) / iVar5;
          if (*(int *)(param_1 + 0x391) % iVar5 == 0) {
            iVar3 = FUN_0041a2f0(param_1 + 5);
          }
        }
        else {
          iVar2 = *(int *)(param_1 + 0x38d) / 0x16;
          iVar3 = iVar5 / iVar2;
          if (iVar5 % iVar2 == 0) {
            iVar3 = *(int *)(param_1 + 0x395) + 1;
            *(int *)(param_1 + 0x395) = iVar3;
            if (iVar3 < 0x17) {
              piVar1 = (int *)(param_1 + 0x39d);
              FUN_00413700(*(void **)(param_1 + 0x29),*(int **)(DAT_00451d10[0x48] + 0x1c),*piVar1,
                           *(int *)(param_1 + 0x3a1),*(int *)(param_1 + 0x3a5),
                           *(int *)(param_1 + 0x3a9),*piVar1,*(int *)(param_1 + 0x3a1),
                           *(int *)(param_1 + 0x3a5),*(int *)(param_1 + 0x3a9),0);
              iVar3 = 1;
              if (0 < *(int *)(param_1 + 0x395) / 2) {
                do {
                  FUN_0041a4a0((void *)(param_1 + 5),iVar3);
                  iVar3 = iVar3 + 1;
                } while (iVar3 <= *(int *)(param_1 + 0x395) / 2);
              }
              iVar3 = *(int *)(param_1 + 0x2d);
              iVar5 = *(int *)(param_1 + 0x395) * 0xe;
              iStack00000014 = iVar5 + 0x18;
              if (*(int *)(iVar3 + 0x518) == 0) {
                FUN_004128f0(iVar3);
              }
              SetRect((LPRECT)&stack0x00000028,0,0,*(int *)(*(int *)(param_1 + 0x2d) + 0x5a0),
                      *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18));
              iStack0000001c = in_stack_0000002c;
              iStack00000020 = in_stack_00000030;
              iStack00000018 = in_stack_00000028;
              iStack00000024 = in_stack_00000034;
              OffsetRect((LPRECT)&stack0x00000018,iVar5 + 0x78,iStack00000014);
              FUN_004137f0(*(void **)(param_1 + 0x2d),*(int **)(DAT_00451d10[0x48] + 0x1c),
                           in_stack_00000028,in_stack_0000002c,in_stack_00000030,in_stack_00000034,
                           iStack00000018,iStack0000001c,iStack00000020,iStack00000024,'\0','\0',
                           '\0');
              *piVar1 = iStack00000018;
              *(int *)(param_1 + 0x3a1) = iStack0000001c;
              *(int *)(param_1 + 0x3a5) = iStack00000020;
              *(int *)(param_1 + 0x3a9) = iStack00000024;
              iVar3 = FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
              return iVar3;
            }
          }
        }
      }
    }
  }
  return iVar3;
}


