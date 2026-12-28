
/* ==== FUN_0042d090 @ 0042d090 ==== 
 * signature: undefined __fastcall FUN_0042d090(int param_1)
 * body: 0042d090-0042d1b6
 */

void __fastcall FUN_0042d090(int param_1)

{
  char cVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0x41);
  if (*(char *)(param_1 + 0x43) < cVar2) {
    cVar1 = *(char *)(param_1 + 0x45);
    if (DAT_00452241 == '\0') {
      *(char *)(param_1 + 0x41) = cVar2 - cVar1;
    }
    else {
      *(char *)(param_1 + 0x41) = cVar2 - cVar1 / '\x02';
    }
    if (cVar1 < '\x06') {
      *(char *)(param_1 + 0x45) = cVar1 + '\x01';
    }
    cVar2 = *(char *)(param_1 + 0x43);
    if (cVar2 < *(char *)(param_1 + 0x41)) goto LAB_0042d11f;
  }
  else {
    if (*(char *)(param_1 + 0x43) <= cVar2) goto LAB_0042d11f;
    cVar1 = *(char *)(param_1 + 0x45);
    if (DAT_00452241 == '\0') {
      *(char *)(param_1 + 0x41) = cVar1 + cVar2;
    }
    else {
      *(char *)(param_1 + 0x41) = cVar1 / '\x02' + cVar2;
    }
    if (cVar1 < '\x06') {
      *(char *)(param_1 + 0x45) = cVar1 + '\x01';
    }
    cVar2 = *(char *)(param_1 + 0x43);
    if (*(char *)(param_1 + 0x41) < cVar2) goto LAB_0042d11f;
  }
  *(char *)(param_1 + 0x41) = cVar2;
  *(undefined1 *)(param_1 + 0x45) = 1;
LAB_0042d11f:
  cVar2 = *(char *)(param_1 + 0x42);
  if (*(char *)(param_1 + 0x44) < cVar2) {
    cVar1 = *(char *)(param_1 + 0x46);
    if (DAT_00452241 == '\0') {
      *(char *)(param_1 + 0x42) = cVar2 - cVar1;
    }
    else {
      *(char *)(param_1 + 0x42) = cVar2 - cVar1 / '\x02';
    }
    if (cVar1 < '\x06') {
      *(char *)(param_1 + 0x46) = cVar1 + '\x01';
    }
    if (*(char *)(param_1 + 0x42) <= *(char *)(param_1 + 0x44)) {
      *(char *)(param_1 + 0x42) = *(char *)(param_1 + 0x44);
      *(undefined1 *)(param_1 + 0x46) = 1;
      return;
    }
  }
  else if (cVar2 < *(char *)(param_1 + 0x44)) {
    cVar1 = *(char *)(param_1 + 0x46);
    if (DAT_00452241 == '\0') {
      *(char *)(param_1 + 0x42) = cVar1 + cVar2;
    }
    else {
      *(char *)(param_1 + 0x42) = cVar1 / '\x02' + cVar2;
    }
    if (cVar1 < '\x06') {
      *(char *)(param_1 + 0x46) = cVar1 + '\x01';
    }
    if (*(char *)(param_1 + 0x44) <= *(char *)(param_1 + 0x42)) {
      *(char *)(param_1 + 0x42) = *(char *)(param_1 + 0x44);
      *(undefined1 *)(param_1 + 0x46) = 1;
    }
  }
  return;
}


