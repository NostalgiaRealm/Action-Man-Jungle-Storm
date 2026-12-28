
/* ==== FUN_0041a6e0 @ 0041a6e0 ==== 
 * signature: undefined __fastcall FUN_0041a6e0(int param_1)
 * body: 0041a6e0-0041acee
 */

void __fastcall FUN_0041a6e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_00408ee0();
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0:
    if (*(char *)(param_1 + 0x68) != '\0') {
      FUN_00408f40(*(int *)(param_1 + 0x220),*(int *)(param_1 + 0x224),*(int *)(param_1 + 0x228),
                   *(int *)(param_1 + 0x22c),400,5,2);
    }
    if (*(char *)(param_1 + 0x69) != '\0') {
      FUN_00408f40(*(int *)(param_1 + 0x238),*(int *)(param_1 + 0x23c),*(int *)(param_1 + 0x240),
                   *(int *)(param_1 + 0x244),400,5,2);
    }
    if (*(char *)(param_1 + 0x6a) != '\0') {
      FUN_00408f40(*(int *)(param_1 + 0x250),*(int *)(param_1 + 0x254),*(int *)(param_1 + 600),
                   *(int *)(param_1 + 0x25c),400,5,2);
    }
    if (*(char *)(param_1 + 0x6b) != '\0') {
      piVar1 = (int *)(param_1 + 0x268);
      goto LAB_0041ab13;
    }
    break;
  case 1:
    FUN_00408f40(*(int *)(param_1 + 0x310),*(int *)(param_1 + 0x314),*(int *)(param_1 + 0x318),
                 *(int *)(param_1 + 0x31c),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x324),*(int *)(param_1 + 0x328),*(int *)(param_1 + 0x32c),
                 *(int *)(param_1 + 0x330),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x338),*(int *)(param_1 + 0x33c),*(int *)(param_1 + 0x340),
                 *(int *)(param_1 + 0x344),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x34c),*(int *)(param_1 + 0x350),*(int *)(param_1 + 0x354),
                 *(int *)(param_1 + 0x358),400,5,2);
    iVar3 = *(int *)(param_1 + 0x360);
    iVar2 = *(int *)(param_1 + 0x364);
    iVar4 = *(int *)(param_1 + 0x368);
    iVar5 = *(int *)(param_1 + 0x36c);
    goto LAB_0041ac88;
  case 3:
    FUN_00408f40(*(int *)(param_1 + 0x378),*(int *)(param_1 + 0x37c),*(int *)(param_1 + 0x380),
                 *(int *)(param_1 + 900),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x38c),*(int *)(param_1 + 0x390),*(int *)(param_1 + 0x394),
                 *(int *)(param_1 + 0x398),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x3a0),*(int *)(param_1 + 0x3a4),*(int *)(param_1 + 0x3a8),
                 *(int *)(param_1 + 0x3ac),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x3b4),*(int *)(param_1 + 0x3b8),*(int *)(param_1 + 0x3bc),
                 *(int *)(param_1 + 0x3c0),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x3c8),*(int *)(param_1 + 0x3cc),*(int *)(param_1 + 0x3d0),
                 *(int *)(param_1 + 0x3d4),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 400),*(int *)(param_1 + 0x194),*(int *)(param_1 + 0x198),
                 *(int *)(param_1 + 0x19c),400,5,2);
    iVar3 = *(int *)(param_1 + 0x1a4);
    iVar2 = *(int *)(param_1 + 0x1a8);
    iVar4 = *(int *)(param_1 + 0x1ac);
    iVar5 = *(int *)(param_1 + 0x1b0);
    goto LAB_0041ab5f;
  case 5:
    FUN_00408f40(*(int *)(param_1 + 0x3e0),*(int *)(param_1 + 0x3e4),*(int *)(param_1 + 1000),
                 *(int *)(param_1 + 0x3ec),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x3f4),*(int *)(param_1 + 0x3f8),*(int *)(param_1 + 0x3fc),
                 *(int *)(param_1 + 0x400),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x408),*(int *)(param_1 + 0x40c),*(int *)(param_1 + 0x410),
                 *(int *)(param_1 + 0x414),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x41c),*(int *)(param_1 + 0x420),*(int *)(param_1 + 0x424),
                 *(int *)(param_1 + 0x428),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x430),*(int *)(param_1 + 0x434),*(int *)(param_1 + 0x438),
                 *(int *)(param_1 + 0x43c),400,5,2);
  default:
    piVar1 = (int *)(param_1 + 400);
LAB_0041ab13:
    FUN_00408f40(*piVar1,piVar1[1],piVar1[2],piVar1[3],400,5,2);
    break;
  case 7:
    FUN_00408f40(*(int *)(param_1 + 0x448),*(int *)(param_1 + 0x44c),*(int *)(param_1 + 0x450),
                 *(int *)(param_1 + 0x454),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x45c),*(int *)(param_1 + 0x460),*(int *)(param_1 + 0x464),
                 *(int *)(param_1 + 0x468),400,5,2);
    FUN_00408f40(*(int *)(param_1 + 0x470),*(int *)(param_1 + 0x474),*(int *)(param_1 + 0x478),
                 *(int *)(param_1 + 0x47c),400,5,2);
    iVar3 = *(int *)(param_1 + 0x478) + 10;
    iVar5 = *(int *)(param_1 + 0x490);
    iVar2 = *(int *)(param_1 + 0x468) + 10;
    iVar4 = *(int *)(param_1 + 0x30) + -0x1e;
LAB_0041ac88:
    FUN_00408f40(iVar3,iVar2,iVar4,iVar5,400,5,2);
    FUN_00408f40(*(int *)(param_1 + 400),*(int *)(param_1 + 0x194),*(int *)(param_1 + 0x198),
                 *(int *)(param_1 + 0x19c),400,5,2);
    iVar3 = *(int *)(param_1 + 0x1a4);
    iVar2 = *(int *)(param_1 + 0x1a8);
    iVar4 = *(int *)(param_1 + 0x1ac);
    iVar5 = *(int *)(param_1 + 0x1b0);
    goto LAB_0041ab5f;
  }
  iVar3 = *(int *)(param_1 + 0x1a4);
  iVar2 = *(int *)(param_1 + 0x1a8);
  iVar4 = *(int *)(param_1 + 0x1ac);
  iVar5 = *(int *)(param_1 + 0x1b0);
LAB_0041ab5f:
  FUN_00408f40(iVar3,iVar2,iVar4,iVar5,400,5,2);
  if (DAT_00450b10 != '\0') {
    FUN_00408f40(*(int *)(param_1 + 0x17c),*(int *)(param_1 + 0x180),*(int *)(param_1 + 0x184),
                 *(int *)(param_1 + 0x188),400,5,2);
  }
  return;
}


