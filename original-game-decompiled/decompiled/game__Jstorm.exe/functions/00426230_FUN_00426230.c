
/* ==== FUN_00426230 @ 00426230 ==== 
 * signature: undefined __fastcall FUN_00426230(void * param_1)
 * body: 00426230-00426399
 */

void __fastcall FUN_00426230(void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  CHAR local_100 [256];
  
  if (*(int *)((int)param_1 + 0x40) != 0) {
    uVar1 = FUN_00408e10();
    if ((char)uVar1 != '\0') {
      return;
    }
    if (*(char *)((int)param_1 + 0x3e) != '\0') {
      iVar4 = 4;
      do {
        FUN_00439870(DAT_00451d10[0x48]);
        iVar5 = 1;
        piVar2 = (int *)FUN_004087f0();
        FUN_0040e390(piVar2,iVar5);
        FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
        Sleep(0x1e);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (*(int *)((int)param_1 + 0x40) != 1) {
        *(undefined1 *)((int)param_1 + 0x3e) = 0;
        uVar1 = *(undefined4 *)(DAT_00451d10[0x73] + 0x18);
        uVar3 = FUN_00419970((void *)DAT_00451d10[0x73],(byte *)0x0,'\x01','\x01');
        if ((char)uVar3 == '\0') {
          (**(code **)(*DAT_00451d10 + 0x48))(uVar1,0);
        }
        *(undefined4 *)(DAT_00451d10[0x73] + 0x18) = uVar1;
        return;
      }
      *(undefined4 *)((int)param_1 + 0x40) = 2;
      iVar4 = FUN_00419830(DAT_00451d10[0x73]);
      uVar1 = FUN_00418e00((void *)DAT_00451d10[0x73],iVar4);
      wsprintfA(local_100,s_Intro_Island_d_00450b00,uVar1);
      *(undefined1 *)((int)param_1 + 0x3e) = 1;
      *(undefined4 *)((int)param_1 + 0x40) = 2;
      FUN_00408df0(local_100);
      return;
    }
    *(undefined4 *)((int)param_1 + 0x40) = 0;
  }
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    FUN_00427ff0((int)param_1);
    FUN_00439750((void *)DAT_00451d10[0x48],'\x01');
  }
  FUN_004263a0(param_1);
  *(undefined1 *)((int)param_1 + 0x3c) = 1;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  return;
}


