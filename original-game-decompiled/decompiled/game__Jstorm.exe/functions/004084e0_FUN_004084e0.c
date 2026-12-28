
/* ==== FUN_004084e0 @ 004084e0 ==== 
 * signature: char __stdcall FUN_004084e0(char * param_1)
 * body: 004084e0-00408659
 */

char FUN_004084e0(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,&DAT_0045042c);
  if (iVar1 == 0) {
    return '\0';
  }
  iVar1 = __strcmpi(param_1,&DAT_00450428);
  if (iVar1 == 0) {
    return '\x01';
  }
  iVar1 = __strcmpi(param_1,s_MISSION_00450420);
  if (iVar1 == 0) {
    return '\x02';
  }
  iVar1 = __strcmpi(param_1,&DAT_00450418);
  if (iVar1 == 0) {
    return '\x03';
  }
  iVar1 = __strcmpi(param_1,&DAT_00450410);
  if (iVar1 == 0) {
    return '\x04';
  }
  iVar1 = __strcmpi(param_1,&DAT_0045040c);
  if (iVar1 == 0) {
    return '\a';
  }
  iVar1 = __strcmpi(param_1,&DAT_00450408);
  if (iVar1 == 0) {
    return '\x05';
  }
  iVar1 = __strcmpi(param_1,&DAT_00450404);
  if (iVar1 == 0) {
    return '\x06';
  }
  iVar1 = __strcmpi(param_1,&DAT_004503fc);
  if (iVar1 == 0) {
    return '\b';
  }
  iVar1 = __strcmpi(param_1,&DAT_004500b8);
  if (iVar1 == 0) {
    return '\v';
  }
  iVar1 = __strcmpi(param_1,&DAT_004503f8);
  if (iVar1 == 0) {
    return '\f';
  }
  iVar1 = __strcmpi(param_1,&DAT_004503f4);
  if (iVar1 == 0) {
    return '\t';
  }
  iVar1 = __strcmpi(param_1,&DAT_004503f0);
  if (iVar1 == 0) {
    return '\r';
  }
  iVar1 = __strcmpi(param_1,&DAT_004503e8);
  return (iVar1 != 0) + '\x0e';
}


