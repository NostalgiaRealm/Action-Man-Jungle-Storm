; Ghidra listing for Go.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000c8
004000d0  IMAGE_NT_HEADERS32 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
; undefined 3480 bytes at 00400268

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined4 __stdcall FUN_00401000(void)
00401000  e8eb000000           CALL 0x004010f0
00401005  84c0                 TEST AL,AL
00401007  740c                 JZ 0x00401015
00401009  e862010000           CALL 0x00401170
0040100e  85c0                 TEST EAX,EAX
00401010  750f                 JNZ 0x00401021
00401012  c21000               RET 0x10
00401015  e816000000           CALL 0x00401030
0040101a  85c0                 TEST EAX,EAX
0040101c  7503                 JNZ 0x00401021
0040101e  c21000               RET 0x10
00401021  83c8ff               OR EAX,0xffffffff
00401024  c21000               RET 0x10
; undefined 9 bytes at 00401027

; ==== FUNCTION FUN_00401030 entry=00401030 sig=undefined4 __stdcall FUN_00401030(void)
00401030  81ec54010000         SUB ESP,0x154
00401036  8d442454             LEA EAX,[ESP + 0x54]
0040103a  50                   PUSH EAX
0040103b  e8a0020000           CALL 0x004012e0
00401040  83c404               ADD ESP,0x4
00401043  85c0                 TEST EAX,EAX
00401045  0f849a000000         JZ 0x004010e5
0040104b  53                   PUSH EBX
0040104c  56                   PUSH ESI
0040104d  8d4c245c             LEA ECX,[ESP + 0x5c]
00401051  57                   PUSH EDI
00401052  51                   PUSH ECX
00401053  ff1518404000         CALL dword ptr [0x00404018]
00401059  bf30504000           MOV EDI,0x405030
0040105e  83c9ff               OR ECX,0xffffffff
00401061  33c0                 XOR EAX,EAX
00401063  8d542460             LEA EDX,[ESP + 0x60]
00401067  f2ae                 SCASB.REPNE ES:EDI
00401069  f7d1                 NOT ECX
0040106b  2bf9                 SUB EDI,ECX
0040106d  8bf7                 MOV ESI,EDI
0040106f  8bd9                 MOV EBX,ECX
00401071  8bfa                 MOV EDI,EDX
00401073  83c9ff               OR ECX,0xffffffff
00401076  f2ae                 SCASB.REPNE ES:EDI
00401078  8bcb                 MOV ECX,EBX
0040107a  4f                   DEC EDI
0040107b  c1e902               SHR ECX,0x2
0040107e  f3a5                 MOVSD.REP ES:EDI,ESI
00401080  8bcb                 MOV ECX,EBX
00401082  8d54241c             LEA EDX,[ESP + 0x1c]
00401086  83e103               AND ECX,0x3
00401089  f3a4                 MOVSB.REP ES:EDI,ESI
0040108b  b911000000           MOV ECX,0x11
00401090  8d7c241c             LEA EDI,[ESP + 0x1c]
00401094  f3ab                 STOSD.REP ES:EDI
00401096  b801000000           MOV EAX,0x1
0040109b  8d4c240c             LEA ECX,[ESP + 0xc]
0040109f  668944244c           MOV word ptr [ESP + 0x4c],AX
004010a4  89442448             MOV dword ptr [ESP + 0x48],EAX
004010a8  33c0                 XOR EAX,EAX
004010aa  51                   PUSH ECX
004010ab  89442410             MOV dword ptr [ESP + 0x10],EAX
004010af  52                   PUSH EDX
004010b0  89442418             MOV dword ptr [ESP + 0x18],EAX
004010b4  8944241c             MOV dword ptr [ESP + 0x1c],EAX
004010b8  50                   PUSH EAX
004010b9  50                   PUSH EAX
004010ba  6800000004           PUSH 0x4000000
004010bf  50                   PUSH EAX
004010c0  50                   PUSH EAX
004010c1  50                   PUSH EAX
004010c2  89442438             MOV dword ptr [ESP + 0x38],EAX
004010c6  50                   PUSH EAX
004010c7  8d842484000000       LEA EAX,[ESP + 0x84]
004010ce  50                   PUSH EAX
004010cf  ff155c404000         CALL dword ptr [0x0040405c]
004010d5  5f                   POP EDI
004010d6  5e                   POP ESI
004010d7  85c0                 TEST EAX,EAX
004010d9  5b                   POP EBX
004010da  7409                 JZ 0x004010e5
004010dc  33c0                 XOR EAX,EAX
004010de  81c454010000         ADD ESP,0x154
004010e4  c3                   RET
004010e5  83c8ff               OR EAX,0xffffffff
004010e8  81c454010000         ADD ESP,0x154
004010ee  c3                   RET
; undefined 1 bytes at 004010ef

; ==== FUNCTION FUN_004010f0 entry=004010f0 sig=undefined4 __stdcall FUN_004010f0(void)
004010f0  81ec00010000         SUB ESP,0x100
004010f6  8d442400             LEA EAX,[ESP]
004010fa  56                   PUSH ESI
004010fb  686c504000           PUSH 0x40506c
00401100  68ff000000           PUSH 0xff
00401105  50                   PUSH EAX
00401106  6854504000           PUSH 0x405054
0040110b  e860010000           CALL 0x00401270
00401110  83c410               ADD ESP,0x10
00401113  84c0                 TEST AL,AL
00401115  7440                 JZ 0x00401157
00401117  8b3514404000         MOV ESI,dword ptr [0x00404014]
0040111d  6a00                 PUSH 0x0
0040111f  6a00                 PUSH 0x0
00401121  6a00                 PUSH 0x0
00401123  6a00                 PUSH 0x0
00401125  8d4c2414             LEA ECX,[ESP + 0x14]
00401129  6848504000           PUSH 0x405048
0040112e  51                   PUSH ECX
0040112f  ffd6                 CALL ESI
00401131  85c0                 TEST EAX,EAX
00401133  7422                 JZ 0x00401157
00401135  6a00                 PUSH 0x0
00401137  6a00                 PUSH 0x0
00401139  6a00                 PUSH 0x0
0040113b  6a00                 PUSH 0x0
0040113d  8d542414             LEA EDX,[ESP + 0x14]
00401141  683c504000           PUSH 0x40503c
00401146  52                   PUSH EDX
00401147  ffd6                 CALL ESI
00401149  85c0                 TEST EAX,EAX
0040114b  740a                 JZ 0x00401157
0040114d  b001                 MOV AL,0x1
0040114f  5e                   POP ESI
00401150  81c400010000         ADD ESP,0x100
00401156  c3                   RET
00401157  32c0                 XOR AL,AL
00401159  5e                   POP ESI
0040115a  81c400010000         ADD ESP,0x100
00401160  c3                   RET
; undefined 15 bytes at 00401161

; ==== FUNCTION FUN_00401170 entry=00401170 sig=undefined4 __stdcall FUN_00401170(void)
00401170  81ec54010000         SUB ESP,0x154
00401176  8d442454             LEA EAX,[ESP + 0x54]
0040117a  686c504000           PUSH 0x40506c
0040117f  68ff000000           PUSH 0xff
00401184  50                   PUSH EAX
00401185  6854504000           PUSH 0x405054
0040118a  e8e1000000           CALL 0x00401270
0040118f  83c410               ADD ESP,0x10
00401192  84c0                 TEST AL,AL
00401194  0f84c6000000         JZ 0x00401260
0040119a  53                   PUSH EBX
0040119b  56                   PUSH ESI
0040119c  8d4c245c             LEA ECX,[ESP + 0x5c]
004011a0  57                   PUSH EDI
004011a1  51                   PUSH ECX
004011a2  ff1518404000         CALL dword ptr [0x00404018]
004011a8  bf78504000           MOV EDI,0x405078
004011ad  83c9ff               OR ECX,0xffffffff
004011b0  33c0                 XOR EAX,EAX
004011b2  8d542460             LEA EDX,[ESP + 0x60]
004011b6  f2ae                 SCASB.REPNE ES:EDI
004011b8  f7d1                 NOT ECX
004011ba  2bf9                 SUB EDI,ECX
004011bc  8bf7                 MOV ESI,EDI
004011be  8bd9                 MOV EBX,ECX
004011c0  8bfa                 MOV EDI,EDX
004011c2  83c9ff               OR ECX,0xffffffff
004011c5  f2ae                 SCASB.REPNE ES:EDI
004011c7  8bcb                 MOV ECX,EBX
004011c9  4f                   DEC EDI
004011ca  c1e902               SHR ECX,0x2
004011cd  f3a5                 MOVSD.REP ES:EDI,ESI
004011cf  8bcb                 MOV ECX,EBX
004011d1  8d542460             LEA EDX,[ESP + 0x60]
004011d5  83e103               AND ECX,0x3
004011d8  f3a4                 MOVSB.REP ES:EDI,ESI
004011da  bf48504000           MOV EDI,0x405048
004011df  83c9ff               OR ECX,0xffffffff
004011e2  f2ae                 SCASB.REPNE ES:EDI
004011e4  f7d1                 NOT ECX
004011e6  2bf9                 SUB EDI,ECX
004011e8  8bf7                 MOV ESI,EDI
004011ea  8bd9                 MOV EBX,ECX
004011ec  8bfa                 MOV EDI,EDX
004011ee  83c9ff               OR ECX,0xffffffff
004011f1  f2ae                 SCASB.REPNE ES:EDI
004011f3  8bcb                 MOV ECX,EBX
004011f5  4f                   DEC EDI
004011f6  c1e902               SHR ECX,0x2
004011f9  f3a5                 MOVSD.REP ES:EDI,ESI
004011fb  8bcb                 MOV ECX,EBX
004011fd  8d54241c             LEA EDX,[ESP + 0x1c]
00401201  83e103               AND ECX,0x3
00401204  f3a4                 MOVSB.REP ES:EDI,ESI
00401206  b911000000           MOV ECX,0x11
0040120b  8d7c241c             LEA EDI,[ESP + 0x1c]
0040120f  f3ab                 STOSD.REP ES:EDI
00401211  b801000000           MOV EAX,0x1
00401216  8d4c240c             LEA ECX,[ESP + 0xc]
0040121a  668944244c           MOV word ptr [ESP + 0x4c],AX
0040121f  89442448             MOV dword ptr [ESP + 0x48],EAX
00401223  33c0                 XOR EAX,EAX
00401225  51                   PUSH ECX
00401226  89442410             MOV dword ptr [ESP + 0x10],EAX
0040122a  52                   PUSH EDX
0040122b  89442418             MOV dword ptr [ESP + 0x18],EAX
0040122f  8944241c             MOV dword ptr [ESP + 0x1c],EAX
00401233  50                   PUSH EAX
00401234  50                   PUSH EAX
00401235  6800000004           PUSH 0x4000000
0040123a  50                   PUSH EAX
0040123b  50                   PUSH EAX
0040123c  50                   PUSH EAX
0040123d  89442438             MOV dword ptr [ESP + 0x38],EAX
00401241  50                   PUSH EAX
00401242  8d842484000000       LEA EAX,[ESP + 0x84]
00401249  50                   PUSH EAX
0040124a  ff155c404000         CALL dword ptr [0x0040405c]
00401250  5f                   POP EDI
00401251  5e                   POP ESI
00401252  85c0                 TEST EAX,EAX
00401254  5b                   POP EBX
00401255  7409                 JZ 0x00401260
00401257  33c0                 XOR EAX,EAX
00401259  81c454010000         ADD ESP,0x154
0040125f  c3                   RET
00401260  83c8ff               OR EAX,0xffffffff
00401263  81c454010000         ADD ESP,0x154
00401269  c3                   RET
; undefined 6 bytes at 0040126a

; ==== FUNCTION FUN_00401270 entry=00401270 sig=undefined4 __cdecl FUN_00401270(LPCSTR param_1, HKEY param_2, undefined4 param_3, LPCSTR param_4)
00401270  57                   PUSH EDI
00401271  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00401275  85ff                 TEST EDI,EDI
00401277  745f                 JZ 0x004012d8
00401279  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040127d  85c0                 TEST EAX,EAX
0040127f  7457                 JZ 0x004012d8
00401281  8d4c240c             LEA ECX,[ESP + 0xc]
00401285  51                   PUSH ECX
00401286  6819000200           PUSH 0x20019
0040128b  6a00                 PUSH 0x0
0040128d  50                   PUSH EAX
0040128e  6802000080           PUSH 0x80000002
00401293  ff1504404000         CALL dword ptr [0x00404004]
00401299  85c0                 TEST EAX,EAX
0040129b  753b                 JNZ 0x004012d8
0040129d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004012a1  8d542410             LEA EDX,[ESP + 0x10]
004012a5  56                   PUSH ESI
004012a6  8944240c             MOV dword ptr [ESP + 0xc],EAX
004012aa  52                   PUSH EDX
004012ab  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004012af  8d442410             LEA EAX,[ESP + 0x10]
004012b3  57                   PUSH EDI
004012b4  50                   PUSH EAX
004012b5  6a00                 PUSH 0x0
004012b7  51                   PUSH ECX
004012b8  52                   PUSH EDX
004012b9  ff1508404000         CALL dword ptr [0x00404008]
004012bf  8bf0                 MOV ESI,EAX
004012c1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004012c5  50                   PUSH EAX
004012c6  ff1500404000         CALL dword ptr [0x00404000]
004012cc  85f6                 TEST ESI,ESI
004012ce  5e                   POP ESI
004012cf  7504                 JNZ 0x004012d5
004012d1  b001                 MOV AL,0x1
004012d3  5f                   POP EDI
004012d4  c3                   RET
004012d5  c60700               MOV byte ptr [EDI],0x0
004012d8  32c0                 XOR AL,AL
004012da  5f                   POP EDI
004012db  c3                   RET
; undefined 4 bytes at 004012dc

; ==== FUNCTION FUN_004012e0 entry=004012e0 sig=undefined4 __cdecl FUN_004012e0(LPCSTR param_1)
004012e0  81ec0c080000         SUB ESP,0x80c
004012e6  55                   PUSH EBP
004012e7  56                   PUSH ESI
004012e8  8d842414040000       LEA EAX,[ESP + 0x414]
004012ef  57                   PUSH EDI
004012f0  50                   PUSH EAX
004012f1  6800040000           PUSH 0x400
004012f6  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
004012fe  ff1520404000         CALL dword ptr [0x00404020]
00401304  33f6                 XOR ESI,ESI
00401306  89442410             MOV dword ptr [ESP + 0x10],EAX
0040130a  85c0                 TEST EAX,EAX
0040130c  8974240c             MOV dword ptr [ESP + 0xc],ESI
00401310  0f8ea2000000         JLE 0x004013b8
00401316  8bac241c080000       MOV EBP,dword ptr [ESP + 0x81c]
0040131d  8dbc3418040000       LEA EDI,[ESP + ESI*0x1 + 0x418]
00401324  57                   PUSH EDI
00401325  ff151c404000         CALL dword ptr [0x0040401c]
0040132b  83f805               CMP EAX,0x5
0040132e  7577                 JNZ 0x004013a7
00401330  83c9ff               OR ECX,0xffffffff
00401333  33c0                 XOR EAX,EAX
00401335  f2ae                 SCASB.REPNE ES:EDI
00401337  f7d1                 NOT ECX
00401339  2bf9                 SUB EDI,ECX
0040133b  50                   PUSH EAX
0040133c  8bd1                 MOV EDX,ECX
0040133e  8bf7                 MOV ESI,EDI
00401340  8bfd                 MOV EDI,EBP
00401342  8844241c             MOV byte ptr [ESP + 0x1c],AL
00401346  c1e902               SHR ECX,0x2
00401349  f3a5                 MOVSD.REP ES:EDI,ESI
0040134b  8bca                 MOV ECX,EDX
0040134d  50                   PUSH EAX
0040134e  83e103               AND ECX,0x3
00401351  8d44241c             LEA EAX,[ESP + 0x1c]
00401355  f3a4                 MOVSB.REP ES:EDI,ESI
00401357  50                   PUSH EAX
00401358  6a00                 PUSH 0x0
0040135a  6a00                 PUSH 0x0
0040135c  8d4c242c             LEA ECX,[ESP + 0x2c]
00401360  6800040000           PUSH 0x400
00401365  51                   PUSH ECX
00401366  55                   PUSH EBP
00401367  ff1510404000         CALL dword ptr [0x00404010]
0040136d  be7c504000           MOV ESI,0x40507c
00401372  8d442418             LEA EAX,[ESP + 0x18]
00401376  8a10                 MOV DL,byte ptr [EAX]
00401378  8aca                 MOV CL,DL
0040137a  3a16                 CMP DL,byte ptr [ESI]
0040137c  751c                 JNZ 0x0040139a
0040137e  84c9                 TEST CL,CL
00401380  7414                 JZ 0x00401396
00401382  8a5001               MOV DL,byte ptr [EAX + 0x1]
00401385  8aca                 MOV CL,DL
00401387  3a5601               CMP DL,byte ptr [ESI + 0x1]
0040138a  750e                 JNZ 0x0040139a
0040138c  83c002               ADD EAX,0x2
0040138f  83c602               ADD ESI,0x2
00401392  84c9                 TEST CL,CL
00401394  75e0                 JNZ 0x00401376
00401396  33c0                 XOR EAX,EAX
00401398  eb05                 JMP 0x0040139f
0040139a  1bc0                 SBB EAX,EAX
0040139c  83d8ff               SBB EAX,-0x1
0040139f  85c0                 TEST EAX,EAX
004013a1  7421                 JZ 0x004013c4
004013a3  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004013a7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004013ab  46                   INC ESI
004013ac  3bf0                 CMP ESI,EAX
004013ae  8974240c             MOV dword ptr [ESP + 0xc],ESI
004013b2  0f8c65ffffff         JL 0x0040131d
004013b8  5f                   POP EDI
004013b9  5e                   POP ESI
004013ba  33c0                 XOR EAX,EAX
004013bc  5d                   POP EBP
004013bd  81c40c080000         ADD ESP,0x80c
004013c3  c3                   RET
004013c4  5f                   POP EDI
004013c5  5e                   POP ESI
004013c6  b801000000           MOV EAX,0x1
004013cb  5d                   POP EBP
004013cc  81c40c080000         ADD ESP,0x80c
004013d2  c3                   RET
; undefined 13 bytes at 004013d3

; ==== FUNCTION entry entry=004013e0 sig=undefined __stdcall entry(void)
004013e0  55                   PUSH EBP
004013e1  8bec                 MOV EBP,ESP
004013e3  6aff                 PUSH -0x1
004013e5  68c0404000           PUSH 0x4040c0
004013ea  68141f4000           PUSH 0x401f14
004013ef  64a100000000         MOV EAX,FS:[0x0]
004013f5  50                   PUSH EAX
004013f6  64892500000000       MOV dword ptr FS:[0x0],ESP
004013fd  83ec58               SUB ESP,0x58
00401400  53                   PUSH EBX
00401401  56                   PUSH ESI
00401402  57                   PUSH EDI
00401403  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401406  ff1534404000         CALL dword ptr [0x00404034]
0040140c  33d2                 XOR EDX,EDX
0040140e  8ad4                 MOV DL,AH
00401410  891504554000         MOV dword ptr [0x00405504],EDX
00401416  8bc8                 MOV ECX,EAX
00401418  81e1ff000000         AND ECX,0xff
0040141e  890d00554000         MOV dword ptr [0x00405500],ECX
00401424  c1e108               SHL ECX,0x8
00401427  03ca                 ADD ECX,EDX
00401429  890dfc544000         MOV dword ptr [0x004054fc],ECX
0040142f  c1e810               SHR EAX,0x10
00401432  a3f8544000           MOV [0x004054f8],EAX
00401437  33f6                 XOR ESI,ESI
00401439  56                   PUSH ESI
0040143a  e8a1090000           CALL 0x00401de0
0040143f  59                   POP ECX
00401440  85c0                 TEST EAX,EAX
00401442  7508                 JNZ 0x0040144c
00401444  6a1c                 PUSH 0x1c
00401446  e8b0000000           CALL 0x004014fb
0040144b  59                   POP ECX
0040144c  8975fc               MOV dword ptr [EBP + -0x4],ESI
0040144f  e8e1070000           CALL 0x00401c35
00401454  ff1530404000         CALL dword ptr [0x00404030]
0040145a  a3f8594000           MOV [0x004059f8],EAX
0040145f  e89f060000           CALL 0x00401b03
00401464  a3e0544000           MOV [0x004054e0],EAX
00401469  e848040000           CALL 0x004018b6
0040146e  e88a030000           CALL 0x004017fd
00401473  e8a7000000           CALL 0x0040151f
00401478  8975d0               MOV dword ptr [EBP + -0x30],ESI
0040147b  8d45a4               LEA EAX,[EBP + -0x5c]
0040147e  50                   PUSH EAX
0040147f  ff152c404000         CALL dword ptr [0x0040402c]
00401485  e81b030000           CALL 0x004017a5
0040148a  89459c               MOV dword ptr [EBP + -0x64],EAX
0040148d  f645d001             TEST byte ptr [EBP + -0x30],0x1
00401491  7406                 JZ 0x00401499
00401493  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
00401497  eb03                 JMP 0x0040149c
00401499  6a0a                 PUSH 0xa
0040149b  58                   POP EAX
0040149c  50                   PUSH EAX
0040149d  ff759c               PUSH dword ptr [EBP + -0x64]
004014a0  56                   PUSH ESI
004014a1  56                   PUSH ESI
004014a2  ff1528404000         CALL dword ptr [0x00404028]
004014a8  50                   PUSH EAX
004014a9  e852fbffff           CALL 0x00401000
004014ae  8945a0               MOV dword ptr [EBP + -0x60],EAX
004014b1  50                   PUSH EAX
004014b2  e895000000           CALL 0x0040154c
004014b7  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004014ba  8b08                 MOV ECX,dword ptr [EAX]
004014bc  8b09                 MOV ECX,dword ptr [ECX]
004014be  894d98               MOV dword ptr [EBP + -0x68],ECX
004014c1  50                   PUSH EAX
004014c2  51                   PUSH ECX
004014c3  e859010000           CALL 0x00401621
004014c8  59                   POP ECX
004014c9  59                   POP ECX
004014ca  c3                   RET

; ==== FUNCTION FUN_004014cb entry=004014cb sig=undefined __stdcall FUN_004014cb(void)
004014cb  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004014ce  ff7598               PUSH dword ptr [EBP + -0x68]
004014d1  e887000000           CALL 0x0040155d

; ==== FUNCTION FUN_004014d6 entry=004014d6 sig=undefined __cdecl FUN_004014d6(DWORD param_1)
004014d6  833de854400001       CMP dword ptr [0x004054e8],0x1
004014dd  7505                 JNZ 0x004014e4
004014df  e8080b0000           CALL 0x00401fec
004014e4  ff742404             PUSH dword ptr [ESP + 0x4]
004014e8  e8380b0000           CALL 0x00402025
004014ed  68ff000000           PUSH 0xff
004014f2  ff1588504000         CALL dword ptr [0x00405088]
004014f8  59                   POP ECX
004014f9  59                   POP ECX
004014fa  c3                   RET

; ==== FUNCTION FUN_004014fb entry=004014fb sig=undefined __cdecl FUN_004014fb(DWORD param_1)
004014fb  833de854400001       CMP dword ptr [0x004054e8],0x1
00401502  7505                 JNZ 0x00401509
00401504  e8e30a0000           CALL 0x00401fec
00401509  ff742404             PUSH dword ptr [ESP + 0x4]
0040150d  e8130b0000           CALL 0x00402025
00401512  59                   POP ECX
00401513  68ff000000           PUSH 0xff
00401518  ff1538404000         CALL dword ptr [0x00404038]
0040151e  c3                   RET

; ==== FUNCTION FUN_0040151f entry=0040151f sig=undefined __stdcall FUN_0040151f(void)
0040151f  a1f4594000           MOV EAX,[0x004059f4]
00401524  85c0                 TEST EAX,EAX
00401526  7402                 JZ 0x0040152a
00401528  ffd0                 CALL EAX
0040152a  6810504000           PUSH 0x405010
0040152f  6808504000           PUSH 0x405008
00401534  e8ce000000           CALL 0x00401607
00401539  6804504000           PUSH 0x405004
0040153e  6800504000           PUSH 0x405000
00401543  e8bf000000           CALL 0x00401607
00401548  83c410               ADD ESP,0x10
0040154b  c3                   RET

; ==== FUNCTION FUN_0040154c entry=0040154c sig=undefined __cdecl FUN_0040154c(UINT param_1)
0040154c  6a00                 PUSH 0x0
0040154e  6a00                 PUSH 0x0
00401550  ff74240c             PUSH dword ptr [ESP + 0xc]
00401554  e815000000           CALL 0x0040156e
00401559  83c40c               ADD ESP,0xc
0040155c  c3                   RET

; ==== FUNCTION __exit entry=0040155d sig=noreturn void __cdecl __exit(int _Code)
0040155d  6a00                 PUSH 0x0
0040155f  6a01                 PUSH 0x1
00401561  ff74240c             PUSH dword ptr [ESP + 0xc]
00401565  e804000000           CALL 0x0040156e
0040156a  83c40c               ADD ESP,0xc
0040156d  c3                   RET

; ==== FUNCTION FUN_0040156e entry=0040156e sig=undefined __cdecl FUN_0040156e(UINT param_1, int param_2, int param_3)
0040156e  57                   PUSH EDI
0040156f  6a01                 PUSH 0x1
00401571  5f                   POP EDI
00401572  393d34554000         CMP dword ptr [0x00405534],EDI
00401578  7511                 JNZ 0x0040158b
0040157a  ff742408             PUSH dword ptr [ESP + 0x8]
0040157e  ff1540404000         CALL dword ptr [0x00404040]
00401584  50                   PUSH EAX
00401585  ff153c404000         CALL dword ptr [0x0040403c]
0040158b  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00401590  53                   PUSH EBX
00401591  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401595  893d30554000         MOV dword ptr [0x00405530],EDI
0040159b  881d2c554000         MOV byte ptr [0x0040552c],BL
004015a1  753c                 JNZ 0x004015df
004015a3  a1f0594000           MOV EAX,[0x004059f0]
004015a8  85c0                 TEST EAX,EAX
004015aa  7422                 JZ 0x004015ce
004015ac  8b0dec594000         MOV ECX,dword ptr [0x004059ec]
004015b2  56                   PUSH ESI
004015b3  8d71fc               LEA ESI,[ECX + -0x4]
004015b6  3bf0                 CMP ESI,EAX
004015b8  7213                 JC 0x004015cd
004015ba  8b06                 MOV EAX,dword ptr [ESI]
004015bc  85c0                 TEST EAX,EAX
004015be  7402                 JZ 0x004015c2
004015c0  ffd0                 CALL EAX
004015c2  83ee04               SUB ESI,0x4
004015c5  3b35f0594000         CMP ESI,dword ptr [0x004059f0]
004015cb  73ed                 JNC 0x004015ba
004015cd  5e                   POP ESI
004015ce  6818504000           PUSH 0x405018
004015d3  6814504000           PUSH 0x405014
004015d8  e82a000000           CALL 0x00401607
004015dd  59                   POP ECX
004015de  59                   POP ECX
004015df  6820504000           PUSH 0x405020
004015e4  681c504000           PUSH 0x40501c
004015e9  e819000000           CALL 0x00401607
004015ee  59                   POP ECX
004015ef  59                   POP ECX
004015f0  85db                 TEST EBX,EBX
004015f2  5b                   POP EBX
004015f3  7510                 JNZ 0x00401605
004015f5  ff742408             PUSH dword ptr [ESP + 0x8]
004015f9  893d34554000         MOV dword ptr [0x00405534],EDI
004015ff  ff1538404000         CALL dword ptr [0x00404038]
00401605  5f                   POP EDI
00401606  c3                   RET

; ==== FUNCTION FUN_00401607 entry=00401607 sig=undefined __cdecl FUN_00401607(undefined4 * param_1, undefined4 * param_2)
00401607  56                   PUSH ESI
00401608  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040160c  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00401610  730d                 JNC 0x0040161f
00401612  8b06                 MOV EAX,dword ptr [ESI]
00401614  85c0                 TEST EAX,EAX
00401616  7402                 JZ 0x0040161a
00401618  ffd0                 CALL EAX
0040161a  83c604               ADD ESI,0x4
0040161d  ebed                 JMP 0x0040160c
0040161f  5e                   POP ESI
00401620  c3                   RET

; ==== FUNCTION FUN_00401621 entry=00401621 sig=LONG __cdecl FUN_00401621(int param_1, _EXCEPTION_POINTERS * param_2)
00401621  55                   PUSH EBP
00401622  8bec                 MOV EBP,ESP
00401624  53                   PUSH EBX
00401625  ff7508               PUSH dword ptr [EBP + 0x8]
00401628  e835010000           CALL 0x00401762
0040162d  85c0                 TEST EAX,EAX
0040162f  59                   POP ECX
00401630  0f8420010000         JZ 0x00401756
00401636  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00401639  85db                 TEST EBX,EBX
0040163b  0f8415010000         JZ 0x00401756
00401641  83fb05               CMP EBX,0x5
00401644  750c                 JNZ 0x00401652
00401646  83600800             AND dword ptr [EAX + 0x8],0x0
0040164a  6a01                 PUSH 0x1
0040164c  58                   POP EAX
0040164d  e90d010000           JMP 0x0040175f
00401652  83fb01               CMP EBX,0x1
00401655  0f84f6000000         JZ 0x00401751
0040165b  8b0d38554000         MOV ECX,dword ptr [0x00405538]
00401661  894d08               MOV dword ptr [EBP + 0x8],ECX
00401664  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00401667  890d38554000         MOV dword ptr [0x00405538],ECX
0040166d  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00401670  83f908               CMP ECX,0x8
00401673  0f85c8000000         JNZ 0x00401741
00401679  8b0d08514000         MOV ECX,dword ptr [0x00405108]
0040167f  8b150c514000         MOV EDX,dword ptr [0x0040510c]
00401685  03d1                 ADD EDX,ECX
00401687  56                   PUSH ESI
00401688  3bca                 CMP ECX,EDX
0040168a  7d15                 JGE 0x004016a1
0040168c  8d3449               LEA ESI,[ECX + ECX*0x2]
0040168f  2bd1                 SUB EDX,ECX
00401691  8d34b598504000       LEA ESI,[ESI*0x4 + 0x405098]
00401698  832600               AND dword ptr [ESI],0x0
0040169b  83c60c               ADD ESI,0xc
0040169e  4a                   DEC EDX
0040169f  75f7                 JNZ 0x00401698
004016a1  8b00                 MOV EAX,dword ptr [EAX]
004016a3  8b3514514000         MOV ESI,dword ptr [0x00405114]
004016a9  3d8e0000c0           CMP EAX,0xc000008e
004016ae  750c                 JNZ 0x004016bc
004016b0  c7051451400083000000 MOV dword ptr [0x00405114],0x83
004016ba  eb70                 JMP 0x0040172c
004016bc  3d900000c0           CMP EAX,0xc0000090
004016c1  750c                 JNZ 0x004016cf
004016c3  c7051451400081000000 MOV dword ptr [0x00405114],0x81
004016cd  eb5d                 JMP 0x0040172c
004016cf  3d910000c0           CMP EAX,0xc0000091
004016d4  750c                 JNZ 0x004016e2
004016d6  c7051451400084000000 MOV dword ptr [0x00405114],0x84
004016e0  eb4a                 JMP 0x0040172c
004016e2  3d930000c0           CMP EAX,0xc0000093
004016e7  750c                 JNZ 0x004016f5
004016e9  c7051451400085000000 MOV dword ptr [0x00405114],0x85
004016f3  eb37                 JMP 0x0040172c
004016f5  3d8d0000c0           CMP EAX,0xc000008d
004016fa  750c                 JNZ 0x00401708
004016fc  c7051451400082000000 MOV dword ptr [0x00405114],0x82
00401706  eb24                 JMP 0x0040172c
00401708  3d8f0000c0           CMP EAX,0xc000008f
0040170d  750c                 JNZ 0x0040171b
0040170f  c7051451400086000000 MOV dword ptr [0x00405114],0x86
00401719  eb11                 JMP 0x0040172c
0040171b  3d920000c0           CMP EAX,0xc0000092
00401720  750a                 JNZ 0x0040172c
00401722  c705145140008a000000 MOV dword ptr [0x00405114],0x8a
0040172c  ff3514514000         PUSH dword ptr [0x00405114]
00401732  6a08                 PUSH 0x8
00401734  ffd3                 CALL EBX
00401736  59                   POP ECX
00401737  893514514000         MOV dword ptr [0x00405114],ESI
0040173d  59                   POP ECX
0040173e  5e                   POP ESI
0040173f  eb08                 JMP 0x00401749
00401741  83600800             AND dword ptr [EAX + 0x8],0x0
00401745  51                   PUSH ECX
00401746  ffd3                 CALL EBX
00401748  59                   POP ECX
00401749  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040174c  a338554000           MOV [0x00405538],EAX
00401751  83c8ff               OR EAX,0xffffffff
00401754  eb09                 JMP 0x0040175f
00401756  ff750c               PUSH dword ptr [EBP + 0xc]
00401759  ff1544404000         CALL dword ptr [0x00404044]
0040175f  5b                   POP EBX
00401760  5d                   POP EBP
00401761  c3                   RET

; ==== FUNCTION FUN_00401762 entry=00401762 sig=int * __cdecl FUN_00401762(int param_1)
00401762  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00401766  8b0d10514000         MOV ECX,dword ptr [0x00405110]
0040176c  391590504000         CMP dword ptr [0x00405090],EDX
00401772  56                   PUSH ESI
00401773  b890504000           MOV EAX,0x405090
00401778  7415                 JZ 0x0040178f
0040177a  8d3449               LEA ESI,[ECX + ECX*0x2]
0040177d  8d34b590504000       LEA ESI,[ESI*0x4 + 0x405090]
00401784  83c00c               ADD EAX,0xc
00401787  3bc6                 CMP EAX,ESI
00401789  7304                 JNC 0x0040178f
0040178b  3910                 CMP dword ptr [EAX],EDX
0040178d  75f5                 JNZ 0x00401784
0040178f  8d0c49               LEA ECX,[ECX + ECX*0x2]
00401792  5e                   POP ESI
00401793  8d0c8d90504000       LEA ECX,[ECX*0x4 + 0x405090]
0040179a  3bc1                 CMP EAX,ECX
0040179c  7304                 JNC 0x004017a2
0040179e  3910                 CMP dword ptr [EAX],EDX
004017a0  7402                 JZ 0x004017a4
004017a2  33c0                 XOR EAX,EAX
004017a4  c3                   RET

; ==== FUNCTION FUN_004017a5 entry=004017a5 sig=byte * __stdcall FUN_004017a5(void)
004017a5  833de859400000       CMP dword ptr [0x004059e8],0x0
004017ac  7505                 JNZ 0x004017b3
004017ae  e8cb0d0000           CALL 0x0040257e
004017b3  56                   PUSH ESI
004017b4  8b35f8594000         MOV ESI,dword ptr [0x004059f8]
004017ba  8a06                 MOV AL,byte ptr [ESI]
004017bc  3c22                 CMP AL,0x22
004017be  7525                 JNZ 0x004017e5
004017c0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004017c3  46                   INC ESI
004017c4  3c22                 CMP AL,0x22
004017c6  7415                 JZ 0x004017dd
004017c8  84c0                 TEST AL,AL
004017ca  7411                 JZ 0x004017dd
004017cc  0fb6c0               MOVZX EAX,AL
004017cf  50                   PUSH EAX
004017d0  e8a3090000           CALL 0x00402178
004017d5  85c0                 TEST EAX,EAX
004017d7  59                   POP ECX
004017d8  74e6                 JZ 0x004017c0
004017da  46                   INC ESI
004017db  ebe3                 JMP 0x004017c0
004017dd  803e22               CMP byte ptr [ESI],0x22
004017e0  750d                 JNZ 0x004017ef
004017e2  46                   INC ESI
004017e3  eb0a                 JMP 0x004017ef
004017e5  3c20                 CMP AL,0x20
004017e7  7606                 JBE 0x004017ef
004017e9  46                   INC ESI
004017ea  803e20               CMP byte ptr [ESI],0x20
004017ed  77fa                 JA 0x004017e9
004017ef  8a06                 MOV AL,byte ptr [ESI]
004017f1  84c0                 TEST AL,AL
004017f3  7404                 JZ 0x004017f9
004017f5  3c20                 CMP AL,0x20
004017f7  76e9                 JBE 0x004017e2
004017f9  8bc6                 MOV EAX,ESI
004017fb  5e                   POP ESI
004017fc  c3                   RET

; ==== FUNCTION FUN_004017fd entry=004017fd sig=undefined __stdcall FUN_004017fd(void)
004017fd  53                   PUSH EBX
004017fe  33db                 XOR EBX,EBX
00401800  391de8594000         CMP dword ptr [0x004059e8],EBX
00401806  56                   PUSH ESI
00401807  57                   PUSH EDI
00401808  7505                 JNZ 0x0040180f
0040180a  e86f0d0000           CALL 0x0040257e
0040180f  8b35e0544000         MOV ESI,dword ptr [0x004054e0]
00401815  33ff                 XOR EDI,EDI
00401817  8a06                 MOV AL,byte ptr [ESI]
00401819  3ac3                 CMP AL,BL
0040181b  7412                 JZ 0x0040182f
0040181d  3c3d                 CMP AL,0x3d
0040181f  7401                 JZ 0x00401822
00401821  47                   INC EDI
00401822  56                   PUSH ESI
00401823  e8180f0000           CALL 0x00402740
00401828  59                   POP ECX
00401829  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
0040182d  ebe8                 JMP 0x00401817
0040182f  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
00401836  50                   PUSH EAX
00401837  e8840e0000           CALL 0x004026c0
0040183c  8bf0                 MOV ESI,EAX
0040183e  59                   POP ECX
0040183f  3bf3                 CMP ESI,EBX
00401841  893514554000         MOV dword ptr [0x00405514],ESI
00401847  7508                 JNZ 0x00401851
00401849  6a09                 PUSH 0x9
0040184b  e886fcffff           CALL 0x004014d6
00401850  59                   POP ECX
00401851  8b3de0544000         MOV EDI,dword ptr [0x004054e0]
00401857  381f                 CMP byte ptr [EDI],BL
00401859  7439                 JZ 0x00401894
0040185b  55                   PUSH EBP
0040185c  57                   PUSH EDI
0040185d  e8de0e0000           CALL 0x00402740
00401862  8be8                 MOV EBP,EAX
00401864  59                   POP ECX
00401865  45                   INC EBP
00401866  803f3d               CMP byte ptr [EDI],0x3d
00401869  7422                 JZ 0x0040188d
0040186b  55                   PUSH EBP
0040186c  e84f0e0000           CALL 0x004026c0
00401871  3bc3                 CMP EAX,EBX
00401873  59                   POP ECX
00401874  8906                 MOV dword ptr [ESI],EAX
00401876  7508                 JNZ 0x00401880
00401878  6a09                 PUSH 0x9
0040187a  e857fcffff           CALL 0x004014d6
0040187f  59                   POP ECX
00401880  57                   PUSH EDI
00401881  ff36                 PUSH dword ptr [ESI]
00401883  e8480d0000           CALL 0x004025d0
00401888  59                   POP ECX
00401889  83c604               ADD ESI,0x4
0040188c  59                   POP ECX
0040188d  03fd                 ADD EDI,EBP
0040188f  381f                 CMP byte ptr [EDI],BL
00401891  75c9                 JNZ 0x0040185c
00401893  5d                   POP EBP
00401894  ff35e0544000         PUSH dword ptr [0x004054e0]
0040189a  e8fb0c0000           CALL 0x0040259a
0040189f  59                   POP ECX
004018a0  891de0544000         MOV dword ptr [0x004054e0],EBX
004018a6  891e                 MOV dword ptr [ESI],EBX
004018a8  5f                   POP EDI
004018a9  5e                   POP ESI
004018aa  c705e459400001000000 MOV dword ptr [0x004059e4],0x1
004018b4  5b                   POP EBX
004018b5  c3                   RET

; ==== FUNCTION FUN_004018b6 entry=004018b6 sig=undefined __stdcall FUN_004018b6(void)
004018b6  55                   PUSH EBP
004018b7  8bec                 MOV EBP,ESP
004018b9  51                   PUSH ECX
004018ba  51                   PUSH ECX
004018bb  53                   PUSH EBX
004018bc  33db                 XOR EBX,EBX
004018be  391de8594000         CMP dword ptr [0x004059e8],EBX
004018c4  56                   PUSH ESI
004018c5  57                   PUSH EDI
004018c6  7505                 JNZ 0x004018cd
004018c8  e8b10c0000           CALL 0x0040257e
004018cd  be3c554000           MOV ESI,0x40553c
004018d2  6804010000           PUSH 0x104
004018d7  56                   PUSH ESI
004018d8  53                   PUSH EBX
004018d9  ff1548404000         CALL dword ptr [0x00404048]
004018df  a1f8594000           MOV EAX,[0x004059f8]
004018e4  893524554000         MOV dword ptr [0x00405524],ESI
004018ea  8bfe                 MOV EDI,ESI
004018ec  3818                 CMP byte ptr [EAX],BL
004018ee  7402                 JZ 0x004018f2
004018f0  8bf8                 MOV EDI,EAX
004018f2  8d45f8               LEA EAX,[EBP + -0x8]
004018f5  50                   PUSH EAX
004018f6  8d45fc               LEA EAX,[EBP + -0x4]
004018f9  50                   PUSH EAX
004018fa  53                   PUSH EBX
004018fb  53                   PUSH EBX
004018fc  57                   PUSH EDI
004018fd  e84d000000           CALL 0x0040194f
00401902  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00401905  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00401908  8d0488               LEA EAX,[EAX + ECX*0x4]
0040190b  50                   PUSH EAX
0040190c  e8af0d0000           CALL 0x004026c0
00401911  8bf0                 MOV ESI,EAX
00401913  83c418               ADD ESP,0x18
00401916  3bf3                 CMP ESI,EBX
00401918  7508                 JNZ 0x00401922
0040191a  6a08                 PUSH 0x8
0040191c  e8b5fbffff           CALL 0x004014d6
00401921  59                   POP ECX
00401922  8d45f8               LEA EAX,[EBP + -0x8]
00401925  50                   PUSH EAX
00401926  8d45fc               LEA EAX,[EBP + -0x4]
00401929  50                   PUSH EAX
0040192a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040192d  8d0486               LEA EAX,[ESI + EAX*0x4]
00401930  50                   PUSH EAX
00401931  56                   PUSH ESI
00401932  57                   PUSH EDI
00401933  e817000000           CALL 0x0040194f
00401938  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040193b  83c414               ADD ESP,0x14
0040193e  48                   DEC EAX
0040193f  89350c554000         MOV dword ptr [0x0040550c],ESI
00401945  5f                   POP EDI
00401946  5e                   POP ESI
00401947  a308554000           MOV [0x00405508],EAX
0040194c  5b                   POP EBX
0040194d  c9                   LEAVE
0040194e  c3                   RET

; ==== FUNCTION FUN_0040194f entry=0040194f sig=undefined __cdecl FUN_0040194f(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
0040194f  55                   PUSH EBP
00401950  8bec                 MOV EBP,ESP
00401952  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00401955  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401958  53                   PUSH EBX
00401959  56                   PUSH ESI
0040195a  832100               AND dword ptr [ECX],0x0
0040195d  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00401960  57                   PUSH EDI
00401961  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00401964  c70001000000         MOV dword ptr [EAX],0x1
0040196a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040196d  85ff                 TEST EDI,EDI
0040196f  7408                 JZ 0x00401979
00401971  8937                 MOV dword ptr [EDI],ESI
00401973  83c704               ADD EDI,0x4
00401976  897d0c               MOV dword ptr [EBP + 0xc],EDI
00401979  803822               CMP byte ptr [EAX],0x22
0040197c  7544                 JNZ 0x004019c2
0040197e  8a5001               MOV DL,byte ptr [EAX + 0x1]
00401981  40                   INC EAX
00401982  80fa22               CMP DL,0x22
00401985  7429                 JZ 0x004019b0
00401987  84d2                 TEST DL,DL
00401989  7425                 JZ 0x004019b0
0040198b  0fb6d2               MOVZX EDX,DL
0040198e  f682c157400004       TEST byte ptr [EDX + 0x4057c1],0x4
00401995  740c                 JZ 0x004019a3
00401997  ff01                 INC dword ptr [ECX]
00401999  85f6                 TEST ESI,ESI
0040199b  7406                 JZ 0x004019a3
0040199d  8a10                 MOV DL,byte ptr [EAX]
0040199f  8816                 MOV byte ptr [ESI],DL
004019a1  46                   INC ESI
004019a2  40                   INC EAX
004019a3  ff01                 INC dword ptr [ECX]
004019a5  85f6                 TEST ESI,ESI
004019a7  74d5                 JZ 0x0040197e
004019a9  8a10                 MOV DL,byte ptr [EAX]
004019ab  8816                 MOV byte ptr [ESI],DL
004019ad  46                   INC ESI
004019ae  ebce                 JMP 0x0040197e
004019b0  ff01                 INC dword ptr [ECX]
004019b2  85f6                 TEST ESI,ESI
004019b4  7404                 JZ 0x004019ba
004019b6  802600               AND byte ptr [ESI],0x0
004019b9  46                   INC ESI
004019ba  803822               CMP byte ptr [EAX],0x22
004019bd  7546                 JNZ 0x00401a05
004019bf  40                   INC EAX
004019c0  eb43                 JMP 0x00401a05
004019c2  ff01                 INC dword ptr [ECX]
004019c4  85f6                 TEST ESI,ESI
004019c6  7405                 JZ 0x004019cd
004019c8  8a10                 MOV DL,byte ptr [EAX]
004019ca  8816                 MOV byte ptr [ESI],DL
004019cc  46                   INC ESI
004019cd  8a10                 MOV DL,byte ptr [EAX]
004019cf  40                   INC EAX
004019d0  0fb6da               MOVZX EBX,DL
004019d3  f683c157400004       TEST byte ptr [EBX + 0x4057c1],0x4
004019da  740c                 JZ 0x004019e8
004019dc  ff01                 INC dword ptr [ECX]
004019de  85f6                 TEST ESI,ESI
004019e0  7405                 JZ 0x004019e7
004019e2  8a18                 MOV BL,byte ptr [EAX]
004019e4  881e                 MOV byte ptr [ESI],BL
004019e6  46                   INC ESI
004019e7  40                   INC EAX
004019e8  80fa20               CMP DL,0x20
004019eb  7409                 JZ 0x004019f6
004019ed  84d2                 TEST DL,DL
004019ef  7409                 JZ 0x004019fa
004019f1  80fa09               CMP DL,0x9
004019f4  75cc                 JNZ 0x004019c2
004019f6  84d2                 TEST DL,DL
004019f8  7503                 JNZ 0x004019fd
004019fa  48                   DEC EAX
004019fb  eb08                 JMP 0x00401a05
004019fd  85f6                 TEST ESI,ESI
004019ff  7404                 JZ 0x00401a05
00401a01  8066ff00             AND byte ptr [ESI + -0x1],0x0
00401a05  83651800             AND dword ptr [EBP + 0x18],0x0
00401a09  803800               CMP byte ptr [EAX],0x0
00401a0c  0f84e0000000         JZ 0x00401af2
00401a12  8a10                 MOV DL,byte ptr [EAX]
00401a14  80fa20               CMP DL,0x20
00401a17  7405                 JZ 0x00401a1e
00401a19  80fa09               CMP DL,0x9
00401a1c  7503                 JNZ 0x00401a21
00401a1e  40                   INC EAX
00401a1f  ebf1                 JMP 0x00401a12
00401a21  803800               CMP byte ptr [EAX],0x0
00401a24  0f84c8000000         JZ 0x00401af2
00401a2a  85ff                 TEST EDI,EDI
00401a2c  7408                 JZ 0x00401a36
00401a2e  8937                 MOV dword ptr [EDI],ESI
00401a30  83c704               ADD EDI,0x4
00401a33  897d0c               MOV dword ptr [EBP + 0xc],EDI
00401a36  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00401a39  ff02                 INC dword ptr [EDX]
00401a3b  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
00401a42  33db                 XOR EBX,EBX
00401a44  80385c               CMP byte ptr [EAX],0x5c
00401a47  7504                 JNZ 0x00401a4d
00401a49  40                   INC EAX
00401a4a  43                   INC EBX
00401a4b  ebf7                 JMP 0x00401a44
00401a4d  803822               CMP byte ptr [EAX],0x22
00401a50  752c                 JNZ 0x00401a7e
00401a52  f6c301               TEST BL,0x1
00401a55  7525                 JNZ 0x00401a7c
00401a57  33ff                 XOR EDI,EDI
00401a59  397d18               CMP dword ptr [EBP + 0x18],EDI
00401a5c  740d                 JZ 0x00401a6b
00401a5e  80780122             CMP byte ptr [EAX + 0x1],0x22
00401a62  8d5001               LEA EDX,[EAX + 0x1]
00401a65  7504                 JNZ 0x00401a6b
00401a67  8bc2                 MOV EAX,EDX
00401a69  eb03                 JMP 0x00401a6e
00401a6b  897d08               MOV dword ptr [EBP + 0x8],EDI
00401a6e  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00401a71  33d2                 XOR EDX,EDX
00401a73  395518               CMP dword ptr [EBP + 0x18],EDX
00401a76  0f94c2               SETZ DL
00401a79  895518               MOV dword ptr [EBP + 0x18],EDX
00401a7c  d1eb                 SHR EBX,0x1
00401a7e  8bd3                 MOV EDX,EBX
00401a80  4b                   DEC EBX
00401a81  85d2                 TEST EDX,EDX
00401a83  740e                 JZ 0x00401a93
00401a85  43                   INC EBX
00401a86  85f6                 TEST ESI,ESI
00401a88  7404                 JZ 0x00401a8e
00401a8a  c6065c               MOV byte ptr [ESI],0x5c
00401a8d  46                   INC ESI
00401a8e  ff01                 INC dword ptr [ECX]
00401a90  4b                   DEC EBX
00401a91  75f3                 JNZ 0x00401a86
00401a93  8a10                 MOV DL,byte ptr [EAX]
00401a95  84d2                 TEST DL,DL
00401a97  744a                 JZ 0x00401ae3
00401a99  837d1800             CMP dword ptr [EBP + 0x18],0x0
00401a9d  750a                 JNZ 0x00401aa9
00401a9f  80fa20               CMP DL,0x20
00401aa2  743f                 JZ 0x00401ae3
00401aa4  80fa09               CMP DL,0x9
00401aa7  743a                 JZ 0x00401ae3
00401aa9  837d0800             CMP dword ptr [EBP + 0x8],0x0
00401aad  742e                 JZ 0x00401add
00401aaf  85f6                 TEST ESI,ESI
00401ab1  7419                 JZ 0x00401acc
00401ab3  0fb6da               MOVZX EBX,DL
00401ab6  f683c157400004       TEST byte ptr [EBX + 0x4057c1],0x4
00401abd  7406                 JZ 0x00401ac5
00401abf  8816                 MOV byte ptr [ESI],DL
00401ac1  46                   INC ESI
00401ac2  40                   INC EAX
00401ac3  ff01                 INC dword ptr [ECX]
00401ac5  8a10                 MOV DL,byte ptr [EAX]
00401ac7  8816                 MOV byte ptr [ESI],DL
00401ac9  46                   INC ESI
00401aca  eb0f                 JMP 0x00401adb
00401acc  0fb6d2               MOVZX EDX,DL
00401acf  f682c157400004       TEST byte ptr [EDX + 0x4057c1],0x4
00401ad6  7403                 JZ 0x00401adb
00401ad8  40                   INC EAX
00401ad9  ff01                 INC dword ptr [ECX]
00401adb  ff01                 INC dword ptr [ECX]
00401add  40                   INC EAX
00401ade  e958ffffff           JMP 0x00401a3b
00401ae3  85f6                 TEST ESI,ESI
00401ae5  7404                 JZ 0x00401aeb
00401ae7  802600               AND byte ptr [ESI],0x0
00401aea  46                   INC ESI
00401aeb  ff01                 INC dword ptr [ECX]
00401aed  e917ffffff           JMP 0x00401a09
00401af2  85ff                 TEST EDI,EDI
00401af4  7403                 JZ 0x00401af9
00401af6  832700               AND dword ptr [EDI],0x0
00401af9  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401afc  5f                   POP EDI
00401afd  5e                   POP ESI
00401afe  5b                   POP EBX
00401aff  ff00                 INC dword ptr [EAX]
00401b01  5d                   POP EBP
00401b02  c3                   RET

; ==== FUNCTION FUN_00401b03 entry=00401b03 sig=LPSTR __stdcall FUN_00401b03(void)
00401b03  51                   PUSH ECX
00401b04  51                   PUSH ECX
00401b05  a140564000           MOV EAX,[0x00405640]
00401b0a  53                   PUSH EBX
00401b0b  55                   PUSH EBP
00401b0c  8b2d24404000         MOV EBP,dword ptr [0x00404024]
00401b12  56                   PUSH ESI
00401b13  57                   PUSH EDI
00401b14  33db                 XOR EBX,EBX
00401b16  33f6                 XOR ESI,ESI
00401b18  33ff                 XOR EDI,EDI
00401b1a  3bc3                 CMP EAX,EBX
00401b1c  7533                 JNZ 0x00401b51
00401b1e  ffd5                 CALL EBP
00401b20  8bf0                 MOV ESI,EAX
00401b22  3bf3                 CMP ESI,EBX
00401b24  740c                 JZ 0x00401b32
00401b26  c7054056400001000000 MOV dword ptr [0x00405640],0x1
00401b30  eb28                 JMP 0x00401b5a
00401b32  ff1558404000         CALL dword ptr [0x00404058]
00401b38  8bf8                 MOV EDI,EAX
00401b3a  3bfb                 CMP EDI,EBX
00401b3c  0f84ea000000         JZ 0x00401c2c
00401b42  c7054056400002000000 MOV dword ptr [0x00405640],0x2
00401b4c  e98f000000           JMP 0x00401be0
00401b51  83f801               CMP EAX,0x1
00401b54  0f8581000000         JNZ 0x00401bdb
00401b5a  3bf3                 CMP ESI,EBX
00401b5c  750c                 JNZ 0x00401b6a
00401b5e  ffd5                 CALL EBP
00401b60  8bf0                 MOV ESI,EAX
00401b62  3bf3                 CMP ESI,EBX
00401b64  0f84c2000000         JZ 0x00401c2c
00401b6a  66391e               CMP word ptr [ESI],BX
00401b6d  8bc6                 MOV EAX,ESI
00401b6f  740e                 JZ 0x00401b7f
00401b71  40                   INC EAX
00401b72  40                   INC EAX
00401b73  663918               CMP word ptr [EAX],BX
00401b76  75f9                 JNZ 0x00401b71
00401b78  40                   INC EAX
00401b79  40                   INC EAX
00401b7a  663918               CMP word ptr [EAX],BX
00401b7d  75f2                 JNZ 0x00401b71
00401b7f  2bc6                 SUB EAX,ESI
00401b81  8b3d54404000         MOV EDI,dword ptr [0x00404054]
00401b87  d1f8                 SAR EAX,0x1
00401b89  53                   PUSH EBX
00401b8a  53                   PUSH EBX
00401b8b  40                   INC EAX
00401b8c  53                   PUSH EBX
00401b8d  53                   PUSH EBX
00401b8e  50                   PUSH EAX
00401b8f  56                   PUSH ESI
00401b90  53                   PUSH EBX
00401b91  53                   PUSH EBX
00401b92  89442434             MOV dword ptr [ESP + 0x34],EAX
00401b96  ffd7                 CALL EDI
00401b98  8be8                 MOV EBP,EAX
00401b9a  3beb                 CMP EBP,EBX
00401b9c  7432                 JZ 0x00401bd0
00401b9e  55                   PUSH EBP
00401b9f  e81c0b0000           CALL 0x004026c0
00401ba4  3bc3                 CMP EAX,EBX
00401ba6  59                   POP ECX
00401ba7  89442410             MOV dword ptr [ESP + 0x10],EAX
00401bab  7423                 JZ 0x00401bd0
00401bad  53                   PUSH EBX
00401bae  53                   PUSH EBX
00401baf  55                   PUSH EBP
00401bb0  50                   PUSH EAX
00401bb1  ff742424             PUSH dword ptr [ESP + 0x24]
00401bb5  56                   PUSH ESI
00401bb6  53                   PUSH EBX
00401bb7  53                   PUSH EBX
00401bb8  ffd7                 CALL EDI
00401bba  85c0                 TEST EAX,EAX
00401bbc  750e                 JNZ 0x00401bcc
00401bbe  ff742410             PUSH dword ptr [ESP + 0x10]
00401bc2  e8d3090000           CALL 0x0040259a
00401bc7  59                   POP ECX
00401bc8  895c2410             MOV dword ptr [ESP + 0x10],EBX
00401bcc  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00401bd0  56                   PUSH ESI
00401bd1  ff1550404000         CALL dword ptr [0x00404050]
00401bd7  8bc3                 MOV EAX,EBX
00401bd9  eb53                 JMP 0x00401c2e
00401bdb  83f802               CMP EAX,0x2
00401bde  754c                 JNZ 0x00401c2c
00401be0  3bfb                 CMP EDI,EBX
00401be2  750c                 JNZ 0x00401bf0
00401be4  ff1558404000         CALL dword ptr [0x00404058]
00401bea  8bf8                 MOV EDI,EAX
00401bec  3bfb                 CMP EDI,EBX
00401bee  743c                 JZ 0x00401c2c
00401bf0  381f                 CMP byte ptr [EDI],BL
00401bf2  8bc7                 MOV EAX,EDI
00401bf4  740a                 JZ 0x00401c00
00401bf6  40                   INC EAX
00401bf7  3818                 CMP byte ptr [EAX],BL
00401bf9  75fb                 JNZ 0x00401bf6
00401bfb  40                   INC EAX
00401bfc  3818                 CMP byte ptr [EAX],BL
00401bfe  75f6                 JNZ 0x00401bf6
00401c00  2bc7                 SUB EAX,EDI
00401c02  40                   INC EAX
00401c03  8be8                 MOV EBP,EAX
00401c05  55                   PUSH EBP
00401c06  e8b50a0000           CALL 0x004026c0
00401c0b  8bf0                 MOV ESI,EAX
00401c0d  59                   POP ECX
00401c0e  3bf3                 CMP ESI,EBX
00401c10  7504                 JNZ 0x00401c16
00401c12  33f6                 XOR ESI,ESI
00401c14  eb0b                 JMP 0x00401c21
00401c16  55                   PUSH EBP
00401c17  57                   PUSH EDI
00401c18  56                   PUSH ESI
00401c19  e8a20b0000           CALL 0x004027c0
00401c1e  83c40c               ADD ESP,0xc
00401c21  57                   PUSH EDI
00401c22  ff154c404000         CALL dword ptr [0x0040404c]
00401c28  8bc6                 MOV EAX,ESI
00401c2a  eb02                 JMP 0x00401c2e
00401c2c  33c0                 XOR EAX,EAX
00401c2e  5f                   POP EDI
00401c2f  5e                   POP ESI
00401c30  5d                   POP EBP
00401c31  5b                   POP EBX
00401c32  59                   POP ECX
00401c33  59                   POP ECX
00401c34  c3                   RET

; ==== FUNCTION FUN_00401c35 entry=00401c35 sig=undefined __stdcall FUN_00401c35(void)
00401c35  83ec44               SUB ESP,0x44
00401c38  53                   PUSH EBX
00401c39  55                   PUSH EBP
00401c3a  56                   PUSH ESI
00401c3b  57                   PUSH EDI
00401c3c  6800010000           PUSH 0x100
00401c41  e87a0a0000           CALL 0x004026c0
00401c46  8bf0                 MOV ESI,EAX
00401c48  59                   POP ECX
00401c49  85f6                 TEST ESI,ESI
00401c4b  7508                 JNZ 0x00401c55
00401c4d  6a1b                 PUSH 0x1b
00401c4f  e882f8ffff           CALL 0x004014d6
00401c54  59                   POP ECX
00401c55  8935e0584000         MOV dword ptr [0x004058e0],ESI
00401c5b  c705e059400020000000 MOV dword ptr [0x004059e0],0x20
00401c65  8d8600010000         LEA EAX,[ESI + 0x100]
00401c6b  3bf0                 CMP ESI,EAX
00401c6d  731a                 JNC 0x00401c89
00401c6f  80660400             AND byte ptr [ESI + 0x4],0x0
00401c73  830eff               OR dword ptr [ESI],0xffffffff
00401c76  c646050a             MOV byte ptr [ESI + 0x5],0xa
00401c7a  a1e0584000           MOV EAX,[0x004058e0]
00401c7f  83c608               ADD ESI,0x8
00401c82  0500010000           ADD EAX,0x100
00401c87  ebe2                 JMP 0x00401c6b
00401c89  8d442410             LEA EAX,[ESP + 0x10]
00401c8d  50                   PUSH EAX
00401c8e  ff152c404000         CALL dword ptr [0x0040402c]
00401c94  66837c244200         CMP word ptr [ESP + 0x42],0x0
00401c9a  0f84c5000000         JZ 0x00401d65
00401ca0  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00401ca4  85c0                 TEST EAX,EAX
00401ca6  0f84b9000000         JZ 0x00401d65
00401cac  8b30                 MOV ESI,dword ptr [EAX]
00401cae  8d6804               LEA EBP,[EAX + 0x4]
00401cb1  b800080000           MOV EAX,0x800
00401cb6  3bf0                 CMP ESI,EAX
00401cb8  8d1c2e               LEA EBX,[ESI + EBP*0x1]
00401cbb  7c02                 JL 0x00401cbf
00401cbd  8bf0                 MOV ESI,EAX
00401cbf  3935e0594000         CMP dword ptr [0x004059e0],ESI
00401cc5  7d52                 JGE 0x00401d19
00401cc7  bfe4584000           MOV EDI,0x4058e4
00401ccc  6800010000           PUSH 0x100
00401cd1  e8ea090000           CALL 0x004026c0
00401cd6  85c0                 TEST EAX,EAX
00401cd8  59                   POP ECX
00401cd9  7438                 JZ 0x00401d13
00401cdb  8305e059400020       ADD dword ptr [0x004059e0],0x20
00401ce2  8907                 MOV dword ptr [EDI],EAX
00401ce4  8d8800010000         LEA ECX,[EAX + 0x100]
00401cea  3bc1                 CMP EAX,ECX
00401cec  7318                 JNC 0x00401d06
00401cee  80600400             AND byte ptr [EAX + 0x4],0x0
00401cf2  8308ff               OR dword ptr [EAX],0xffffffff
00401cf5  c640050a             MOV byte ptr [EAX + 0x5],0xa
00401cf9  8b0f                 MOV ECX,dword ptr [EDI]
00401cfb  83c008               ADD EAX,0x8
00401cfe  81c100010000         ADD ECX,0x100
00401d04  ebe4                 JMP 0x00401cea
00401d06  83c704               ADD EDI,0x4
00401d09  3935e0594000         CMP dword ptr [0x004059e0],ESI
00401d0f  7cbb                 JL 0x00401ccc
00401d11  eb06                 JMP 0x00401d19
00401d13  8b35e0594000         MOV ESI,dword ptr [0x004059e0]
00401d19  33ff                 XOR EDI,EDI
00401d1b  85f6                 TEST ESI,ESI
00401d1d  7e46                 JLE 0x00401d65
00401d1f  8b03                 MOV EAX,dword ptr [EBX]
00401d21  83f8ff               CMP EAX,-0x1
00401d24  7436                 JZ 0x00401d5c
00401d26  8a4d00               MOV CL,byte ptr [EBP]
00401d29  f6c101               TEST CL,0x1
00401d2c  742e                 JZ 0x00401d5c
00401d2e  f6c108               TEST CL,0x8
00401d31  750b                 JNZ 0x00401d3e
00401d33  50                   PUSH EAX
00401d34  ff1568404000         CALL dword ptr [0x00404068]
00401d3a  85c0                 TEST EAX,EAX
00401d3c  741e                 JZ 0x00401d5c
00401d3e  8bc7                 MOV EAX,EDI
00401d40  8bcf                 MOV ECX,EDI
00401d42  c1f805               SAR EAX,0x5
00401d45  83e11f               AND ECX,0x1f
00401d48  8b0485e0584000       MOV EAX,dword ptr [EAX*0x4 + 0x4058e0]
00401d4f  8d04c8               LEA EAX,[EAX + ECX*0x8]
00401d52  8b0b                 MOV ECX,dword ptr [EBX]
00401d54  8908                 MOV dword ptr [EAX],ECX
00401d56  8a4d00               MOV CL,byte ptr [EBP]
00401d59  884804               MOV byte ptr [EAX + 0x4],CL
00401d5c  47                   INC EDI
00401d5d  45                   INC EBP
00401d5e  83c304               ADD EBX,0x4
00401d61  3bfe                 CMP EDI,ESI
00401d63  7cba                 JL 0x00401d1f
00401d65  33db                 XOR EBX,EBX
00401d67  a1e0584000           MOV EAX,[0x004058e0]
00401d6c  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
00401d70  8d34d8               LEA ESI,[EAX + EBX*0x8]
00401d73  754d                 JNZ 0x00401dc2
00401d75  85db                 TEST EBX,EBX
00401d77  c6460481             MOV byte ptr [ESI + 0x4],0x81
00401d7b  7505                 JNZ 0x00401d82
00401d7d  6af6                 PUSH -0xa
00401d7f  58                   POP EAX
00401d80  eb0a                 JMP 0x00401d8c
00401d82  8bc3                 MOV EAX,EBX
00401d84  48                   DEC EAX
00401d85  f7d8                 NEG EAX
00401d87  1bc0                 SBB EAX,EAX
00401d89  83c0f5               ADD EAX,-0xb
00401d8c  50                   PUSH EAX
00401d8d  ff1564404000         CALL dword ptr [0x00404064]
00401d93  8bf8                 MOV EDI,EAX
00401d95  83ffff               CMP EDI,-0x1
00401d98  7417                 JZ 0x00401db1
00401d9a  57                   PUSH EDI
00401d9b  ff1568404000         CALL dword ptr [0x00404068]
00401da1  85c0                 TEST EAX,EAX
00401da3  740c                 JZ 0x00401db1
00401da5  25ff000000           AND EAX,0xff
00401daa  893e                 MOV dword ptr [ESI],EDI
00401dac  83f802               CMP EAX,0x2
00401daf  7506                 JNZ 0x00401db7
00401db1  804e0440             OR byte ptr [ESI + 0x4],0x40
00401db5  eb0f                 JMP 0x00401dc6
00401db7  83f803               CMP EAX,0x3
00401dba  750a                 JNZ 0x00401dc6
00401dbc  804e0408             OR byte ptr [ESI + 0x4],0x8
00401dc0  eb04                 JMP 0x00401dc6
00401dc2  804e0480             OR byte ptr [ESI + 0x4],0x80
00401dc6  43                   INC EBX
00401dc7  83fb03               CMP EBX,0x3
00401dca  7c9b                 JL 0x00401d67
00401dcc  ff35e0594000         PUSH dword ptr [0x004059e0]
00401dd2  ff1560404000         CALL dword ptr [0x00404060]
00401dd8  5f                   POP EDI
00401dd9  5e                   POP ESI
00401dda  5d                   POP EBP
00401ddb  5b                   POP EBX
00401ddc  83c444               ADD ESP,0x44
00401ddf  c3                   RET

; ==== FUNCTION FUN_00401de0 entry=00401de0 sig=undefined4 __cdecl FUN_00401de0(int param_1)
00401de0  33c0                 XOR EAX,EAX
00401de2  6a00                 PUSH 0x0
00401de4  39442408             CMP dword ptr [ESP + 0x8],EAX
00401de8  6800100000           PUSH 0x1000
00401ded  0f94c0               SETZ AL
00401df0  50                   PUSH EAX
00401df1  ff1570404000         CALL dword ptr [0x00404070]
00401df7  85c0                 TEST EAX,EAX
00401df9  a3c8584000           MOV [0x004058c8],EAX
00401dfe  7415                 JZ 0x00401e15
00401e00  e8f00c0000           CALL 0x00402af5
00401e05  85c0                 TEST EAX,EAX
00401e07  750f                 JNZ 0x00401e18
00401e09  ff35c8584000         PUSH dword ptr [0x004058c8]
00401e0f  ff156c404000         CALL dword ptr [0x0040406c]
00401e15  33c0                 XOR EAX,EAX
00401e17  c3                   RET
00401e18  6a01                 PUSH 0x1
00401e1a  58                   POP EAX
00401e1b  c3                   RET

; ==== FUNCTION __global_unwind2 entry=00401e1c sig=undefined __cdecl __global_unwind2(PVOID param_1)
00401e1c  55                   PUSH EBP
00401e1d  8bec                 MOV EBP,ESP
00401e1f  53                   PUSH EBX
00401e20  56                   PUSH ESI
00401e21  57                   PUSH EDI
00401e22  55                   PUSH EBP
00401e23  6a00                 PUSH 0x0
00401e25  6a00                 PUSH 0x0
00401e27  68341e4000           PUSH 0x401e34
00401e2c  ff7508               PUSH dword ptr [EBP + 0x8]
00401e2f  e8241e0000           CALL 0x00403c58
00401e34  5d                   POP EBP
00401e35  5f                   POP EDI
00401e36  5e                   POP ESI
00401e37  5b                   POP EBX
00401e38  8be5                 MOV ESP,EBP
00401e3a  5d                   POP EBP
00401e3b  c3                   RET

; ==== FUNCTION FUN_00401e3c entry=00401e3c sig=undefined4 __cdecl FUN_00401e3c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00401e3c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401e40  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00401e47  b801000000           MOV EAX,0x1
00401e4c  740f                 JZ 0x00401e5d
00401e4e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401e52  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401e56  8902                 MOV dword ptr [EDX],EAX
00401e58  b803000000           MOV EAX,0x3
00401e5d  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00401e5e sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00401e5e  53                   PUSH EBX
00401e5f  56                   PUSH ESI
00401e60  57                   PUSH EDI
00401e61  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401e65  50                   PUSH EAX
00401e66  6afe                 PUSH -0x2
00401e68  683c1e4000           PUSH 0x401e3c
00401e6d  64ff3500000000       PUSH dword ptr FS:[0x0]
00401e74  64892500000000       MOV dword ptr FS:[0x0],ESP
00401e7b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401e7f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00401e82  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00401e85  83feff               CMP ESI,-0x1
00401e88  742e                 JZ 0x00401eb8
00401e8a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00401e8e  7428                 JZ 0x00401eb8
00401e90  8d3476               LEA ESI,[ESI + ESI*0x2]
00401e93  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00401e96  894c2408             MOV dword ptr [ESP + 0x8],ECX
00401e9a  89480c               MOV dword ptr [EAX + 0xc],ECX
00401e9d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00401ea2  7512                 JNZ 0x00401eb6
00401ea4  6801010000           PUSH 0x101
00401ea9  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00401ead  e840000000           CALL 0x00401ef2
00401eb2  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00401eb6  ebc3                 JMP 0x00401e7b
00401eb8  648f0500000000       POP dword ptr FS:[0x0]
00401ebf  83c40c               ADD ESP,0xc
00401ec2  5f                   POP EDI
00401ec3  5e                   POP ESI
00401ec4  5b                   POP EBX
00401ec5  c3                   RET

; ==== FUNCTION FUN_00401ec6 entry=00401ec6 sig=undefined FUN_00401ec6(void)
00401ec6  33c0                 XOR EAX,EAX
00401ec8  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00401ecf  8179043c1e4000       CMP dword ptr [ECX + 0x4],0x401e3c
00401ed6  7510                 JNZ 0x00401ee8
00401ed8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00401edb  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00401ede  395108               CMP dword ptr [ECX + 0x8],EDX
00401ee1  7505                 JNZ 0x00401ee8
00401ee3  b801000000           MOV EAX,0x1
00401ee8  c3                   RET

; ==== FUNCTION FUN_00401ee9 entry=00401ee9 sig=undefined FUN_00401ee9(void)
00401ee9  53                   PUSH EBX
00401eea  51                   PUSH ECX
00401eeb  bb24514000           MOV EBX,0x405124
00401ef0  eb0a                 JMP 0x00401efc

; ==== FUNCTION FUN_00401ef2 entry=00401ef2 sig=undefined __stdcall FUN_00401ef2(void)
00401ef2  53                   PUSH EBX
00401ef3  51                   PUSH ECX
00401ef4  bb24514000           MOV EBX,0x405124
00401ef9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401efc  894b08               MOV dword ptr [EBX + 0x8],ECX
00401eff  894304               MOV dword ptr [EBX + 0x4],EAX
00401f02  896b0c               MOV dword ptr [EBX + 0xc],EBP
00401f05  59                   POP ECX
00401f06  5b                   POP EBX
00401f07  c20400               RET 0x4
; undefined 10 bytes at 00401f0a

; ==== FUNCTION FUN_00401f14 entry=00401f14 sig=undefined4 __cdecl FUN_00401f14(int param_1, PVOID param_2, undefined4 param_3)
00401f14  55                   PUSH EBP
00401f15  8bec                 MOV EBP,ESP
00401f17  83ec08               SUB ESP,0x8
00401f1a  53                   PUSH EBX
00401f1b  56                   PUSH ESI
00401f1c  57                   PUSH EDI
00401f1d  55                   PUSH EBP
00401f1e  fc                   CLD
00401f1f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00401f22  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401f25  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00401f2c  0f8582000000         JNZ 0x00401fb4
00401f32  8945f8               MOV dword ptr [EBP + -0x8],EAX
00401f35  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401f38  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401f3b  8d45f8               LEA EAX,[EBP + -0x8]
00401f3e  8943fc               MOV dword ptr [EBX + -0x4],EAX
00401f41  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00401f44  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00401f47  83feff               CMP ESI,-0x1
00401f4a  7461                 JZ 0x00401fad
00401f4c  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401f4f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00401f54  7445                 JZ 0x00401f9b
00401f56  56                   PUSH ESI
00401f57  55                   PUSH EBP
00401f58  8d6b10               LEA EBP,[EBX + 0x10]
00401f5b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00401f5f  5d                   POP EBP
00401f60  5e                   POP ESI
00401f61  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00401f64  0bc0                 OR EAX,EAX
00401f66  7433                 JZ 0x00401f9b
00401f68  783c                 JS 0x00401fa6
00401f6a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00401f6d  53                   PUSH EBX
00401f6e  e8a9feffff           CALL 0x00401e1c
00401f73  83c404               ADD ESP,0x4
00401f76  8d6b10               LEA EBP,[EBX + 0x10]
00401f79  56                   PUSH ESI
00401f7a  53                   PUSH EBX
00401f7b  e8defeffff           CALL 0x00401e5e
00401f80  83c408               ADD ESP,0x8
00401f83  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401f86  6a01                 PUSH 0x1
00401f88  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00401f8c  e861ffffff           CALL 0x00401ef2
00401f91  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00401f94  89430c               MOV dword ptr [EBX + 0xc],EAX
00401f97  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00401f9b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00401f9e  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401fa1  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00401fa4  eba1                 JMP 0x00401f47
00401fa6  b800000000           MOV EAX,0x0
00401fab  eb1c                 JMP 0x00401fc9
00401fad  b801000000           MOV EAX,0x1
00401fb2  eb15                 JMP 0x00401fc9
00401fb4  55                   PUSH EBP
00401fb5  8d6b10               LEA EBP,[EBX + 0x10]
00401fb8  6aff                 PUSH -0x1
00401fba  53                   PUSH EBX
00401fbb  e89efeffff           CALL 0x00401e5e
00401fc0  83c408               ADD ESP,0x8
00401fc3  5d                   POP EBP
00401fc4  b801000000           MOV EAX,0x1
00401fc9  5d                   POP EBP
00401fca  5f                   POP EDI
00401fcb  5e                   POP ESI
00401fcc  5b                   POP EBX
00401fcd  8be5                 MOV ESP,EBP
00401fcf  5d                   POP EBP
00401fd0  c3                   RET

; ==== FUNCTION FUN_00401fd1 entry=00401fd1 sig=undefined __stdcall FUN_00401fd1(int param_1)
00401fd1  55                   PUSH EBP
00401fd2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401fd6  8b29                 MOV EBP,dword ptr [ECX]
00401fd8  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00401fdb  50                   PUSH EAX
00401fdc  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00401fdf  50                   PUSH EAX
00401fe0  e879feffff           CALL 0x00401e5e
00401fe5  83c408               ADD ESP,0x8
00401fe8  5d                   POP EBP
00401fe9  c20400               RET 0x4

; ==== FUNCTION FUN_00401fec entry=00401fec sig=undefined __stdcall FUN_00401fec(void)
00401fec  a1e8544000           MOV EAX,[0x004054e8]
00401ff1  83f801               CMP EAX,0x1
00401ff4  740d                 JZ 0x00402003
00401ff6  85c0                 TEST EAX,EAX
00401ff8  752a                 JNZ 0x00402024
00401ffa  833d8c50400001       CMP dword ptr [0x0040508c],0x1
00402001  7521                 JNZ 0x00402024
00402003  68fc000000           PUSH 0xfc
00402008  e818000000           CALL 0x00402025
0040200d  a144564000           MOV EAX,[0x00405644]
00402012  59                   POP ECX
00402013  85c0                 TEST EAX,EAX
00402015  7402                 JZ 0x00402019
00402017  ffd0                 CALL EAX
00402019  68ff000000           PUSH 0xff
0040201e  e802000000           CALL 0x00402025
00402023  59                   POP ECX
00402024  c3                   RET

; ==== FUNCTION FUN_00402025 entry=00402025 sig=undefined __cdecl FUN_00402025(DWORD param_1)
00402025  55                   PUSH EBP
00402026  8bec                 MOV EBP,ESP
00402028  81eca4010000         SUB ESP,0x1a4
0040202e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00402031  33c9                 XOR ECX,ECX
00402033  b838514000           MOV EAX,0x405138
00402038  3b10                 CMP EDX,dword ptr [EAX]
0040203a  740b                 JZ 0x00402047
0040203c  83c008               ADD EAX,0x8
0040203f  41                   INC ECX
00402040  3dc8514000           CMP EAX,0x4051c8
00402045  7cf1                 JL 0x00402038
00402047  56                   PUSH ESI
00402048  8bf1                 MOV ESI,ECX
0040204a  c1e603               SHL ESI,0x3
0040204d  3b9638514000         CMP EDX,dword ptr [ESI + 0x405138]
00402053  0f851c010000         JNZ 0x00402175
00402059  a1e8544000           MOV EAX,[0x004054e8]
0040205e  83f801               CMP EAX,0x1
00402061  0f84e8000000         JZ 0x0040214f
00402067  85c0                 TEST EAX,EAX
00402069  750d                 JNZ 0x00402078
0040206b  833d8c50400001       CMP dword ptr [0x0040508c],0x1
00402072  0f84d7000000         JZ 0x0040214f
00402078  81fafc000000         CMP EDX,0xfc
0040207e  0f84f1000000         JZ 0x00402175
00402084  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040208a  6804010000           PUSH 0x104
0040208f  50                   PUSH EAX
00402090  6a00                 PUSH 0x0
00402092  ff1548404000         CALL dword ptr [0x00404048]
00402098  85c0                 TEST EAX,EAX
0040209a  7513                 JNZ 0x004020af
0040209c  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004020a2  68a4434000           PUSH 0x4043a4
004020a7  50                   PUSH EAX
004020a8  e823050000           CALL 0x004025d0
004020ad  59                   POP ECX
004020ae  59                   POP ECX
004020af  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004020b5  57                   PUSH EDI
004020b6  50                   PUSH EAX
004020b7  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
004020bd  e87e060000           CALL 0x00402740
004020c2  40                   INC EAX
004020c3  59                   POP ECX
004020c4  83f83c               CMP EAX,0x3c
004020c7  7629                 JBE 0x004020f2
004020c9  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004020cf  50                   PUSH EAX
004020d0  e86b060000           CALL 0x00402740
004020d5  8bf8                 MOV EDI,EAX
004020d7  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004020dd  83e83b               SUB EAX,0x3b
004020e0  6a03                 PUSH 0x3
004020e2  03f8                 ADD EDI,EAX
004020e4  68a0434000           PUSH 0x4043a0
004020e9  57                   PUSH EDI
004020ea  e8e1120000           CALL 0x004033d0
004020ef  83c410               ADD ESP,0x10
004020f2  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004020f8  6884434000           PUSH 0x404384
004020fd  50                   PUSH EAX
004020fe  e8cd040000           CALL 0x004025d0
00402103  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402109  57                   PUSH EDI
0040210a  50                   PUSH EAX
0040210b  e8d0040000           CALL 0x004025e0
00402110  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402116  6880434000           PUSH 0x404380
0040211b  50                   PUSH EAX
0040211c  e8bf040000           CALL 0x004025e0
00402121  ffb63c514000         PUSH dword ptr [ESI + 0x40513c]
00402127  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040212d  50                   PUSH EAX
0040212e  e8ad040000           CALL 0x004025e0
00402133  6810200100           PUSH 0x12010
00402138  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040213e  6858434000           PUSH 0x404358
00402143  50                   PUSH EAX
00402144  e8f5110000           CALL 0x0040333e
00402149  83c42c               ADD ESP,0x2c
0040214c  5f                   POP EDI
0040214d  eb26                 JMP 0x00402175
0040214f  8d4508               LEA EAX,[EBP + 0x8]
00402152  8db63c514000         LEA ESI,[ESI + 0x40513c]
00402158  6a00                 PUSH 0x0
0040215a  50                   PUSH EAX
0040215b  ff36                 PUSH dword ptr [ESI]
0040215d  e8de050000           CALL 0x00402740
00402162  59                   POP ECX
00402163  50                   PUSH EAX
00402164  ff36                 PUSH dword ptr [ESI]
00402166  6af4                 PUSH -0xc
00402168  ff1564404000         CALL dword ptr [0x00404064]
0040216e  50                   PUSH EAX
0040216f  ff1580404000         CALL dword ptr [0x00404080]
00402175  5e                   POP ESI
00402176  c9                   LEAVE
00402177  c3                   RET

; ==== FUNCTION FUN_00402178 entry=00402178 sig=undefined __cdecl FUN_00402178(byte param_1)
00402178  6a04                 PUSH 0x4
0040217a  6a00                 PUSH 0x0
0040217c  ff74240c             PUSH dword ptr [ESP + 0xc]
00402180  e804000000           CALL 0x00402189
00402185  83c40c               ADD ESP,0xc
00402188  c3                   RET

; ==== FUNCTION FUN_00402189 entry=00402189 sig=undefined4 __cdecl FUN_00402189(byte param_1, uint param_2, byte param_3)
00402189  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
0040218e  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00402192  8488c1574000         TEST byte ptr [EAX + 0x4057c1],CL
00402198  751c                 JNZ 0x004021b6
0040219a  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040219f  740e                 JZ 0x004021af
004021a1  0fb70445da524000     MOVZX EAX,word ptr [EAX*0x2 + 0x4052da]
004021a9  23442408             AND EAX,dword ptr [ESP + 0x8]
004021ad  eb02                 JMP 0x004021b1
004021af  33c0                 XOR EAX,EAX
004021b1  85c0                 TEST EAX,EAX
004021b3  7501                 JNZ 0x004021b6
004021b5  c3                   RET
004021b6  6a01                 PUSH 0x1
004021b8  58                   POP EAX
004021b9  c3                   RET

; ==== FUNCTION FUN_004021ba entry=004021ba sig=undefined4 __cdecl FUN_004021ba(int param_1)
004021ba  55                   PUSH EBP
004021bb  8bec                 MOV EBP,ESP
004021bd  83ec18               SUB ESP,0x18
004021c0  53                   PUSH EBX
004021c1  56                   PUSH ESI
004021c2  57                   PUSH EDI
004021c3  ff7508               PUSH dword ptr [EBP + 0x8]
004021c6  e888010000           CALL 0x00402353
004021cb  8bf0                 MOV ESI,EAX
004021cd  59                   POP ECX
004021ce  3b35a0564000         CMP ESI,dword ptr [0x004056a0]
004021d4  897508               MOV dword ptr [EBP + 0x8],ESI
004021d7  0f846a010000         JZ 0x00402347
004021dd  33db                 XOR EBX,EBX
004021df  3bf3                 CMP ESI,EBX
004021e1  0f8456010000         JZ 0x0040233d
004021e7  33d2                 XOR EDX,EDX
004021e9  b8d0514000           MOV EAX,0x4051d0
004021ee  3930                 CMP dword ptr [EAX],ESI
004021f0  7472                 JZ 0x00402264
004021f2  83c030               ADD EAX,0x30
004021f5  42                   INC EDX
004021f6  3dc0524000           CMP EAX,0x4052c0
004021fb  7cf1                 JL 0x004021ee
004021fd  8d45e8               LEA EAX,[EBP + -0x18]
00402200  50                   PUSH EAX
00402201  56                   PUSH ESI
00402202  ff1584404000         CALL dword ptr [0x00404084]
00402208  83f801               CMP EAX,0x1
0040220b  0f8524010000         JNZ 0x00402335
00402211  6a40                 PUSH 0x40
00402213  33c0                 XOR EAX,EAX
00402215  59                   POP ECX
00402216  bfc0574000           MOV EDI,0x4057c0
0040221b  837de801             CMP dword ptr [EBP + -0x18],0x1
0040221f  8935a0564000         MOV dword ptr [0x004056a0],ESI
00402225  f3ab                 STOSD.REP ES:EDI
00402227  aa                   STOSB ES:EDI
00402228  891dc4584000         MOV dword ptr [0x004058c4],EBX
0040222e  0f86ef000000         JBE 0x00402323
00402234  807dee00             CMP byte ptr [EBP + -0x12],0x0
00402238  0f84bb000000         JZ 0x004022f9
0040223e  8d4def               LEA ECX,[EBP + -0x11]
00402241  8a11                 MOV DL,byte ptr [ECX]
00402243  84d2                 TEST DL,DL
00402245  0f84ae000000         JZ 0x004022f9
0040224b  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
0040224f  0fb6d2               MOVZX EDX,DL
00402252  3bc2                 CMP EAX,EDX
00402254  0f8793000000         JA 0x004022ed
0040225a  8088c157400004       OR byte ptr [EAX + 0x4057c1],0x4
00402261  40                   INC EAX
00402262  ebee                 JMP 0x00402252
00402264  6a40                 PUSH 0x40
00402266  33c0                 XOR EAX,EAX
00402268  59                   POP ECX
00402269  bfc0574000           MOV EDI,0x4057c0
0040226e  f3ab                 STOSD.REP ES:EDI
00402270  8d3452               LEA ESI,[EDX + EDX*0x2]
00402273  895dfc               MOV dword ptr [EBP + -0x4],EBX
00402276  c1e604               SHL ESI,0x4
00402279  aa                   STOSB ES:EDI
0040227a  8d9ee0514000         LEA EBX,[ESI + 0x4051e0]
00402280  803b00               CMP byte ptr [EBX],0x0
00402283  8bcb                 MOV ECX,EBX
00402285  742c                 JZ 0x004022b3
00402287  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040228a  84d2                 TEST DL,DL
0040228c  7425                 JZ 0x004022b3
0040228e  0fb601               MOVZX EAX,byte ptr [ECX]
00402291  0fb6fa               MOVZX EDI,DL
00402294  3bc7                 CMP EAX,EDI
00402296  7714                 JA 0x004022ac
00402298  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040229b  8a92c8514000         MOV DL,byte ptr [EDX + 0x4051c8]
004022a1  0890c1574000         OR byte ptr [EAX + 0x4057c1],DL
004022a7  40                   INC EAX
004022a8  3bc7                 CMP EAX,EDI
004022aa  76f5                 JBE 0x004022a1
004022ac  41                   INC ECX
004022ad  41                   INC ECX
004022ae  803900               CMP byte ptr [ECX],0x0
004022b1  75d4                 JNZ 0x00402287
004022b3  ff45fc               INC dword ptr [EBP + -0x4]
004022b6  83c308               ADD EBX,0x8
004022b9  837dfc04             CMP dword ptr [EBP + -0x4],0x4
004022bd  72c1                 JC 0x00402280
004022bf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004022c2  c705bc56400001000000 MOV dword ptr [0x004056bc],0x1
004022cc  50                   PUSH EAX
004022cd  a3a0564000           MOV [0x004056a0],EAX
004022d2  e8c6000000           CALL 0x0040239d
004022d7  8db6d4514000         LEA ESI,[ESI + 0x4051d4]
004022dd  bfb0564000           MOV EDI,0x4056b0
004022e2  a5                   MOVSD ES:EDI,ESI
004022e3  a5                   MOVSD ES:EDI,ESI
004022e4  59                   POP ECX
004022e5  a3c4584000           MOV [0x004058c4],EAX
004022ea  a5                   MOVSD ES:EDI,ESI
004022eb  eb55                 JMP 0x00402342
004022ed  41                   INC ECX
004022ee  41                   INC ECX
004022ef  8079ff00             CMP byte ptr [ECX + -0x1],0x0
004022f3  0f8548ffffff         JNZ 0x00402241
004022f9  6a01                 PUSH 0x1
004022fb  58                   POP EAX
004022fc  8088c157400008       OR byte ptr [EAX + 0x4057c1],0x8
00402303  40                   INC EAX
00402304  3dff000000           CMP EAX,0xff
00402309  72f1                 JC 0x004022fc
0040230b  56                   PUSH ESI
0040230c  e88c000000           CALL 0x0040239d
00402311  59                   POP ECX
00402312  a3c4584000           MOV [0x004058c4],EAX
00402317  c705bc56400001000000 MOV dword ptr [0x004056bc],0x1
00402321  eb06                 JMP 0x00402329
00402323  891dbc564000         MOV dword ptr [0x004056bc],EBX
00402329  33c0                 XOR EAX,EAX
0040232b  bfb0564000           MOV EDI,0x4056b0
00402330  ab                   STOSD ES:EDI
00402331  ab                   STOSD ES:EDI
00402332  ab                   STOSD ES:EDI
00402333  eb0d                 JMP 0x00402342
00402335  391d48564000         CMP dword ptr [0x00405648],EBX
0040233b  740e                 JZ 0x0040234b
0040233d  e88e000000           CALL 0x004023d0
00402342  e8b2000000           CALL 0x004023f9
00402347  33c0                 XOR EAX,EAX
00402349  eb03                 JMP 0x0040234e
0040234b  83c8ff               OR EAX,0xffffffff
0040234e  5f                   POP EDI
0040234f  5e                   POP ESI
00402350  5b                   POP EBX
00402351  c9                   LEAVE
00402352  c3                   RET

; ==== FUNCTION FUN_00402353 entry=00402353 sig=int __cdecl FUN_00402353(int param_1)
00402353  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402357  83254856400000       AND dword ptr [0x00405648],0x0
0040235e  83f8fe               CMP EAX,-0x2
00402361  7510                 JNZ 0x00402373
00402363  c7054856400001000000 MOV dword ptr [0x00405648],0x1
0040236d  ff258c404000         JMP dword ptr [0x0040408c]
00402373  83f8fd               CMP EAX,-0x3
00402376  7510                 JNZ 0x00402388
00402378  c7054856400001000000 MOV dword ptr [0x00405648],0x1
00402382  ff2588404000         JMP dword ptr [0x00404088]
00402388  83f8fc               CMP EAX,-0x4
0040238b  750f                 JNZ 0x0040239c
0040238d  a170564000           MOV EAX,[0x00405670]
00402392  c7054856400001000000 MOV dword ptr [0x00405648],0x1
0040239c  c3                   RET

; ==== FUNCTION FUN_0040239d entry=0040239d sig=undefined4 __cdecl FUN_0040239d(int param_1)
0040239d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023a1  2da4030000           SUB EAX,0x3a4
004023a6  7422                 JZ 0x004023ca
004023a8  83e804               SUB EAX,0x4
004023ab  7417                 JZ 0x004023c4
004023ad  83e80d               SUB EAX,0xd
004023b0  740c                 JZ 0x004023be
004023b2  48                   DEC EAX
004023b3  7403                 JZ 0x004023b8
004023b5  33c0                 XOR EAX,EAX
004023b7  c3                   RET
004023b8  b804040000           MOV EAX,0x404
004023bd  c3                   RET
004023be  b812040000           MOV EAX,0x412
004023c3  c3                   RET
004023c4  b804080000           MOV EAX,0x804
004023c9  c3                   RET
004023ca  b811040000           MOV EAX,0x411
004023cf  c3                   RET

; ==== FUNCTION FUN_004023d0 entry=004023d0 sig=undefined __stdcall FUN_004023d0(void)
004023d0  57                   PUSH EDI
004023d1  6a40                 PUSH 0x40
004023d3  59                   POP ECX
004023d4  33c0                 XOR EAX,EAX
004023d6  bfc0574000           MOV EDI,0x4057c0
004023db  f3ab                 STOSD.REP ES:EDI
004023dd  aa                   STOSB ES:EDI
004023de  33c0                 XOR EAX,EAX
004023e0  bfb0564000           MOV EDI,0x4056b0
004023e5  a3a0564000           MOV [0x004056a0],EAX
004023ea  a3bc564000           MOV [0x004056bc],EAX
004023ef  a3c4584000           MOV [0x004058c4],EAX
004023f4  ab                   STOSD ES:EDI
004023f5  ab                   STOSD ES:EDI
004023f6  ab                   STOSD ES:EDI
004023f7  5f                   POP EDI
004023f8  c3                   RET

; ==== FUNCTION FUN_004023f9 entry=004023f9 sig=undefined __stdcall FUN_004023f9(void)
004023f9  55                   PUSH EBP
004023fa  8bec                 MOV EBP,ESP
004023fc  81ec14050000         SUB ESP,0x514
00402402  8d45ec               LEA EAX,[EBP + -0x14]
00402405  56                   PUSH ESI
00402406  50                   PUSH EAX
00402407  ff35a0564000         PUSH dword ptr [0x004056a0]
0040240d  ff1584404000         CALL dword ptr [0x00404084]
00402413  83f801               CMP EAX,0x1
00402416  0f8516010000         JNZ 0x00402532
0040241c  33c0                 XOR EAX,EAX
0040241e  be00010000           MOV ESI,0x100
00402423  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
0040242a  40                   INC EAX
0040242b  3bc6                 CMP EAX,ESI
0040242d  72f4                 JC 0x00402423
0040242f  8a45f2               MOV AL,byte ptr [EBP + -0xe]
00402432  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
00402439  84c0                 TEST AL,AL
0040243b  7437                 JZ 0x00402474
0040243d  53                   PUSH EBX
0040243e  57                   PUSH EDI
0040243f  8d55f3               LEA EDX,[EBP + -0xd]
00402442  0fb60a               MOVZX ECX,byte ptr [EDX]
00402445  0fb6c0               MOVZX EAX,AL
00402448  3bc1                 CMP EAX,ECX
0040244a  771d                 JA 0x00402469
0040244c  2bc8                 SUB ECX,EAX
0040244e  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
00402455  41                   INC ECX
00402456  b820202020           MOV EAX,0x20202020
0040245b  8bd9                 MOV EBX,ECX
0040245d  c1e902               SHR ECX,0x2
00402460  f3ab                 STOSD.REP ES:EDI
00402462  8bcb                 MOV ECX,EBX
00402464  83e103               AND ECX,0x3
00402467  f3aa                 STOSB.REP ES:EDI
00402469  42                   INC EDX
0040246a  42                   INC EDX
0040246b  8a42ff               MOV AL,byte ptr [EDX + -0x1]
0040246e  84c0                 TEST AL,AL
00402470  75d0                 JNZ 0x00402442
00402472  5f                   POP EDI
00402473  5b                   POP EBX
00402474  6a00                 PUSH 0x0
00402476  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
0040247c  ff35c4584000         PUSH dword ptr [0x004058c4]
00402482  ff35a0564000         PUSH dword ptr [0x004056a0]
00402488  50                   PUSH EAX
00402489  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040248f  56                   PUSH ESI
00402490  50                   PUSH EAX
00402491  6a01                 PUSH 0x1
00402493  e885120000           CALL 0x0040371d
00402498  6a00                 PUSH 0x0
0040249a  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
004024a0  ff35a0564000         PUSH dword ptr [0x004056a0]
004024a6  56                   PUSH ESI
004024a7  50                   PUSH EAX
004024a8  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
004024ae  56                   PUSH ESI
004024af  50                   PUSH EAX
004024b0  56                   PUSH ESI
004024b1  ff35c4584000         PUSH dword ptr [0x004058c4]
004024b7  e812100000           CALL 0x004034ce
004024bc  6a00                 PUSH 0x0
004024be  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
004024c4  ff35a0564000         PUSH dword ptr [0x004056a0]
004024ca  56                   PUSH ESI
004024cb  50                   PUSH EAX
004024cc  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
004024d2  56                   PUSH ESI
004024d3  50                   PUSH EAX
004024d4  6800020000           PUSH 0x200
004024d9  ff35c4584000         PUSH dword ptr [0x004058c4]
004024df  e8ea0f0000           CALL 0x004034ce
004024e4  83c45c               ADD ESP,0x5c
004024e7  33c0                 XOR EAX,EAX
004024e9  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
004024ef  668b11               MOV DX,word ptr [ECX]
004024f2  f6c201               TEST DL,0x1
004024f5  7416                 JZ 0x0040250d
004024f7  8088c157400010       OR byte ptr [EAX + 0x4057c1],0x10
004024fe  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
00402505  8890c0564000         MOV byte ptr [EAX + 0x4056c0],DL
0040250b  eb1c                 JMP 0x00402529
0040250d  f6c202               TEST DL,0x2
00402510  7410                 JZ 0x00402522
00402512  8088c157400020       OR byte ptr [EAX + 0x4057c1],0x20
00402519  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
00402520  ebe3                 JMP 0x00402505
00402522  80a0c056400000       AND byte ptr [EAX + 0x4056c0],0x0
00402529  40                   INC EAX
0040252a  41                   INC ECX
0040252b  41                   INC ECX
0040252c  3bc6                 CMP EAX,ESI
0040252e  72bf                 JC 0x004024ef
00402530  eb49                 JMP 0x0040257b
00402532  33c0                 XOR EAX,EAX
00402534  be00010000           MOV ESI,0x100
00402539  83f841               CMP EAX,0x41
0040253c  7219                 JC 0x00402557
0040253e  83f85a               CMP EAX,0x5a
00402541  7714                 JA 0x00402557
00402543  8088c157400010       OR byte ptr [EAX + 0x4057c1],0x10
0040254a  8ac8                 MOV CL,AL
0040254c  80c120               ADD CL,0x20
0040254f  8888c0564000         MOV byte ptr [EAX + 0x4056c0],CL
00402555  eb1f                 JMP 0x00402576
00402557  83f861               CMP EAX,0x61
0040255a  7213                 JC 0x0040256f
0040255c  83f87a               CMP EAX,0x7a
0040255f  770e                 JA 0x0040256f
00402561  8088c157400020       OR byte ptr [EAX + 0x4057c1],0x20
00402568  8ac8                 MOV CL,AL
0040256a  80e920               SUB CL,0x20
0040256d  ebe0                 JMP 0x0040254f
0040256f  80a0c056400000       AND byte ptr [EAX + 0x4056c0],0x0
00402576  40                   INC EAX
00402577  3bc6                 CMP EAX,ESI
00402579  72be                 JC 0x00402539
0040257b  5e                   POP ESI
0040257c  c9                   LEAVE
0040257d  c3                   RET

; ==== FUNCTION FUN_0040257e entry=0040257e sig=undefined __stdcall FUN_0040257e(void)
0040257e  833de859400000       CMP dword ptr [0x004059e8],0x0
00402585  7512                 JNZ 0x00402599
00402587  6afd                 PUSH -0x3
00402589  e82cfcffff           CALL 0x004021ba
0040258e  59                   POP ECX
0040258f  c705e859400001000000 MOV dword ptr [0x004059e8],0x1
00402599  c3                   RET

; ==== FUNCTION FUN_0040259a entry=0040259a sig=undefined __cdecl FUN_0040259a(LPVOID param_1)
0040259a  56                   PUSH ESI
0040259b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040259f  85f6                 TEST ESI,ESI
004025a1  7424                 JZ 0x004025c7
004025a3  56                   PUSH ESI
004025a4  e88a050000           CALL 0x00402b33
004025a9  59                   POP ECX
004025aa  85c0                 TEST EAX,EAX
004025ac  56                   PUSH ESI
004025ad  740a                 JZ 0x004025b9
004025af  50                   PUSH EAX
004025b0  e8a9050000           CALL 0x00402b5e
004025b5  59                   POP ECX
004025b6  59                   POP ECX
004025b7  5e                   POP ESI
004025b8  c3                   RET
004025b9  6a00                 PUSH 0x0
004025bb  ff35c8584000         PUSH dword ptr [0x004058c8]
004025c1  ff1578404000         CALL dword ptr [0x00404078]
004025c7  5e                   POP ESI
004025c8  c3                   RET
; undefined 7 bytes at 004025c9

; ==== FUNCTION FUN_004025d0 entry=004025d0 sig=uint * __cdecl FUN_004025d0(uint * param_1, uint * param_2)
004025d0  57                   PUSH EDI
004025d1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004025d5  eb6a                 JMP 0x00402641

; ==== FUNCTION FUN_004025d7 entry=004025d7 sig=undefined FUN_004025d7(void)
004025d7  8da42400000000       LEA ESP,[ESP]
004025de  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_004025e0 entry=004025e0 sig=uint * __cdecl FUN_004025e0(uint * param_1, uint * param_2)
004025e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004025e4  57                   PUSH EDI
004025e5  f7c103000000         TEST ECX,0x3
004025eb  740f                 JZ 0x004025fc
004025ed  8a01                 MOV AL,byte ptr [ECX]
004025ef  41                   INC ECX
004025f0  84c0                 TEST AL,AL
004025f2  743b                 JZ 0x0040262f
004025f4  f7c103000000         TEST ECX,0x3
004025fa  75f1                 JNZ 0x004025ed
004025fc  8b01                 MOV EAX,dword ptr [ECX]
004025fe  bafffefe7e           MOV EDX,0x7efefeff
00402603  03d0                 ADD EDX,EAX
00402605  83f0ff               XOR EAX,0xffffffff
00402608  33c2                 XOR EAX,EDX
0040260a  83c104               ADD ECX,0x4
0040260d  a900010181           TEST EAX,0x81010100
00402612  74e8                 JZ 0x004025fc
00402614  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
00402617  84c0                 TEST AL,AL
00402619  7423                 JZ 0x0040263e
0040261b  84e4                 TEST AH,AH
0040261d  741a                 JZ 0x00402639
0040261f  a90000ff00           TEST EAX,0xff0000
00402624  740e                 JZ 0x00402634
00402626  a9000000ff           TEST EAX,0xff000000
0040262b  7402                 JZ 0x0040262f
0040262d  ebcd                 JMP 0x004025fc
0040262f  8d79ff               LEA EDI,[ECX + -0x1]
00402632  eb0d                 JMP 0x00402641
00402634  8d79fe               LEA EDI,[ECX + -0x2]
00402637  eb08                 JMP 0x00402641
00402639  8d79fd               LEA EDI,[ECX + -0x3]
0040263c  eb03                 JMP 0x00402641
0040263e  8d79fc               LEA EDI,[ECX + -0x4]
00402641  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00402645  f7c103000000         TEST ECX,0x3
0040264b  7419                 JZ 0x00402666
0040264d  8a11                 MOV DL,byte ptr [ECX]
0040264f  41                   INC ECX
00402650  84d2                 TEST DL,DL
00402652  7464                 JZ 0x004026b8
00402654  8817                 MOV byte ptr [EDI],DL
00402656  47                   INC EDI
00402657  f7c103000000         TEST ECX,0x3
0040265d  75ee                 JNZ 0x0040264d
0040265f  eb05                 JMP 0x00402666
00402661  8917                 MOV dword ptr [EDI],EDX
00402663  83c704               ADD EDI,0x4
00402666  bafffefe7e           MOV EDX,0x7efefeff
0040266b  8b01                 MOV EAX,dword ptr [ECX]
0040266d  03d0                 ADD EDX,EAX
0040266f  83f0ff               XOR EAX,0xffffffff
00402672  33c2                 XOR EAX,EDX
00402674  8b11                 MOV EDX,dword ptr [ECX]
00402676  83c104               ADD ECX,0x4
00402679  a900010181           TEST EAX,0x81010100
0040267e  74e1                 JZ 0x00402661
00402680  84d2                 TEST DL,DL
00402682  7434                 JZ 0x004026b8
00402684  84f6                 TEST DH,DH
00402686  7427                 JZ 0x004026af
00402688  f7c20000ff00         TEST EDX,0xff0000
0040268e  7412                 JZ 0x004026a2
00402690  f7c2000000ff         TEST EDX,0xff000000
00402696  7402                 JZ 0x0040269a
00402698  ebc7                 JMP 0x00402661
0040269a  8917                 MOV dword ptr [EDI],EDX
0040269c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004026a0  5f                   POP EDI
004026a1  c3                   RET
004026a2  668917               MOV word ptr [EDI],DX
004026a5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004026a9  c6470200             MOV byte ptr [EDI + 0x2],0x0
004026ad  5f                   POP EDI
004026ae  c3                   RET
004026af  668917               MOV word ptr [EDI],DX
004026b2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004026b6  5f                   POP EDI
004026b7  c3                   RET
004026b8  8817                 MOV byte ptr [EDI],DL
004026ba  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004026be  5f                   POP EDI
004026bf  c3                   RET

; ==== FUNCTION _malloc entry=004026c0 sig=void * __cdecl _malloc(size_t _Size)
004026c0  ff3580564000         PUSH dword ptr [0x00405680]
004026c6  ff742408             PUSH dword ptr [ESP + 0x8]
004026ca  e803000000           CALL 0x004026d2
004026cf  59                   POP ECX
004026d0  59                   POP ECX
004026d1  c3                   RET

; ==== FUNCTION __nh_malloc entry=004026d2 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
004026d2  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
004026d7  7722                 JA 0x004026fb
004026d9  ff742404             PUSH dword ptr [ESP + 0x4]
004026dd  e81c000000           CALL 0x004026fe
004026e2  85c0                 TEST EAX,EAX
004026e4  59                   POP ECX
004026e5  7516                 JNZ 0x004026fd
004026e7  39442408             CMP dword ptr [ESP + 0x8],EAX
004026eb  7410                 JZ 0x004026fd
004026ed  ff742404             PUSH dword ptr [ESP + 0x4]
004026f1  e870110000           CALL 0x00403866
004026f6  85c0                 TEST EAX,EAX
004026f8  59                   POP ECX
004026f9  75de                 JNZ 0x004026d9
004026fb  33c0                 XOR EAX,EAX
004026fd  c3                   RET

; ==== FUNCTION FUN_004026fe entry=004026fe sig=undefined __cdecl FUN_004026fe(uint * param_1)
004026fe  56                   PUSH ESI
004026ff  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402703  3b35c0524000         CMP ESI,dword ptr [0x004052c0]
00402709  770b                 JA 0x00402716
0040270b  56                   PUSH ESI
0040270c  e878070000           CALL 0x00402e89
00402711  85c0                 TEST EAX,EAX
00402713  59                   POP ECX
00402714  751c                 JNZ 0x00402732
00402716  85f6                 TEST ESI,ESI
00402718  7503                 JNZ 0x0040271d
0040271a  6a01                 PUSH 0x1
0040271c  5e                   POP ESI
0040271d  83c60f               ADD ESI,0xf
00402720  83e6f0               AND ESI,0xfffffff0
00402723  56                   PUSH ESI
00402724  6a00                 PUSH 0x0
00402726  ff35c8584000         PUSH dword ptr [0x004058c8]
0040272c  ff1590404000         CALL dword ptr [0x00404090]
00402732  5e                   POP ESI
00402733  c3                   RET
; undefined 12 bytes at 00402734

; ==== FUNCTION _strlen entry=00402740 sig=size_t __cdecl _strlen(char * _Str)
00402740  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402744  f7c103000000         TEST ECX,0x3
0040274a  7414                 JZ 0x00402760
0040274c  8a01                 MOV AL,byte ptr [ECX]
0040274e  41                   INC ECX
0040274f  84c0                 TEST AL,AL
00402751  7440                 JZ 0x00402793
00402753  f7c103000000         TEST ECX,0x3
00402759  75f1                 JNZ 0x0040274c
0040275b  0500000000           ADD EAX,0x0
00402760  8b01                 MOV EAX,dword ptr [ECX]
00402762  bafffefe7e           MOV EDX,0x7efefeff
00402767  03d0                 ADD EDX,EAX
00402769  83f0ff               XOR EAX,0xffffffff
0040276c  33c2                 XOR EAX,EDX
0040276e  83c104               ADD ECX,0x4
00402771  a900010181           TEST EAX,0x81010100
00402776  74e8                 JZ 0x00402760
00402778  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040277b  84c0                 TEST AL,AL
0040277d  7432                 JZ 0x004027b1
0040277f  84e4                 TEST AH,AH
00402781  7424                 JZ 0x004027a7
00402783  a90000ff00           TEST EAX,0xff0000
00402788  7413                 JZ 0x0040279d
0040278a  a9000000ff           TEST EAX,0xff000000
0040278f  7402                 JZ 0x00402793
00402791  ebcd                 JMP 0x00402760
00402793  8d41ff               LEA EAX,[ECX + -0x1]
00402796  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040279a  2bc1                 SUB EAX,ECX
0040279c  c3                   RET
0040279d  8d41fe               LEA EAX,[ECX + -0x2]
004027a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004027a4  2bc1                 SUB EAX,ECX
004027a6  c3                   RET
004027a7  8d41fd               LEA EAX,[ECX + -0x3]
004027aa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004027ae  2bc1                 SUB EAX,ECX
004027b0  c3                   RET
004027b1  8d41fc               LEA EAX,[ECX + -0x4]
004027b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004027b8  2bc1                 SUB EAX,ECX
004027ba  c3                   RET
; undefined 5 bytes at 004027bb

; ==== FUNCTION FUN_004027c0 entry=004027c0 sig=undefined4 * __cdecl FUN_004027c0(undefined4 * param_1, undefined4 * param_2, uint param_3)
004027c0  55                   PUSH EBP
004027c1  8bec                 MOV EBP,ESP
004027c3  57                   PUSH EDI
004027c4  56                   PUSH ESI
004027c5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004027c8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004027cb  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004027ce  8bc1                 MOV EAX,ECX
004027d0  8bd1                 MOV EDX,ECX
004027d2  03c6                 ADD EAX,ESI
004027d4  3bfe                 CMP EDI,ESI
004027d6  7608                 JBE 0x004027e0
004027d8  3bf8                 CMP EDI,EAX
004027da  0f8278010000         JC 0x00402958
004027e0  f7c703000000         TEST EDI,0x3
004027e6  7514                 JNZ 0x004027fc
004027e8  c1e902               SHR ECX,0x2
004027eb  83e203               AND EDX,0x3
004027ee  83f908               CMP ECX,0x8
004027f1  7229                 JC 0x0040281c
004027f3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004027f5::switchD:
004027f5  ff249508294000       JMP dword ptr [EDX*0x4 + 0x402908]
004027fc  8bc7                 MOV EAX,EDI
004027fe  ba03000000           MOV EDX,0x3
00402803  83e904               SUB ECX,0x4
00402806  720c                 JC 0x00402814
switchD_00402814::default:
00402808  83e003               AND EAX,0x3
0040280b  03c8                 ADD ECX,EAX
switchD_0040280d::switchD:
0040280d  ff248520284000       JMP dword ptr [EAX*0x4 + 0x402820]
switchD_00402814::switchD:
00402814  ff248d18294000       JMP dword ptr [ECX*0x4 + 0x402918]
; undefined 1 bytes at 0040281b
switchD_0040281c::switchD:
0040281c  ff248d9c284000       JMP dword ptr [ECX*0x4 + 0x40289c]
; undefined 1 bytes at 00402823
switchD_0040280d::switchdataD_00402824:
00402824  addr 00402830
00402828  addr 0040285c
0040282c  addr 00402880
switchD_0040280d::caseD_1:
00402830  23d1                 AND EDX,ECX
00402832  8a06                 MOV AL,byte ptr [ESI]
00402834  8807                 MOV byte ptr [EDI],AL
00402836  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402839  884701               MOV byte ptr [EDI + 0x1],AL
0040283c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040283f  c1e902               SHR ECX,0x2
00402842  884702               MOV byte ptr [EDI + 0x2],AL
00402845  83c603               ADD ESI,0x3
00402848  83c703               ADD EDI,0x3
0040284b  83f908               CMP ECX,0x8
0040284e  72cc                 JC 0x0040281c
00402850  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402852::switchD:
00402852  ff249508294000       JMP dword ptr [EDX*0x4 + 0x402908]

; ==== FUNCTION FUN_00402859 entry=00402859 sig=undefined FUN_00402859(void)
00402859  8d4900               LEA ECX,[ECX]
switchD_0040280d::caseD_2:
0040285c  23d1                 AND EDX,ECX
0040285e  8a06                 MOV AL,byte ptr [ESI]
00402860  8807                 MOV byte ptr [EDI],AL
00402862  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402865  c1e902               SHR ECX,0x2
00402868  884701               MOV byte ptr [EDI + 0x1],AL
0040286b  83c602               ADD ESI,0x2
0040286e  83c702               ADD EDI,0x2
00402871  83f908               CMP ECX,0x8
00402874  72a6                 JC 0x0040281c
00402876  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402878::switchD:
00402878  ff249508294000       JMP dword ptr [EDX*0x4 + 0x402908]
; undefined 1 bytes at 0040287f

; ==== FUNCTION switchD_0040280d::caseD_3 entry=00402880 sig=undefined caseD_3(void)
00402880  23d1                 AND EDX,ECX
00402882  8a06                 MOV AL,byte ptr [ESI]
00402884  8807                 MOV byte ptr [EDI],AL
00402886  46                   INC ESI
00402887  c1e902               SHR ECX,0x2
0040288a  47                   INC EDI
0040288b  83f908               CMP ECX,0x8
0040288e  728c                 JC 0x0040281c
00402890  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402892::switchD:
00402892  ff249508294000       JMP dword ptr [EDX*0x4 + 0x402908]

; ==== FUNCTION FUN_00402899 entry=00402899 sig=undefined FUN_00402899(void)
00402899  8d4900               LEA ECX,[ECX]
switchD_0040281c::switchdataD_0040289c:
0040289c  addr 004028ff
004028a0  addr 004028ec
004028a4  addr 004028e4
004028a8  addr 004028dc
004028ac  addr 004028d4
004028b0  addr 004028cc
004028b4  addr 004028c4
004028b8  addr 004028bc
switchD_0040281c::caseD_7:
004028bc  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
004028c0  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040281c::caseD_6:
004028c4  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
004028c8  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040281c::caseD_5:
004028cc  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004028d0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040281c::caseD_4:
004028d4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004028d8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040281c::caseD_3:
004028dc  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004028e0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040281c::caseD_2:
004028e4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004028e8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040281c::caseD_1:
004028ec  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004028f0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004028f4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004028fb  03f0                 ADD ESI,EAX
004028fd  03f8                 ADD EDI,EAX
switchD_0040281c::caseD_0:
004028ff  ff249508294000       JMP dword ptr [EDX*0x4 + 0x402908]

; ==== FUNCTION FUN_00402906 entry=00402906 sig=undefined FUN_00402906(void)
00402906  8bff                 MOV EDI,EDI
switchD_004027f5::switchdataD_00402908:
00402908  addr 00402918
0040290c  addr 00402920
00402910  addr 0040292c
00402914  addr 00402940
switchD_004027f5::caseD_0:
00402918  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040291b  5e                   POP ESI
0040291c  5f                   POP EDI
0040291d  c9                   LEAVE
0040291e  c3                   RET
; undefined 1 bytes at 0040291f
switchD_004027f5::caseD_1:
00402920  8a06                 MOV AL,byte ptr [ESI]
00402922  8807                 MOV byte ptr [EDI],AL
00402924  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402927  5e                   POP ESI
00402928  5f                   POP EDI
00402929  c9                   LEAVE
0040292a  c3                   RET
; undefined 1 bytes at 0040292b
switchD_004027f5::caseD_2:
0040292c  8a06                 MOV AL,byte ptr [ESI]
0040292e  8807                 MOV byte ptr [EDI],AL
00402930  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402933  884701               MOV byte ptr [EDI + 0x1],AL
00402936  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402939  5e                   POP ESI
0040293a  5f                   POP EDI
0040293b  c9                   LEAVE
0040293c  c3                   RET

; ==== FUNCTION FUN_0040293d entry=0040293d sig=undefined FUN_0040293d(void)
0040293d  8d4900               LEA ECX,[ECX]
switchD_004027f5::caseD_3:
00402940  8a06                 MOV AL,byte ptr [ESI]
00402942  8807                 MOV byte ptr [EDI],AL
00402944  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402947  884701               MOV byte ptr [EDI + 0x1],AL
0040294a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040294d  884702               MOV byte ptr [EDI + 0x2],AL
00402950  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402953  5e                   POP ESI
00402954  5f                   POP EDI
00402955  c9                   LEAVE
00402956  c3                   RET
; undefined 1 bytes at 00402957
00402958  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040295c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00402960  f7c703000000         TEST EDI,0x3
00402966  7524                 JNZ 0x0040298c
00402968  c1e902               SHR ECX,0x2
0040296b  83e203               AND EDX,0x3
0040296e  83f908               CMP ECX,0x8
00402971  720d                 JC 0x00402980
00402973  fd                   STD
00402974  f3a5                 MOVSD.REP ES:EDI,ESI
00402976  fc                   CLD
switchD_00402977::switchD:
00402977  ff2495a02a4000       JMP dword ptr [EDX*0x4 + 0x402aa0]

; ==== FUNCTION FUN_0040297e entry=0040297e sig=undefined FUN_0040297e(void)
0040297e  8bff                 MOV EDI,EDI
00402980  f7d9                 NEG ECX
switchD_00402982::switchD:
00402982  ff248d502a4000       JMP dword ptr [ECX*0x4 + 0x402a50]

; ==== FUNCTION FUN_00402989 entry=00402989 sig=undefined FUN_00402989(void)
00402989  8d4900               LEA ECX,[ECX]
0040298c  8bc7                 MOV EAX,EDI
0040298e  ba03000000           MOV EDX,0x3
00402993  83f904               CMP ECX,0x4
00402996  720c                 JC 0x004029a4
switchD_004029a4::default:
00402998  83e003               AND EAX,0x3
0040299b  2bc8                 SUB ECX,EAX
switchD_0040299d::switchD:
0040299d  ff2485a8294000       JMP dword ptr [EAX*0x4 + 0x4029a8]
switchD_004029a4::switchD:
004029a4  ff248da02a4000       JMP dword ptr [ECX*0x4 + 0x402aa0]
; undefined 1 bytes at 004029ab
switchD_0040299d::switchdataD_004029ac:
004029ac  addr 004029b8
004029b0  addr 004029d8
004029b4  addr 00402a00
switchD_0040299d::caseD_1:
004029b8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004029bb  23d1                 AND EDX,ECX
004029bd  884703               MOV byte ptr [EDI + 0x3],AL
004029c0  4e                   DEC ESI
004029c1  c1e902               SHR ECX,0x2
004029c4  4f                   DEC EDI
004029c5  83f908               CMP ECX,0x8
004029c8  72b6                 JC 0x00402980
004029ca  fd                   STD
004029cb  f3a5                 MOVSD.REP ES:EDI,ESI
004029cd  fc                   CLD
switchD_004029ce::switchD:
004029ce  ff2495a02a4000       JMP dword ptr [EDX*0x4 + 0x402aa0]

; ==== FUNCTION FUN_004029d5 entry=004029d5 sig=undefined FUN_004029d5(void)
004029d5  8d4900               LEA ECX,[ECX]
switchD_0040299d::caseD_2:
004029d8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004029db  23d1                 AND EDX,ECX
004029dd  884703               MOV byte ptr [EDI + 0x3],AL
004029e0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004029e3  c1e902               SHR ECX,0x2
004029e6  884702               MOV byte ptr [EDI + 0x2],AL
004029e9  83ee02               SUB ESI,0x2
004029ec  83ef02               SUB EDI,0x2
004029ef  83f908               CMP ECX,0x8
004029f2  728c                 JC 0x00402980
004029f4  fd                   STD
004029f5  f3a5                 MOVSD.REP ES:EDI,ESI
004029f7  fc                   CLD
switchD_004029f8::switchD:
004029f8  ff2495a02a4000       JMP dword ptr [EDX*0x4 + 0x402aa0]
; undefined 1 bytes at 004029ff

; ==== FUNCTION switchD_0040299d::caseD_3 entry=00402a00 sig=undefined caseD_3(void)
00402a00  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402a03  23d1                 AND EDX,ECX
00402a05  884703               MOV byte ptr [EDI + 0x3],AL
00402a08  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402a0b  884702               MOV byte ptr [EDI + 0x2],AL
00402a0e  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402a11  c1e902               SHR ECX,0x2
00402a14  884701               MOV byte ptr [EDI + 0x1],AL
00402a17  83ee03               SUB ESI,0x3
00402a1a  83ef03               SUB EDI,0x3
00402a1d  83f908               CMP ECX,0x8
00402a20  0f825affffff         JC 0x00402980
00402a26  fd                   STD
00402a27  f3a5                 MOVSD.REP ES:EDI,ESI
00402a29  fc                   CLD
switchD_00402a2a::switchD:
00402a2a  ff2495a02a4000       JMP dword ptr [EDX*0x4 + 0x402aa0]

; ==== FUNCTION FUN_00402a31 entry=00402a31 sig=undefined FUN_00402a31(void)
00402a31  8d4900               LEA ECX,[ECX]
switchD_00402982::switchdataD_00402a34:
00402a34  addr 00402a54
00402a38  addr 00402a5c
00402a3c  addr 00402a64
00402a40  addr 00402a6c
00402a44  addr 00402a74
00402a48  addr 00402a7c
00402a4c  addr 00402a84
00402a50  addr 00402a97
switchD_00402982::caseD_7:
00402a54  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00402a58  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00402982::caseD_6:
00402a5c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00402a60  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00402982::caseD_5:
00402a64  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00402a68  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00402982::caseD_4:
00402a6c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00402a70  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00402982::caseD_3:
00402a74  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00402a78  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00402982::caseD_2:
00402a7c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00402a80  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00402982::caseD_1:
00402a84  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00402a88  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
00402a8c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00402a93  03f0                 ADD ESI,EAX
00402a95  03f8                 ADD EDI,EAX
switchD_00402982::caseD_0:
00402a97  ff2495a02a4000       JMP dword ptr [EDX*0x4 + 0x402aa0]

; ==== FUNCTION FUN_00402a9e entry=00402a9e sig=undefined FUN_00402a9e(void)
00402a9e  8bff                 MOV EDI,EDI
switchD_00402977::switchdataD_00402aa0:
00402aa0  addr 00402ab0
00402aa4  addr 00402ab8
00402aa8  addr 00402ac8
00402aac  addr 00402adc
switchD_00402977::caseD_0:
00402ab0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402ab3  5e                   POP ESI
00402ab4  5f                   POP EDI
00402ab5  c9                   LEAVE
00402ab6  c3                   RET
; undefined 1 bytes at 00402ab7
switchD_00402977::caseD_1:
00402ab8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402abb  884703               MOV byte ptr [EDI + 0x3],AL
00402abe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402ac1  5e                   POP ESI
00402ac2  5f                   POP EDI
00402ac3  c9                   LEAVE
00402ac4  c3                   RET

; ==== FUNCTION FUN_00402ac5 entry=00402ac5 sig=undefined FUN_00402ac5(void)
00402ac5  8d4900               LEA ECX,[ECX]
switchD_00402977::caseD_2:
00402ac8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402acb  884703               MOV byte ptr [EDI + 0x3],AL
00402ace  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402ad1  884702               MOV byte ptr [EDI + 0x2],AL
00402ad4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402ad7  5e                   POP ESI
00402ad8  5f                   POP EDI
00402ad9  c9                   LEAVE
00402ada  c3                   RET
; undefined 1 bytes at 00402adb
switchD_00402977::caseD_3:
00402adc  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402adf  884703               MOV byte ptr [EDI + 0x3],AL
00402ae2  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402ae5  884702               MOV byte ptr [EDI + 0x2],AL
00402ae8  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402aeb  884701               MOV byte ptr [EDI + 0x1],AL
00402aee  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402af1  5e                   POP ESI
00402af2  5f                   POP EDI
00402af3  c9                   LEAVE
00402af4  c3                   RET

; ==== FUNCTION FUN_00402af5 entry=00402af5 sig=undefined4 __stdcall FUN_00402af5(void)
00402af5  6840010000           PUSH 0x140
00402afa  6a00                 PUSH 0x0
00402afc  ff35c8584000         PUSH dword ptr [0x004058c8]
00402b02  ff1590404000         CALL dword ptr [0x00404090]
00402b08  85c0                 TEST EAX,EAX
00402b0a  a39c564000           MOV [0x0040569c],EAX
00402b0f  7501                 JNZ 0x00402b12
00402b11  c3                   RET
00402b12  83259456400000       AND dword ptr [0x00405694],0x0
00402b19  83259856400000       AND dword ptr [0x00405698],0x0
00402b20  6a01                 PUSH 0x1
00402b22  a390564000           MOV [0x00405690],EAX
00402b27  c7058856400010000000 MOV dword ptr [0x00405688],0x10
00402b31  58                   POP EAX
00402b32  c3                   RET

; ==== FUNCTION FUN_00402b33 entry=00402b33 sig=uint __cdecl FUN_00402b33(int param_1)
00402b33  a198564000           MOV EAX,[0x00405698]
00402b38  8d0c80               LEA ECX,[EAX + EAX*0x4]
00402b3b  a19c564000           MOV EAX,[0x0040569c]
00402b40  8d0c88               LEA ECX,[EAX + ECX*0x4]
00402b43  3bc1                 CMP EAX,ECX
00402b45  7314                 JNC 0x00402b5b
00402b47  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402b4b  2b500c               SUB EDX,dword ptr [EAX + 0xc]
00402b4e  81fa00001000         CMP EDX,0x100000
00402b54  7207                 JC 0x00402b5d
00402b56  83c014               ADD EAX,0x14
00402b59  ebe8                 JMP 0x00402b43
00402b5b  33c0                 XOR EAX,EAX
00402b5d  c3                   RET

; ==== FUNCTION FUN_00402b5e entry=00402b5e sig=undefined __cdecl FUN_00402b5e(uint * param_1, uint param_2)
00402b5e  55                   PUSH EBP
00402b5f  8bec                 MOV EBP,ESP
00402b61  83ec14               SUB ESP,0x14
00402b64  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00402b67  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402b6a  53                   PUSH EBX
00402b6b  56                   PUSH ESI
00402b6c  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00402b6f  8bf2                 MOV ESI,EDX
00402b71  2b710c               SUB ESI,dword ptr [ECX + 0xc]
00402b74  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
00402b77  83c2fc               ADD EDX,-0x4
00402b7a  57                   PUSH EDI
00402b7b  c1ee0f               SHR ESI,0xf
00402b7e  8bce                 MOV ECX,ESI
00402b80  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
00402b83  69c904020000         IMUL ECX,ECX,0x204
00402b89  4b                   DEC EBX
00402b8a  897dfc               MOV dword ptr [EBP + -0x4],EDI
00402b8d  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00402b94  895df4               MOV dword ptr [EBP + -0xc],EBX
00402b97  894df0               MOV dword ptr [EBP + -0x10],ECX
00402b9a  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
00402b9d  f6c101               TEST CL,0x1
00402ba0  894df8               MOV dword ptr [EBP + -0x8],ECX
00402ba3  757f                 JNZ 0x00402c24
00402ba5  c1f904               SAR ECX,0x4
00402ba8  6a3f                 PUSH 0x3f
00402baa  49                   DEC ECX
00402bab  5f                   POP EDI
00402bac  894d0c               MOV dword ptr [EBP + 0xc],ECX
00402baf  3bcf                 CMP ECX,EDI
00402bb1  7603                 JBE 0x00402bb6
00402bb3  897d0c               MOV dword ptr [EBP + 0xc],EDI
00402bb6  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00402bba  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00402bbe  7548                 JNZ 0x00402c08
00402bc0  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402bc3  83f920               CMP ECX,0x20
00402bc6  731c                 JNC 0x00402be4
00402bc8  bf00000080           MOV EDI,0x80000000
00402bcd  d3ef                 SHR EDI,CL
00402bcf  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402bd3  f7d7                 NOT EDI
00402bd5  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
00402bd9  fe09                 DEC byte ptr [ECX]
00402bdb  752b                 JNZ 0x00402c08
00402bdd  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402be0  2139                 AND dword ptr [ECX],EDI
00402be2  eb24                 JMP 0x00402c08
00402be4  83c1e0               ADD ECX,-0x20
00402be7  bf00000080           MOV EDI,0x80000000
00402bec  d3ef                 SHR EDI,CL
00402bee  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402bf1  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402bf5  f7d7                 NOT EDI
00402bf7  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
00402bfe  fe09                 DEC byte ptr [ECX]
00402c00  7506                 JNZ 0x00402c08
00402c02  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402c05  217904               AND dword ptr [ECX + 0x4],EDI
00402c08  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00402c0c  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
00402c10  897904               MOV dword ptr [ECX + 0x4],EDI
00402c13  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00402c17  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
00402c1b  035df8               ADD EBX,dword ptr [EBP + -0x8]
00402c1e  897908               MOV dword ptr [ECX + 0x8],EDI
00402c21  895df4               MOV dword ptr [EBP + -0xc],EBX
00402c24  8bfb                 MOV EDI,EBX
00402c26  c1ff04               SAR EDI,0x4
00402c29  4f                   DEC EDI
00402c2a  83ff3f               CMP EDI,0x3f
00402c2d  7603                 JBE 0x00402c32
00402c2f  6a3f                 PUSH 0x3f
00402c31  5f                   POP EDI
00402c32  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402c35  83e101               AND ECX,0x1
00402c38  894dec               MOV dword ptr [EBP + -0x14],ECX
00402c3b  0f85a0000000         JNZ 0x00402ce1
00402c41  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
00402c44  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402c47  c1f904               SAR ECX,0x4
00402c4a  6a3f                 PUSH 0x3f
00402c4c  8955f8               MOV dword ptr [EBP + -0x8],EDX
00402c4f  49                   DEC ECX
00402c50  5a                   POP EDX
00402c51  3bca                 CMP ECX,EDX
00402c53  894d0c               MOV dword ptr [EBP + 0xc],ECX
00402c56  7605                 JBE 0x00402c5d
00402c58  89550c               MOV dword ptr [EBP + 0xc],EDX
00402c5b  8bca                 MOV ECX,EDX
00402c5d  035dfc               ADD EBX,dword ptr [EBP + -0x4]
00402c60  8bfb                 MOV EDI,EBX
00402c62  895df4               MOV dword ptr [EBP + -0xc],EBX
00402c65  c1ff04               SAR EDI,0x4
00402c68  4f                   DEC EDI
00402c69  3bfa                 CMP EDI,EDX
00402c6b  7602                 JBE 0x00402c6f
00402c6d  8bfa                 MOV EDI,EDX
00402c6f  3bcf                 CMP ECX,EDI
00402c71  746b                 JZ 0x00402cde
00402c73  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402c76  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00402c79  3b5108               CMP EDX,dword ptr [ECX + 0x8]
00402c7c  7548                 JNZ 0x00402cc6
00402c7e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402c81  83f920               CMP ECX,0x20
00402c84  731c                 JNC 0x00402ca2
00402c86  ba00000080           MOV EDX,0x80000000
00402c8b  d3ea                 SHR EDX,CL
00402c8d  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402c91  f7d2                 NOT EDX
00402c93  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
00402c97  fe09                 DEC byte ptr [ECX]
00402c99  752b                 JNZ 0x00402cc6
00402c9b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402c9e  2111                 AND dword ptr [ECX],EDX
00402ca0  eb24                 JMP 0x00402cc6
00402ca2  83c1e0               ADD ECX,-0x20
00402ca5  ba00000080           MOV EDX,0x80000000
00402caa  d3ea                 SHR EDX,CL
00402cac  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402caf  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00402cb3  f7d2                 NOT EDX
00402cb5  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
00402cbc  fe09                 DEC byte ptr [ECX]
00402cbe  7506                 JNZ 0x00402cc6
00402cc0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402cc3  215104               AND dword ptr [ECX + 0x4],EDX
00402cc6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402cc9  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00402ccc  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00402ccf  894a04               MOV dword ptr [EDX + 0x4],ECX
00402cd2  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402cd5  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00402cd8  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00402cdb  894a08               MOV dword ptr [EDX + 0x8],ECX
00402cde  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00402ce1  837dec00             CMP dword ptr [EBP + -0x14],0x0
00402ce5  7509                 JNZ 0x00402cf0
00402ce7  397d0c               CMP dword ptr [EBP + 0xc],EDI
00402cea  0f8489000000         JZ 0x00402d79
00402cf0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402cf3  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00402cf6  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00402cf9  894a04               MOV dword ptr [EDX + 0x4],ECX
00402cfc  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402cff  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00402d02  894a08               MOV dword ptr [EDX + 0x8],ECX
00402d05  895104               MOV dword ptr [ECX + 0x4],EDX
00402d08  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402d0b  895108               MOV dword ptr [ECX + 0x8],EDX
00402d0e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402d11  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00402d14  7563                 JNZ 0x00402d79
00402d16  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
00402d1a  83ff20               CMP EDI,0x20
00402d1d  884d0f               MOV byte ptr [EBP + 0xf],CL
00402d20  fec1                 INC CL
00402d22  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
00402d26  7325                 JNC 0x00402d4d
00402d28  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00402d2c  750e                 JNZ 0x00402d3c
00402d2e  bb00000080           MOV EBX,0x80000000
00402d33  8bcf                 MOV ECX,EDI
00402d35  d3eb                 SHR EBX,CL
00402d37  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402d3a  0919                 OR dword ptr [ECX],EBX
00402d3c  bb00000080           MOV EBX,0x80000000
00402d41  8bcf                 MOV ECX,EDI
00402d43  d3eb                 SHR EBX,CL
00402d45  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
00402d49  0918                 OR dword ptr [EAX],EBX
00402d4b  eb29                 JMP 0x00402d76
00402d4d  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00402d51  7510                 JNZ 0x00402d63
00402d53  8d4fe0               LEA ECX,[EDI + -0x20]
00402d56  bb00000080           MOV EBX,0x80000000
00402d5b  d3eb                 SHR EBX,CL
00402d5d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402d60  095904               OR dword ptr [ECX + 0x4],EBX
00402d63  8d4fe0               LEA ECX,[EDI + -0x20]
00402d66  bf00000080           MOV EDI,0x80000000
00402d6b  d3ef                 SHR EDI,CL
00402d6d  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
00402d74  0938                 OR dword ptr [EAX],EDI
00402d76  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00402d79  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402d7c  891a                 MOV dword ptr [EDX],EBX
00402d7e  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
00402d82  ff08                 DEC dword ptr [EAX]
00402d84  0f85fa000000         JNZ 0x00402e84
00402d8a  a194564000           MOV EAX,[0x00405694]
00402d8f  85c0                 TEST EAX,EAX
00402d91  0f84df000000         JZ 0x00402e76
00402d97  8b0d8c564000         MOV ECX,dword ptr [0x0040568c]
00402d9d  8b3d74404000         MOV EDI,dword ptr [0x00404074]
00402da3  c1e10f               SHL ECX,0xf
00402da6  03480c               ADD ECX,dword ptr [EAX + 0xc]
00402da9  bb00800000           MOV EBX,0x8000
00402dae  6800400000           PUSH 0x4000
00402db3  53                   PUSH EBX
00402db4  51                   PUSH ECX
00402db5  ffd7                 CALL EDI
00402db7  8b0d8c564000         MOV ECX,dword ptr [0x0040568c]
00402dbd  a194564000           MOV EAX,[0x00405694]
00402dc2  ba00000080           MOV EDX,0x80000000
00402dc7  d3ea                 SHR EDX,CL
00402dc9  095008               OR dword ptr [EAX + 0x8],EDX
00402dcc  a194564000           MOV EAX,[0x00405694]
00402dd1  8b0d8c564000         MOV ECX,dword ptr [0x0040568c]
00402dd7  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00402dda  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
00402de2  a194564000           MOV EAX,[0x00405694]
00402de7  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00402dea  fe4843               DEC byte ptr [EAX + 0x43]
00402ded  a194564000           MOV EAX,[0x00405694]
00402df2  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00402df5  80794300             CMP byte ptr [ECX + 0x43],0x0
00402df9  7509                 JNZ 0x00402e04
00402dfb  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
00402dff  a194564000           MOV EAX,[0x00405694]
00402e04  837808ff             CMP dword ptr [EAX + 0x8],-0x1
00402e08  756c                 JNZ 0x00402e76
00402e0a  53                   PUSH EBX
00402e0b  6a00                 PUSH 0x0
00402e0d  ff700c               PUSH dword ptr [EAX + 0xc]
00402e10  ffd7                 CALL EDI
00402e12  a194564000           MOV EAX,[0x00405694]
00402e17  ff7010               PUSH dword ptr [EAX + 0x10]
00402e1a  6a00                 PUSH 0x0
00402e1c  ff35c8584000         PUSH dword ptr [0x004058c8]
00402e22  ff1578404000         CALL dword ptr [0x00404078]
00402e28  a198564000           MOV EAX,[0x00405698]
00402e2d  8b159c564000         MOV EDX,dword ptr [0x0040569c]
00402e33  8d0480               LEA EAX,[EAX + EAX*0x4]
00402e36  c1e002               SHL EAX,0x2
00402e39  8bc8                 MOV ECX,EAX
00402e3b  a194564000           MOV EAX,[0x00405694]
00402e40  2bc8                 SUB ECX,EAX
00402e42  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
00402e46  51                   PUSH ECX
00402e47  8d4814               LEA ECX,[EAX + 0x14]
00402e4a  51                   PUSH ECX
00402e4b  50                   PUSH EAX
00402e4c  e83f0a0000           CALL 0x00403890
00402e51  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402e54  83c40c               ADD ESP,0xc
00402e57  ff0d98564000         DEC dword ptr [0x00405698]
00402e5d  3b0594564000         CMP EAX,dword ptr [0x00405694]
00402e63  7603                 JBE 0x00402e68
00402e65  83e814               SUB EAX,0x14
00402e68  8b0d9c564000         MOV ECX,dword ptr [0x0040569c]
00402e6e  890d90564000         MOV dword ptr [0x00405690],ECX
00402e74  eb03                 JMP 0x00402e79
00402e76  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402e79  a394564000           MOV [0x00405694],EAX
00402e7e  89358c564000         MOV dword ptr [0x0040568c],ESI
00402e84  5f                   POP EDI
00402e85  5e                   POP ESI
00402e86  5b                   POP EBX
00402e87  c9                   LEAVE
00402e88  c3                   RET

; ==== FUNCTION FUN_00402e89 entry=00402e89 sig=int * __cdecl FUN_00402e89(uint * param_1)
00402e89  55                   PUSH EBP
00402e8a  8bec                 MOV EBP,ESP
00402e8c  83ec14               SUB ESP,0x14
00402e8f  a198564000           MOV EAX,[0x00405698]
00402e94  8b159c564000         MOV EDX,dword ptr [0x0040569c]
00402e9a  53                   PUSH EBX
00402e9b  56                   PUSH ESI
00402e9c  8d0480               LEA EAX,[EAX + EAX*0x4]
00402e9f  57                   PUSH EDI
00402ea0  8d3c82               LEA EDI,[EDX + EAX*0x4]
00402ea3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402ea6  897dfc               MOV dword ptr [EBP + -0x4],EDI
00402ea9  8d4817               LEA ECX,[EAX + 0x17]
00402eac  83e1f0               AND ECX,0xfffffff0
00402eaf  894df0               MOV dword ptr [EBP + -0x10],ECX
00402eb2  c1f904               SAR ECX,0x4
00402eb5  49                   DEC ECX
00402eb6  83f920               CMP ECX,0x20
00402eb9  7d0e                 JGE 0x00402ec9
00402ebb  83ceff               OR ESI,0xffffffff
00402ebe  d3ee                 SHR ESI,CL
00402ec0  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
00402ec4  8975f4               MOV dword ptr [EBP + -0xc],ESI
00402ec7  eb10                 JMP 0x00402ed9
00402ec9  83c1e0               ADD ECX,-0x20
00402ecc  83c8ff               OR EAX,0xffffffff
00402ecf  33f6                 XOR ESI,ESI
00402ed1  d3e8                 SHR EAX,CL
00402ed3  8975f4               MOV dword ptr [EBP + -0xc],ESI
00402ed6  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402ed9  a190564000           MOV EAX,[0x00405690]
00402ede  8bd8                 MOV EBX,EAX
00402ee0  3bdf                 CMP EBX,EDI
00402ee2  895d08               MOV dword ptr [EBP + 0x8],EBX
00402ee5  7319                 JNC 0x00402f00
00402ee7  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00402eea  8b3b                 MOV EDI,dword ptr [EBX]
00402eec  234df8               AND ECX,dword ptr [EBP + -0x8]
00402eef  23fe                 AND EDI,ESI
00402ef1  0bcf                 OR ECX,EDI
00402ef3  750b                 JNZ 0x00402f00
00402ef5  83c314               ADD EBX,0x14
00402ef8  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402efb  895d08               MOV dword ptr [EBP + 0x8],EBX
00402efe  72e7                 JC 0x00402ee7
00402f00  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402f03  7579                 JNZ 0x00402f7e
00402f05  8bda                 MOV EBX,EDX
00402f07  3bd8                 CMP EBX,EAX
00402f09  895d08               MOV dword ptr [EBP + 0x8],EBX
00402f0c  7315                 JNC 0x00402f23
00402f0e  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00402f11  8b3b                 MOV EDI,dword ptr [EBX]
00402f13  234df8               AND ECX,dword ptr [EBP + -0x8]
00402f16  23fe                 AND EDI,ESI
00402f18  0bcf                 OR ECX,EDI
00402f1a  7505                 JNZ 0x00402f21
00402f1c  83c314               ADD EBX,0x14
00402f1f  ebe6                 JMP 0x00402f07
00402f21  3bd8                 CMP EBX,EAX
00402f23  7559                 JNZ 0x00402f7e
00402f25  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402f28  7311                 JNC 0x00402f3b
00402f2a  837b0800             CMP dword ptr [EBX + 0x8],0x0
00402f2e  7508                 JNZ 0x00402f38
00402f30  83c314               ADD EBX,0x14
00402f33  895d08               MOV dword ptr [EBP + 0x8],EBX
00402f36  ebed                 JMP 0x00402f25
00402f38  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00402f3b  7526                 JNZ 0x00402f63
00402f3d  8bda                 MOV EBX,EDX
00402f3f  3bd8                 CMP EBX,EAX
00402f41  895d08               MOV dword ptr [EBP + 0x8],EBX
00402f44  730d                 JNC 0x00402f53
00402f46  837b0800             CMP dword ptr [EBX + 0x8],0x0
00402f4a  7505                 JNZ 0x00402f51
00402f4c  83c314               ADD EBX,0x14
00402f4f  ebee                 JMP 0x00402f3f
00402f51  3bd8                 CMP EBX,EAX
00402f53  750e                 JNZ 0x00402f63
00402f55  e838020000           CALL 0x00403192
00402f5a  8bd8                 MOV EBX,EAX
00402f5c  85db                 TEST EBX,EBX
00402f5e  895d08               MOV dword ptr [EBP + 0x8],EBX
00402f61  7414                 JZ 0x00402f77
00402f63  53                   PUSH EBX
00402f64  e8da020000           CALL 0x00403243
00402f69  59                   POP ECX
00402f6a  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
00402f6d  8901                 MOV dword ptr [ECX],EAX
00402f6f  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00402f72  8338ff               CMP dword ptr [EAX],-0x1
00402f75  7507                 JNZ 0x00402f7e
00402f77  33c0                 XOR EAX,EAX
00402f79  e90f020000           JMP 0x0040318d
00402f7e  891d90564000         MOV dword ptr [0x00405690],EBX
00402f84  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00402f87  8b10                 MOV EDX,dword ptr [EAX]
00402f89  83faff               CMP EDX,-0x1
00402f8c  8955fc               MOV dword ptr [EBP + -0x4],EDX
00402f8f  7414                 JZ 0x00402fa5
00402f91  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00402f98  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
00402f9c  234df8               AND ECX,dword ptr [EBP + -0x8]
00402f9f  23fe                 AND EDI,ESI
00402fa1  0bcf                 OR ECX,EDI
00402fa3  7537                 JNZ 0x00402fdc
00402fa5  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
00402fab  8b7044               MOV ESI,dword ptr [EAX + 0x44]
00402fae  2355f8               AND EDX,dword ptr [EBP + -0x8]
00402fb1  2375f4               AND ESI,dword ptr [EBP + -0xc]
00402fb4  8365fc00             AND dword ptr [EBP + -0x4],0x0
00402fb8  8d4844               LEA ECX,[EAX + 0x44]
00402fbb  0bd6                 OR EDX,ESI
00402fbd  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00402fc0  7517                 JNZ 0x00402fd9
00402fc2  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
00402fc8  ff45fc               INC dword ptr [EBP + -0x4]
00402fcb  2355f8               AND EDX,dword ptr [EBP + -0x8]
00402fce  83c104               ADD ECX,0x4
00402fd1  8bfe                 MOV EDI,ESI
00402fd3  2339                 AND EDI,dword ptr [ECX]
00402fd5  0bd7                 OR EDX,EDI
00402fd7  74e9                 JZ 0x00402fc2
00402fd9  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00402fdc  8bca                 MOV ECX,EDX
00402fde  33ff                 XOR EDI,EDI
00402fe0  69c904020000         IMUL ECX,ECX,0x204
00402fe6  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00402fed  894df4               MOV dword ptr [EBP + -0xc],ECX
00402ff0  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
00402ff4  23ce                 AND ECX,ESI
00402ff6  750d                 JNZ 0x00403005
00402ff8  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00402fff  6a20                 PUSH 0x20
00403001  234df8               AND ECX,dword ptr [EBP + -0x8]
00403004  5f                   POP EDI
00403005  85c9                 TEST ECX,ECX
00403007  7c05                 JL 0x0040300e
00403009  d1e1                 SHL ECX,0x1
0040300b  47                   INC EDI
0040300c  ebf7                 JMP 0x00403005
0040300e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00403011  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
00403015  8b0a                 MOV ECX,dword ptr [EDX]
00403017  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
0040301a  8bf1                 MOV ESI,ECX
0040301c  894df8               MOV dword ptr [EBP + -0x8],ECX
0040301f  c1fe04               SAR ESI,0x4
00403022  4e                   DEC ESI
00403023  83fe3f               CMP ESI,0x3f
00403026  7e03                 JLE 0x0040302b
00403028  6a3f                 PUSH 0x3f
0040302a  5e                   POP ESI
0040302b  3bf7                 CMP ESI,EDI
0040302d  0f840d010000         JZ 0x00403140
00403033  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403036  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00403039  7561                 JNZ 0x0040309c
0040303b  83ff20               CMP EDI,0x20
0040303e  7d2b                 JGE 0x0040306b
00403040  bb00000080           MOV EBX,0x80000000
00403045  8bcf                 MOV ECX,EDI
00403047  d3eb                 SHR EBX,CL
00403049  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040304c  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00403050  f7d3                 NOT EBX
00403052  895dec               MOV dword ptr [EBP + -0x14],EBX
00403055  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
00403059  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
0040305d  fe0f                 DEC byte ptr [EDI]
0040305f  7538                 JNZ 0x00403099
00403061  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403064  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00403067  210b                 AND dword ptr [EBX],ECX
00403069  eb31                 JMP 0x0040309c
0040306b  8d4fe0               LEA ECX,[EDI + -0x20]
0040306e  bb00000080           MOV EBX,0x80000000
00403073  d3eb                 SHR EBX,CL
00403075  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403078  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
0040307c  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
00403083  f7d3                 NOT EBX
00403085  2119                 AND dword ptr [ECX],EBX
00403087  fe0f                 DEC byte ptr [EDI]
00403089  895dec               MOV dword ptr [EBP + -0x14],EBX
0040308c  750b                 JNZ 0x00403099
0040308e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403091  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00403094  214b04               AND dword ptr [EBX + 0x4],ECX
00403097  eb03                 JMP 0x0040309c
00403099  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040309c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
0040309f  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
004030a2  837df800             CMP dword ptr [EBP + -0x8],0x0
004030a6  897904               MOV dword ptr [ECX + 0x4],EDI
004030a9  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004030ac  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
004030af  897908               MOV dword ptr [ECX + 0x8],EDI
004030b2  0f8494000000         JZ 0x0040314c
004030b8  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
004030bb  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
004030bf  8d0cf1               LEA ECX,[ECX + ESI*0x8]
004030c2  897a04               MOV dword ptr [EDX + 0x4],EDI
004030c5  894a08               MOV dword ptr [EDX + 0x8],ECX
004030c8  895104               MOV dword ptr [ECX + 0x4],EDX
004030cb  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004030ce  895108               MOV dword ptr [ECX + 0x8],EDX
004030d1  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004030d4  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
004030d7  7564                 JNZ 0x0040313d
004030d9  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
004030dd  83fe20               CMP ESI,0x20
004030e0  884d0b               MOV byte ptr [EBP + 0xb],CL
004030e3  7d29                 JGE 0x0040310e
004030e5  fec1                 INC CL
004030e7  807d0b00             CMP byte ptr [EBP + 0xb],0x0
004030eb  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
004030ef  750b                 JNZ 0x004030fc
004030f1  bf00000080           MOV EDI,0x80000000
004030f6  8bce                 MOV ECX,ESI
004030f8  d3ef                 SHR EDI,CL
004030fa  093b                 OR dword ptr [EBX],EDI
004030fc  bf00000080           MOV EDI,0x80000000
00403101  8bce                 MOV ECX,ESI
00403103  d3ef                 SHR EDI,CL
00403105  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403108  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
0040310c  eb2f                 JMP 0x0040313d
0040310e  fec1                 INC CL
00403110  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00403114  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00403118  750d                 JNZ 0x00403127
0040311a  8d4ee0               LEA ECX,[ESI + -0x20]
0040311d  bf00000080           MOV EDI,0x80000000
00403122  d3ef                 SHR EDI,CL
00403124  097b04               OR dword ptr [EBX + 0x4],EDI
00403127  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040312a  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
00403131  8d4ee0               LEA ECX,[ESI + -0x20]
00403134  be00000080           MOV ESI,0x80000000
00403139  d3ee                 SHR ESI,CL
0040313b  0937                 OR dword ptr [EDI],ESI
0040313d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403140  85c9                 TEST ECX,ECX
00403142  740b                 JZ 0x0040314f
00403144  890a                 MOV dword ptr [EDX],ECX
00403146  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
0040314a  eb03                 JMP 0x0040314f
0040314c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040314f  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00403152  03d1                 ADD EDX,ECX
00403154  8d4e01               LEA ECX,[ESI + 0x1]
00403157  890a                 MOV dword ptr [EDX],ECX
00403159  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
0040315d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00403160  8b0e                 MOV ECX,dword ptr [ESI]
00403162  85c9                 TEST ECX,ECX
00403164  8d7901               LEA EDI,[ECX + 0x1]
00403167  893e                 MOV dword ptr [ESI],EDI
00403169  751a                 JNZ 0x00403185
0040316b  3b1d94564000         CMP EBX,dword ptr [0x00405694]
00403171  7512                 JNZ 0x00403185
00403173  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403176  3b0d8c564000         CMP ECX,dword ptr [0x0040568c]
0040317c  7507                 JNZ 0x00403185
0040317e  83259456400000       AND dword ptr [0x00405694],0x0
00403185  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403188  8908                 MOV dword ptr [EAX],ECX
0040318a  8d4204               LEA EAX,[EDX + 0x4]
0040318d  5f                   POP EDI
0040318e  5e                   POP ESI
0040318f  5b                   POP EBX
00403190  c9                   LEAVE
00403191  c3                   RET

; ==== FUNCTION FUN_00403192 entry=00403192 sig=undefined4 * __stdcall FUN_00403192(void)
00403192  a198564000           MOV EAX,[0x00405698]
00403197  8b0d88564000         MOV ECX,dword ptr [0x00405688]
0040319d  56                   PUSH ESI
0040319e  57                   PUSH EDI
0040319f  33ff                 XOR EDI,EDI
004031a1  3bc1                 CMP EAX,ECX
004031a3  7530                 JNZ 0x004031d5
004031a5  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
004031a9  c1e002               SHL EAX,0x2
004031ac  50                   PUSH EAX
004031ad  ff359c564000         PUSH dword ptr [0x0040569c]
004031b3  57                   PUSH EDI
004031b4  ff35c8584000         PUSH dword ptr [0x004058c8]
004031ba  ff1598404000         CALL dword ptr [0x00404098]
004031c0  3bc7                 CMP EAX,EDI
004031c2  7461                 JZ 0x00403225
004031c4  83058856400010       ADD dword ptr [0x00405688],0x10
004031cb  a39c564000           MOV [0x0040569c],EAX
004031d0  a198564000           MOV EAX,[0x00405698]
004031d5  8b0d9c564000         MOV ECX,dword ptr [0x0040569c]
004031db  68c4410000           PUSH 0x41c4
004031e0  6a08                 PUSH 0x8
004031e2  8d0480               LEA EAX,[EAX + EAX*0x4]
004031e5  ff35c8584000         PUSH dword ptr [0x004058c8]
004031eb  8d3481               LEA ESI,[ECX + EAX*0x4]
004031ee  ff1590404000         CALL dword ptr [0x00404090]
004031f4  3bc7                 CMP EAX,EDI
004031f6  894610               MOV dword ptr [ESI + 0x10],EAX
004031f9  742a                 JZ 0x00403225
004031fb  6a04                 PUSH 0x4
004031fd  6800200000           PUSH 0x2000
00403202  6800001000           PUSH 0x100000
00403207  57                   PUSH EDI
00403208  ff1594404000         CALL dword ptr [0x00404094]
0040320e  3bc7                 CMP EAX,EDI
00403210  89460c               MOV dword ptr [ESI + 0xc],EAX
00403213  7514                 JNZ 0x00403229
00403215  ff7610               PUSH dword ptr [ESI + 0x10]
00403218  57                   PUSH EDI
00403219  ff35c8584000         PUSH dword ptr [0x004058c8]
0040321f  ff1578404000         CALL dword ptr [0x00404078]
00403225  33c0                 XOR EAX,EAX
00403227  eb17                 JMP 0x00403240
00403229  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
0040322d  893e                 MOV dword ptr [ESI],EDI
0040322f  897e04               MOV dword ptr [ESI + 0x4],EDI
00403232  ff0598564000         INC dword ptr [0x00405698]
00403238  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040323b  8308ff               OR dword ptr [EAX],0xffffffff
0040323e  8bc6                 MOV EAX,ESI
00403240  5f                   POP EDI
00403241  5e                   POP ESI
00403242  c3                   RET

; ==== FUNCTION FUN_00403243 entry=00403243 sig=int __cdecl FUN_00403243(int param_1)
00403243  55                   PUSH EBP
00403244  8bec                 MOV EBP,ESP
00403246  51                   PUSH ECX
00403247  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040324a  53                   PUSH EBX
0040324b  56                   PUSH ESI
0040324c  57                   PUSH EDI
0040324d  8b7110               MOV ESI,dword ptr [ECX + 0x10]
00403250  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00403253  33db                 XOR EBX,EBX
00403255  85c0                 TEST EAX,EAX
00403257  7c05                 JL 0x0040325e
00403259  d1e0                 SHL EAX,0x1
0040325b  43                   INC EBX
0040325c  ebf7                 JMP 0x00403255
0040325e  8bc3                 MOV EAX,EBX
00403260  6a3f                 PUSH 0x3f
00403262  69c004020000         IMUL EAX,EAX,0x204
00403268  5a                   POP EDX
00403269  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
00403270  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403273  894008               MOV dword ptr [EAX + 0x8],EAX
00403276  894004               MOV dword ptr [EAX + 0x4],EAX
00403279  83c008               ADD EAX,0x8
0040327c  4a                   DEC EDX
0040327d  75f4                 JNZ 0x00403273
0040327f  8bfb                 MOV EDI,EBX
00403281  6a04                 PUSH 0x4
00403283  c1e70f               SHL EDI,0xf
00403286  03790c               ADD EDI,dword ptr [ECX + 0xc]
00403289  6800100000           PUSH 0x1000
0040328e  6800800000           PUSH 0x8000
00403293  57                   PUSH EDI
00403294  ff1594404000         CALL dword ptr [0x00404094]
0040329a  85c0                 TEST EAX,EAX
0040329c  7508                 JNZ 0x004032a6
0040329e  83c8ff               OR EAX,0xffffffff
004032a1  e993000000           JMP 0x00403339
004032a6  8d9700700000         LEA EDX,[EDI + 0x7000]
004032ac  3bfa                 CMP EDI,EDX
004032ae  773c                 JA 0x004032ec
004032b0  8d4710               LEA EAX,[EDI + 0x10]
004032b3  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
004032b7  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
004032be  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
004032c4  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
004032cb  8908                 MOV dword ptr [EAX],ECX
004032cd  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
004032d3  894804               MOV dword ptr [EAX + 0x4],ECX
004032d6  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
004032e0  0500100000           ADD EAX,0x1000
004032e5  8d48f0               LEA ECX,[EAX + -0x10]
004032e8  3bca                 CMP ECX,EDX
004032ea  76c7                 JBE 0x004032b3
004032ec  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004032ef  8d4f0c               LEA ECX,[EDI + 0xc]
004032f2  05f8010000           ADD EAX,0x1f8
004032f7  6a01                 PUSH 0x1
004032f9  5f                   POP EDI
004032fa  894804               MOV dword ptr [EAX + 0x4],ECX
004032fd  894108               MOV dword ptr [ECX + 0x8],EAX
00403300  8d4a0c               LEA ECX,[EDX + 0xc]
00403303  894808               MOV dword ptr [EAX + 0x8],ECX
00403306  894104               MOV dword ptr [ECX + 0x4],EAX
00403309  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
0040330e  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
00403315  8a4643               MOV AL,byte ptr [ESI + 0x43]
00403318  8ac8                 MOV CL,AL
0040331a  fec1                 INC CL
0040331c  84c0                 TEST AL,AL
0040331e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403321  884e43               MOV byte ptr [ESI + 0x43],CL
00403324  7503                 JNZ 0x00403329
00403326  097804               OR dword ptr [EAX + 0x4],EDI
00403329  ba00000080           MOV EDX,0x80000000
0040332e  8bcb                 MOV ECX,EBX
00403330  d3ea                 SHR EDX,CL
00403332  f7d2                 NOT EDX
00403334  215008               AND dword ptr [EAX + 0x8],EDX
00403337  8bc3                 MOV EAX,EBX
00403339  5f                   POP EDI
0040333a  5e                   POP ESI
0040333b  5b                   POP EBX
0040333c  c9                   LEAVE
0040333d  c3                   RET

; ==== FUNCTION FUN_0040333e entry=0040333e sig=int __cdecl FUN_0040333e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040333e  53                   PUSH EBX
0040333f  33db                 XOR EBX,EBX
00403341  391d4c564000         CMP dword ptr [0x0040564c],EBX
00403347  56                   PUSH ESI
00403348  57                   PUSH EDI
00403349  7542                 JNZ 0x0040338d
0040334b  68ec434000           PUSH 0x4043ec
00403350  ff15a0404000         CALL dword ptr [0x004040a0]
00403356  8bf8                 MOV EDI,EAX
00403358  3bfb                 CMP EDI,EBX
0040335a  7467                 JZ 0x004033c3
0040335c  8b359c404000         MOV ESI,dword ptr [0x0040409c]
00403362  68e0434000           PUSH 0x4043e0
00403367  57                   PUSH EDI
00403368  ffd6                 CALL ESI
0040336a  85c0                 TEST EAX,EAX
0040336c  a34c564000           MOV [0x0040564c],EAX
00403371  7450                 JZ 0x004033c3
00403373  68d0434000           PUSH 0x4043d0
00403378  57                   PUSH EDI
00403379  ffd6                 CALL ESI
0040337b  68bc434000           PUSH 0x4043bc
00403380  57                   PUSH EDI
00403381  a350564000           MOV [0x00405650],EAX
00403386  ffd6                 CALL ESI
00403388  a354564000           MOV [0x00405654],EAX
0040338d  a150564000           MOV EAX,[0x00405650]
00403392  85c0                 TEST EAX,EAX
00403394  7416                 JZ 0x004033ac
00403396  ffd0                 CALL EAX
00403398  8bd8                 MOV EBX,EAX
0040339a  85db                 TEST EBX,EBX
0040339c  740e                 JZ 0x004033ac
0040339e  a154564000           MOV EAX,[0x00405654]
004033a3  85c0                 TEST EAX,EAX
004033a5  7405                 JZ 0x004033ac
004033a7  53                   PUSH EBX
004033a8  ffd0                 CALL EAX
004033aa  8bd8                 MOV EBX,EAX
004033ac  ff742418             PUSH dword ptr [ESP + 0x18]
004033b0  ff742418             PUSH dword ptr [ESP + 0x18]
004033b4  ff742418             PUSH dword ptr [ESP + 0x18]
004033b8  53                   PUSH EBX
004033b9  ff154c564000         CALL dword ptr [0x0040564c]
004033bf  5f                   POP EDI
004033c0  5e                   POP ESI
004033c1  5b                   POP EBX
004033c2  c3                   RET
004033c3  33c0                 XOR EAX,EAX
004033c5  ebf8                 JMP 0x004033bf
; undefined 9 bytes at 004033c7

; ==== FUNCTION _strncpy entry=004033d0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
004033d0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004033d4  57                   PUSH EDI
004033d5  85c9                 TEST ECX,ECX
004033d7  747a                 JZ 0x00403453
004033d9  56                   PUSH ESI
004033da  53                   PUSH EBX
004033db  8bd9                 MOV EBX,ECX
004033dd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004033e1  f7c603000000         TEST ESI,0x3
004033e7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004033eb  7507                 JNZ 0x004033f4
004033ed  c1e902               SHR ECX,0x2
004033f0  756f                 JNZ 0x00403461
004033f2  eb21                 JMP 0x00403415
004033f4  8a06                 MOV AL,byte ptr [ESI]
004033f6  46                   INC ESI
004033f7  8807                 MOV byte ptr [EDI],AL
004033f9  47                   INC EDI
004033fa  49                   DEC ECX
004033fb  7425                 JZ 0x00403422
004033fd  84c0                 TEST AL,AL
004033ff  7429                 JZ 0x0040342a
00403401  f7c603000000         TEST ESI,0x3
00403407  75eb                 JNZ 0x004033f4
00403409  8bd9                 MOV EBX,ECX
0040340b  c1e902               SHR ECX,0x2
0040340e  7551                 JNZ 0x00403461
00403410  83e303               AND EBX,0x3
00403413  740d                 JZ 0x00403422
00403415  8a06                 MOV AL,byte ptr [ESI]
00403417  46                   INC ESI
00403418  8807                 MOV byte ptr [EDI],AL
0040341a  47                   INC EDI
0040341b  84c0                 TEST AL,AL
0040341d  742f                 JZ 0x0040344e
0040341f  4b                   DEC EBX
00403420  75f3                 JNZ 0x00403415
00403422  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403426  5b                   POP EBX
00403427  5e                   POP ESI
00403428  5f                   POP EDI
00403429  c3                   RET
0040342a  f7c703000000         TEST EDI,0x3
00403430  7412                 JZ 0x00403444
00403432  8807                 MOV byte ptr [EDI],AL
00403434  47                   INC EDI
00403435  49                   DEC ECX
00403436  0f848a000000         JZ 0x004034c6
0040343c  f7c703000000         TEST EDI,0x3
00403442  75ee                 JNZ 0x00403432
00403444  8bd9                 MOV EBX,ECX
00403446  c1e902               SHR ECX,0x2
00403449  756c                 JNZ 0x004034b7
0040344b  8807                 MOV byte ptr [EDI],AL
0040344d  47                   INC EDI
0040344e  4b                   DEC EBX
0040344f  75fa                 JNZ 0x0040344b
00403451  5b                   POP EBX
00403452  5e                   POP ESI
00403453  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403457  5f                   POP EDI
00403458  c3                   RET
00403459  8917                 MOV dword ptr [EDI],EDX
0040345b  83c704               ADD EDI,0x4
0040345e  49                   DEC ECX
0040345f  74af                 JZ 0x00403410
00403461  bafffefe7e           MOV EDX,0x7efefeff
00403466  8b06                 MOV EAX,dword ptr [ESI]
00403468  03d0                 ADD EDX,EAX
0040346a  83f0ff               XOR EAX,0xffffffff
0040346d  33c2                 XOR EAX,EDX
0040346f  8b16                 MOV EDX,dword ptr [ESI]
00403471  83c604               ADD ESI,0x4
00403474  a900010181           TEST EAX,0x81010100
00403479  74de                 JZ 0x00403459
0040347b  84d2                 TEST DL,DL
0040347d  742c                 JZ 0x004034ab
0040347f  84f6                 TEST DH,DH
00403481  741e                 JZ 0x004034a1
00403483  f7c20000ff00         TEST EDX,0xff0000
00403489  740c                 JZ 0x00403497
0040348b  f7c2000000ff         TEST EDX,0xff000000
00403491  75c6                 JNZ 0x00403459
00403493  8917                 MOV dword ptr [EDI],EDX
00403495  eb18                 JMP 0x004034af
00403497  81e2ffff0000         AND EDX,0xffff
0040349d  8917                 MOV dword ptr [EDI],EDX
0040349f  eb0e                 JMP 0x004034af
004034a1  81e2ff000000         AND EDX,0xff
004034a7  8917                 MOV dword ptr [EDI],EDX
004034a9  eb04                 JMP 0x004034af
004034ab  33d2                 XOR EDX,EDX
004034ad  8917                 MOV dword ptr [EDI],EDX
004034af  83c704               ADD EDI,0x4
004034b2  33c0                 XOR EAX,EAX
004034b4  49                   DEC ECX
004034b5  740a                 JZ 0x004034c1
004034b7  33c0                 XOR EAX,EAX
004034b9  8907                 MOV dword ptr [EDI],EAX
004034bb  83c704               ADD EDI,0x4
004034be  49                   DEC ECX
004034bf  75f8                 JNZ 0x004034b9
004034c1  83e303               AND EBX,0x3
004034c4  7585                 JNZ 0x0040344b
004034c6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004034ca  5b                   POP EBX
004034cb  5e                   POP ESI
004034cc  5f                   POP EDI
004034cd  c3                   RET

; ==== FUNCTION FUN_004034ce entry=004034ce sig=LPWSTR __cdecl FUN_004034ce(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
004034ce  55                   PUSH EBP
004034cf  8bec                 MOV EBP,ESP
004034d1  6aff                 PUSH -0x1
004034d3  6800444000           PUSH 0x404400
004034d8  68141f4000           PUSH 0x401f14
004034dd  64a100000000         MOV EAX,FS:[0x0]
004034e3  50                   PUSH EAX
004034e4  64892500000000       MOV dword ptr FS:[0x0],ESP
004034eb  83ec1c               SUB ESP,0x1c
004034ee  53                   PUSH EBX
004034ef  56                   PUSH ESI
004034f0  57                   PUSH EDI
004034f1  8965e8               MOV dword ptr [EBP + -0x18],ESP
004034f4  33ff                 XOR EDI,EDI
004034f6  393d78564000         CMP dword ptr [0x00405678],EDI
004034fc  7546                 JNZ 0x00403544
004034fe  57                   PUSH EDI
004034ff  57                   PUSH EDI
00403500  6a01                 PUSH 0x1
00403502  5b                   POP EBX
00403503  53                   PUSH EBX
00403504  68fc434000           PUSH 0x4043fc
00403509  be00010000           MOV ESI,0x100
0040350e  56                   PUSH ESI
0040350f  57                   PUSH EDI
00403510  ff15ac404000         CALL dword ptr [0x004040ac]
00403516  85c0                 TEST EAX,EAX
00403518  7408                 JZ 0x00403522
0040351a  891d78564000         MOV dword ptr [0x00405678],EBX
00403520  eb22                 JMP 0x00403544
00403522  57                   PUSH EDI
00403523  57                   PUSH EDI
00403524  53                   PUSH EBX
00403525  68f8434000           PUSH 0x4043f8
0040352a  56                   PUSH ESI
0040352b  57                   PUSH EDI
0040352c  ff15a8404000         CALL dword ptr [0x004040a8]
00403532  85c0                 TEST EAX,EAX
00403534  0f8422010000         JZ 0x0040365c
0040353a  c7057856400002000000 MOV dword ptr [0x00405678],0x2
00403544  397d14               CMP dword ptr [EBP + 0x14],EDI
00403547  7e10                 JLE 0x00403559
00403549  ff7514               PUSH dword ptr [EBP + 0x14]
0040354c  ff7510               PUSH dword ptr [EBP + 0x10]
0040354f  e89e010000           CALL 0x004036f2
00403554  59                   POP ECX
00403555  59                   POP ECX
00403556  894514               MOV dword ptr [EBP + 0x14],EAX
00403559  a178564000           MOV EAX,[0x00405678]
0040355e  83f802               CMP EAX,0x2
00403561  751d                 JNZ 0x00403580
00403563  ff751c               PUSH dword ptr [EBP + 0x1c]
00403566  ff7518               PUSH dword ptr [EBP + 0x18]
00403569  ff7514               PUSH dword ptr [EBP + 0x14]
0040356c  ff7510               PUSH dword ptr [EBP + 0x10]
0040356f  ff750c               PUSH dword ptr [EBP + 0xc]
00403572  ff7508               PUSH dword ptr [EBP + 0x8]
00403575  ff15a8404000         CALL dword ptr [0x004040a8]
0040357b  e9de000000           JMP 0x0040365e
00403580  83f801               CMP EAX,0x1
00403583  0f85d3000000         JNZ 0x0040365c
00403589  397d20               CMP dword ptr [EBP + 0x20],EDI
0040358c  7508                 JNZ 0x00403596
0040358e  a170564000           MOV EAX,[0x00405670]
00403593  894520               MOV dword ptr [EBP + 0x20],EAX
00403596  57                   PUSH EDI
00403597  57                   PUSH EDI
00403598  ff7514               PUSH dword ptr [EBP + 0x14]
0040359b  ff7510               PUSH dword ptr [EBP + 0x10]
0040359e  8b4524               MOV EAX,dword ptr [EBP + 0x24]
004035a1  f7d8                 NEG EAX
004035a3  1bc0                 SBB EAX,EAX
004035a5  83e008               AND EAX,0x8
004035a8  40                   INC EAX
004035a9  50                   PUSH EAX
004035aa  ff7520               PUSH dword ptr [EBP + 0x20]
004035ad  ff15a4404000         CALL dword ptr [0x004040a4]
004035b3  8bd8                 MOV EBX,EAX
004035b5  895de4               MOV dword ptr [EBP + -0x1c],EBX
004035b8  3bdf                 CMP EBX,EDI
004035ba  0f849c000000         JZ 0x0040365c
004035c0  897dfc               MOV dword ptr [EBP + -0x4],EDI
004035c3  8d041b               LEA EAX,[EBX + EBX*0x1]
004035c6  83c003               ADD EAX,0x3
004035c9  24fc                 AND AL,0xfc
004035cb  e800060000           CALL 0x00403bd0
004035d0  8965e8               MOV dword ptr [EBP + -0x18],ESP
004035d3  8bc4                 MOV EAX,ESP
004035d5  8945dc               MOV dword ptr [EBP + -0x24],EAX
004035d8  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004035dc  eb13                 JMP 0x004035f1

; ==== FUNCTION FUN_004035de entry=004035de sig=undefined4 __stdcall FUN_004035de(void)
004035de  6a01                 PUSH 0x1
004035e0  58                   POP EAX
004035e1  c3                   RET

; ==== FUNCTION FUN_004035e2 entry=004035e2 sig=undefined FUN_004035e2(void)
004035e2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004035e5  33ff                 XOR EDI,EDI
004035e7  897ddc               MOV dword ptr [EBP + -0x24],EDI
004035ea  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004035ee  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]

; ==== FUNCTION FUN_004035f1 entry=004035f1 sig=LPWSTR __stdcall FUN_004035f1(void)
004035f1  397ddc               CMP dword ptr [EBP + -0x24],EDI
004035f4  7466                 JZ 0x0040365c
004035f6  53                   PUSH EBX
004035f7  ff75dc               PUSH dword ptr [EBP + -0x24]
004035fa  ff7514               PUSH dword ptr [EBP + 0x14]
004035fd  ff7510               PUSH dword ptr [EBP + 0x10]
00403600  6a01                 PUSH 0x1
00403602  ff7520               PUSH dword ptr [EBP + 0x20]
00403605  ff15a4404000         CALL dword ptr [0x004040a4]
0040360b  85c0                 TEST EAX,EAX
0040360d  744d                 JZ 0x0040365c
0040360f  57                   PUSH EDI
00403610  57                   PUSH EDI
00403611  53                   PUSH EBX
00403612  ff75dc               PUSH dword ptr [EBP + -0x24]
00403615  ff750c               PUSH dword ptr [EBP + 0xc]
00403618  ff7508               PUSH dword ptr [EBP + 0x8]
0040361b  ff15ac404000         CALL dword ptr [0x004040ac]
00403621  8bf0                 MOV ESI,EAX
00403623  8975d8               MOV dword ptr [EBP + -0x28],ESI
00403626  3bf7                 CMP ESI,EDI
00403628  7432                 JZ 0x0040365c
0040362a  f6450d04             TEST byte ptr [EBP + 0xd],0x4
0040362e  7440                 JZ 0x00403670
00403630  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00403633  0f84b2000000         JZ 0x004036eb
00403639  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040363c  7f1e                 JG 0x0040365c
0040363e  ff751c               PUSH dword ptr [EBP + 0x1c]
00403641  ff7518               PUSH dword ptr [EBP + 0x18]
00403644  53                   PUSH EBX
00403645  ff75dc               PUSH dword ptr [EBP + -0x24]
00403648  ff750c               PUSH dword ptr [EBP + 0xc]
0040364b  ff7508               PUSH dword ptr [EBP + 0x8]
0040364e  ff15ac404000         CALL dword ptr [0x004040ac]
00403654  85c0                 TEST EAX,EAX
00403656  0f858f000000         JNZ 0x004036eb
0040365c  33c0                 XOR EAX,EAX
0040365e  8d65c8               LEA ESP,[EBP + -0x38]
00403661  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00403664  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040366b  5f                   POP EDI
0040366c  5e                   POP ESI
0040366d  5b                   POP EBX
0040366e  c9                   LEAVE
0040366f  c3                   RET
00403670  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00403677  8d0436               LEA EAX,[ESI + ESI*0x1]
0040367a  83c003               ADD EAX,0x3
0040367d  24fc                 AND AL,0xfc
0040367f  e84c050000           CALL 0x00403bd0
00403684  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403687  8bdc                 MOV EBX,ESP
00403689  895de0               MOV dword ptr [EBP + -0x20],EBX
0040368c  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00403690  eb12                 JMP 0x004036a4

; ==== FUNCTION FUN_00403692 entry=00403692 sig=undefined4 __stdcall FUN_00403692(void)
00403692  6a01                 PUSH 0x1
00403694  58                   POP EAX
00403695  c3                   RET

; ==== FUNCTION FUN_00403696 entry=00403696 sig=undefined FUN_00403696(void)
00403696  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00403699  33ff                 XOR EDI,EDI
0040369b  33db                 XOR EBX,EBX
0040369d  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004036a1  8b75d8               MOV ESI,dword ptr [EBP + -0x28]

; ==== FUNCTION FUN_004036a4 entry=004036a4 sig=LPCWSTR __stdcall FUN_004036a4(void)
004036a4  3bdf                 CMP EBX,EDI
004036a6  74b4                 JZ 0x0040365c
004036a8  56                   PUSH ESI
004036a9  53                   PUSH EBX
004036aa  ff75e4               PUSH dword ptr [EBP + -0x1c]
004036ad  ff75dc               PUSH dword ptr [EBP + -0x24]
004036b0  ff750c               PUSH dword ptr [EBP + 0xc]
004036b3  ff7508               PUSH dword ptr [EBP + 0x8]
004036b6  ff15ac404000         CALL dword ptr [0x004040ac]
004036bc  85c0                 TEST EAX,EAX
004036be  749c                 JZ 0x0040365c
004036c0  397d1c               CMP dword ptr [EBP + 0x1c],EDI
004036c3  57                   PUSH EDI
004036c4  57                   PUSH EDI
004036c5  7504                 JNZ 0x004036cb
004036c7  57                   PUSH EDI
004036c8  57                   PUSH EDI
004036c9  eb06                 JMP 0x004036d1
004036cb  ff751c               PUSH dword ptr [EBP + 0x1c]
004036ce  ff7518               PUSH dword ptr [EBP + 0x18]
004036d1  56                   PUSH ESI
004036d2  53                   PUSH EBX
004036d3  6820020000           PUSH 0x220
004036d8  ff7520               PUSH dword ptr [EBP + 0x20]
004036db  ff1554404000         CALL dword ptr [0x00404054]
004036e1  8bf0                 MOV ESI,EAX
004036e3  3bf7                 CMP ESI,EDI
004036e5  0f8471ffffff         JZ 0x0040365c
004036eb  8bc6                 MOV EAX,ESI
004036ed  e96cffffff           JMP 0x0040365e

; ==== FUNCTION FUN_004036f2 entry=004036f2 sig=int __cdecl FUN_004036f2(char * param_1, int param_2)
004036f2  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004036f6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004036fa  85d2                 TEST EDX,EDX
004036fc  56                   PUSH ESI
004036fd  8d4aff               LEA ECX,[EDX + -0x1]
00403700  740d                 JZ 0x0040370f
00403702  803800               CMP byte ptr [EAX],0x0
00403705  7408                 JZ 0x0040370f
00403707  40                   INC EAX
00403708  8bf1                 MOV ESI,ECX
0040370a  49                   DEC ECX
0040370b  85f6                 TEST ESI,ESI
0040370d  75f3                 JNZ 0x00403702
0040370f  803800               CMP byte ptr [EAX],0x0
00403712  5e                   POP ESI
00403713  7505                 JNZ 0x0040371a
00403715  2b442404             SUB EAX,dword ptr [ESP + 0x4]
00403719  c3                   RET
0040371a  8bc2                 MOV EAX,EDX
0040371c  c3                   RET

; ==== FUNCTION FUN_0040371d entry=0040371d sig=BOOL __cdecl FUN_0040371d(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
0040371d  55                   PUSH EBP
0040371e  8bec                 MOV EBP,ESP
00403720  6aff                 PUSH -0x1
00403722  6818444000           PUSH 0x404418
00403727  68141f4000           PUSH 0x401f14
0040372c  64a100000000         MOV EAX,FS:[0x0]
00403732  50                   PUSH EAX
00403733  64892500000000       MOV dword ptr FS:[0x0],ESP
0040373a  83ec18               SUB ESP,0x18
0040373d  53                   PUSH EBX
0040373e  56                   PUSH ESI
0040373f  57                   PUSH EDI
00403740  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403743  a17c564000           MOV EAX,[0x0040567c]
00403748  33db                 XOR EBX,EBX
0040374a  3bc3                 CMP EAX,EBX
0040374c  753e                 JNZ 0x0040378c
0040374e  8d45e4               LEA EAX,[EBP + -0x1c]
00403751  50                   PUSH EAX
00403752  6a01                 PUSH 0x1
00403754  5e                   POP ESI
00403755  56                   PUSH ESI
00403756  68fc434000           PUSH 0x4043fc
0040375b  56                   PUSH ESI
0040375c  ff15b4404000         CALL dword ptr [0x004040b4]
00403762  85c0                 TEST EAX,EAX
00403764  7404                 JZ 0x0040376a
00403766  8bc6                 MOV EAX,ESI
00403768  eb1d                 JMP 0x00403787
0040376a  8d45e4               LEA EAX,[EBP + -0x1c]
0040376d  50                   PUSH EAX
0040376e  56                   PUSH ESI
0040376f  68f8434000           PUSH 0x4043f8
00403774  56                   PUSH ESI
00403775  53                   PUSH EBX
00403776  ff15b0404000         CALL dword ptr [0x004040b0]
0040377c  85c0                 TEST EAX,EAX
0040377e  0f84ce000000         JZ 0x00403852
00403784  6a02                 PUSH 0x2
00403786  58                   POP EAX
00403787  a37c564000           MOV [0x0040567c],EAX
0040378c  83f802               CMP EAX,0x2
0040378f  7524                 JNZ 0x004037b5
00403791  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00403794  3bc3                 CMP EAX,EBX
00403796  7505                 JNZ 0x0040379d
00403798  a160564000           MOV EAX,[0x00405660]
0040379d  ff7514               PUSH dword ptr [EBP + 0x14]
004037a0  ff7510               PUSH dword ptr [EBP + 0x10]
004037a3  ff750c               PUSH dword ptr [EBP + 0xc]
004037a6  ff7508               PUSH dword ptr [EBP + 0x8]
004037a9  50                   PUSH EAX
004037aa  ff15b0404000         CALL dword ptr [0x004040b0]
004037b0  e99f000000           JMP 0x00403854
004037b5  83f801               CMP EAX,0x1
004037b8  0f8594000000         JNZ 0x00403852
004037be  395d18               CMP dword ptr [EBP + 0x18],EBX
004037c1  7508                 JNZ 0x004037cb
004037c3  a170564000           MOV EAX,[0x00405670]
004037c8  894518               MOV dword ptr [EBP + 0x18],EAX
004037cb  53                   PUSH EBX
004037cc  53                   PUSH EBX
004037cd  ff7510               PUSH dword ptr [EBP + 0x10]
004037d0  ff750c               PUSH dword ptr [EBP + 0xc]
004037d3  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004037d6  f7d8                 NEG EAX
004037d8  1bc0                 SBB EAX,EAX
004037da  83e008               AND EAX,0x8
004037dd  40                   INC EAX
004037de  50                   PUSH EAX
004037df  ff7518               PUSH dword ptr [EBP + 0x18]
004037e2  ff15a4404000         CALL dword ptr [0x004040a4]
004037e8  8945e0               MOV dword ptr [EBP + -0x20],EAX
004037eb  3bc3                 CMP EAX,EBX
004037ed  7463                 JZ 0x00403852
004037ef  895dfc               MOV dword ptr [EBP + -0x4],EBX
004037f2  8d3c00               LEA EDI,[EAX + EAX*0x1]
004037f5  8bc7                 MOV EAX,EDI
004037f7  83c003               ADD EAX,0x3
004037fa  24fc                 AND AL,0xfc
004037fc  e8cf030000           CALL 0x00403bd0
00403801  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403804  8bf4                 MOV ESI,ESP
00403806  8975dc               MOV dword ptr [EBP + -0x24],ESI
00403809  57                   PUSH EDI
0040380a  53                   PUSH EBX
0040380b  56                   PUSH ESI
0040380c  e8ef030000           CALL 0x00403c00
00403811  83c40c               ADD ESP,0xc
00403814  eb0b                 JMP 0x00403821

; ==== FUNCTION FUN_00403816 entry=00403816 sig=undefined4 __stdcall FUN_00403816(void)
00403816  6a01                 PUSH 0x1
00403818  58                   POP EAX
00403819  c3                   RET

; ==== FUNCTION FUN_0040381a entry=0040381a sig=undefined FUN_0040381a(void)
0040381a  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040381d  33db                 XOR EBX,EBX
0040381f  33f6                 XOR ESI,ESI

; ==== FUNCTION FUN_00403821 entry=00403821 sig=BOOL __stdcall FUN_00403821(void)
00403821  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00403825  3bf3                 CMP ESI,EBX
00403827  7429                 JZ 0x00403852
00403829  ff75e0               PUSH dword ptr [EBP + -0x20]
0040382c  56                   PUSH ESI
0040382d  ff7510               PUSH dword ptr [EBP + 0x10]
00403830  ff750c               PUSH dword ptr [EBP + 0xc]
00403833  6a01                 PUSH 0x1
00403835  ff7518               PUSH dword ptr [EBP + 0x18]
00403838  ff15a4404000         CALL dword ptr [0x004040a4]
0040383e  3bc3                 CMP EAX,EBX
00403840  7410                 JZ 0x00403852
00403842  ff7514               PUSH dword ptr [EBP + 0x14]
00403845  50                   PUSH EAX
00403846  56                   PUSH ESI
00403847  ff7508               PUSH dword ptr [EBP + 0x8]
0040384a  ff15b4404000         CALL dword ptr [0x004040b4]
00403850  eb02                 JMP 0x00403854
00403852  33c0                 XOR EAX,EAX
00403854  8d65cc               LEA ESP,[EBP + -0x34]
00403857  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040385a  64890d00000000       MOV dword ptr FS:[0x0],ECX
00403861  5f                   POP EDI
00403862  5e                   POP ESI
00403863  5b                   POP EBX
00403864  c9                   LEAVE
00403865  c3                   RET

; ==== FUNCTION FUN_00403866 entry=00403866 sig=undefined4 __cdecl FUN_00403866(undefined4 param_1)
00403866  a184564000           MOV EAX,[0x00405684]
0040386b  85c0                 TEST EAX,EAX
0040386d  740f                 JZ 0x0040387e
0040386f  ff742404             PUSH dword ptr [ESP + 0x4]
00403873  ffd0                 CALL EAX
00403875  85c0                 TEST EAX,EAX
00403877  59                   POP ECX
00403878  7404                 JZ 0x0040387e
0040387a  6a01                 PUSH 0x1
0040387c  58                   POP EAX
0040387d  c3                   RET
0040387e  33c0                 XOR EAX,EAX
00403880  c3                   RET
; undefined 15 bytes at 00403881

; ==== FUNCTION FUN_00403890 entry=00403890 sig=undefined4 * __cdecl FUN_00403890(undefined4 * param_1, undefined4 * param_2, uint param_3)
00403890  55                   PUSH EBP
00403891  8bec                 MOV EBP,ESP
00403893  57                   PUSH EDI
00403894  56                   PUSH ESI
00403895  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00403898  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040389b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040389e  8bc1                 MOV EAX,ECX
004038a0  8bd1                 MOV EDX,ECX
004038a2  03c6                 ADD EAX,ESI
004038a4  3bfe                 CMP EDI,ESI
004038a6  7608                 JBE 0x004038b0
004038a8  3bf8                 CMP EDI,EAX
004038aa  0f8278010000         JC 0x00403a28
004038b0  f7c703000000         TEST EDI,0x3
004038b6  7514                 JNZ 0x004038cc
004038b8  c1e902               SHR ECX,0x2
004038bb  83e203               AND EDX,0x3
004038be  83f908               CMP ECX,0x8
004038c1  7229                 JC 0x004038ec
004038c3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004038c5::switchD:
004038c5  ff2495d8394000       JMP dword ptr [EDX*0x4 + 0x4039d8]
004038cc  8bc7                 MOV EAX,EDI
004038ce  ba03000000           MOV EDX,0x3
004038d3  83e904               SUB ECX,0x4
004038d6  720c                 JC 0x004038e4
switchD_004038e4::default:
004038d8  83e003               AND EAX,0x3
004038db  03c8                 ADD ECX,EAX
switchD_004038dd::switchD:
004038dd  ff2485f0384000       JMP dword ptr [EAX*0x4 + 0x4038f0]
switchD_004038e4::switchD:
004038e4  ff248de8394000       JMP dword ptr [ECX*0x4 + 0x4039e8]
; undefined 1 bytes at 004038eb
switchD_004038ec::switchD:
004038ec  ff248d6c394000       JMP dword ptr [ECX*0x4 + 0x40396c]
; undefined 1 bytes at 004038f3
switchD_004038dd::switchdataD_004038f4:
004038f4  addr 00403900
004038f8  addr 0040392c
004038fc  addr 00403950
switchD_004038dd::caseD_1:
00403900  23d1                 AND EDX,ECX
00403902  8a06                 MOV AL,byte ptr [ESI]
00403904  8807                 MOV byte ptr [EDI],AL
00403906  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403909  884701               MOV byte ptr [EDI + 0x1],AL
0040390c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040390f  c1e902               SHR ECX,0x2
00403912  884702               MOV byte ptr [EDI + 0x2],AL
00403915  83c603               ADD ESI,0x3
00403918  83c703               ADD EDI,0x3
0040391b  83f908               CMP ECX,0x8
0040391e  72cc                 JC 0x004038ec
00403920  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403922::switchD:
00403922  ff2495d8394000       JMP dword ptr [EDX*0x4 + 0x4039d8]

; ==== FUNCTION FUN_00403929 entry=00403929 sig=undefined FUN_00403929(void)
00403929  8d4900               LEA ECX,[ECX]
switchD_004038dd::caseD_2:
0040392c  23d1                 AND EDX,ECX
0040392e  8a06                 MOV AL,byte ptr [ESI]
00403930  8807                 MOV byte ptr [EDI],AL
00403932  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403935  c1e902               SHR ECX,0x2
00403938  884701               MOV byte ptr [EDI + 0x1],AL
0040393b  83c602               ADD ESI,0x2
0040393e  83c702               ADD EDI,0x2
00403941  83f908               CMP ECX,0x8
00403944  72a6                 JC 0x004038ec
00403946  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403948::switchD:
00403948  ff2495d8394000       JMP dword ptr [EDX*0x4 + 0x4039d8]
; undefined 1 bytes at 0040394f

; ==== FUNCTION switchD_004038dd::caseD_3 entry=00403950 sig=undefined caseD_3(void)
00403950  23d1                 AND EDX,ECX
00403952  8a06                 MOV AL,byte ptr [ESI]
00403954  8807                 MOV byte ptr [EDI],AL
00403956  46                   INC ESI
00403957  c1e902               SHR ECX,0x2
0040395a  47                   INC EDI
0040395b  83f908               CMP ECX,0x8
0040395e  728c                 JC 0x004038ec
00403960  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403962::switchD:
00403962  ff2495d8394000       JMP dword ptr [EDX*0x4 + 0x4039d8]

; ==== FUNCTION FUN_00403969 entry=00403969 sig=undefined FUN_00403969(void)
00403969  8d4900               LEA ECX,[ECX]
switchD_004038ec::switchdataD_0040396c:
0040396c  addr 004039cf
00403970  addr 004039bc
00403974  addr 004039b4
00403978  addr 004039ac
0040397c  addr 004039a4
00403980  addr 0040399c
00403984  addr 00403994
00403988  addr 0040398c
switchD_004038ec::caseD_7:
0040398c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00403990  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004038ec::caseD_6:
00403994  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00403998  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004038ec::caseD_5:
0040399c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004039a0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004038ec::caseD_4:
004039a4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004039a8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004038ec::caseD_3:
004039ac  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004039b0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004038ec::caseD_2:
004039b4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004039b8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004038ec::caseD_1:
004039bc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004039c0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004039c4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004039cb  03f0                 ADD ESI,EAX
004039cd  03f8                 ADD EDI,EAX
switchD_004038ec::caseD_0:
004039cf  ff2495d8394000       JMP dword ptr [EDX*0x4 + 0x4039d8]

; ==== FUNCTION FUN_004039d6 entry=004039d6 sig=undefined FUN_004039d6(void)
004039d6  8bff                 MOV EDI,EDI
switchD_004038c5::switchdataD_004039d8:
004039d8  addr 004039e8
004039dc  addr 004039f0
004039e0  addr 004039fc
004039e4  addr 00403a10
switchD_004038c5::caseD_0:
004039e8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004039eb  5e                   POP ESI
004039ec  5f                   POP EDI
004039ed  c9                   LEAVE
004039ee  c3                   RET
; undefined 1 bytes at 004039ef
switchD_004038c5::caseD_1:
004039f0  8a06                 MOV AL,byte ptr [ESI]
004039f2  8807                 MOV byte ptr [EDI],AL
004039f4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004039f7  5e                   POP ESI
004039f8  5f                   POP EDI
004039f9  c9                   LEAVE
004039fa  c3                   RET
; undefined 1 bytes at 004039fb
switchD_004038c5::caseD_2:
004039fc  8a06                 MOV AL,byte ptr [ESI]
004039fe  8807                 MOV byte ptr [EDI],AL
00403a00  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403a03  884701               MOV byte ptr [EDI + 0x1],AL
00403a06  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403a09  5e                   POP ESI
00403a0a  5f                   POP EDI
00403a0b  c9                   LEAVE
00403a0c  c3                   RET

; ==== FUNCTION FUN_00403a0d entry=00403a0d sig=undefined FUN_00403a0d(void)
00403a0d  8d4900               LEA ECX,[ECX]
switchD_004038c5::caseD_3:
00403a10  8a06                 MOV AL,byte ptr [ESI]
00403a12  8807                 MOV byte ptr [EDI],AL
00403a14  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403a17  884701               MOV byte ptr [EDI + 0x1],AL
00403a1a  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403a1d  884702               MOV byte ptr [EDI + 0x2],AL
00403a20  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403a23  5e                   POP ESI
00403a24  5f                   POP EDI
00403a25  c9                   LEAVE
00403a26  c3                   RET
; undefined 1 bytes at 00403a27
00403a28  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
00403a2c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00403a30  f7c703000000         TEST EDI,0x3
00403a36  7524                 JNZ 0x00403a5c
00403a38  c1e902               SHR ECX,0x2
00403a3b  83e203               AND EDX,0x3
00403a3e  83f908               CMP ECX,0x8
00403a41  720d                 JC 0x00403a50
00403a43  fd                   STD
00403a44  f3a5                 MOVSD.REP ES:EDI,ESI
00403a46  fc                   CLD
switchD_00403a47::switchD:
00403a47  ff2495703b4000       JMP dword ptr [EDX*0x4 + 0x403b70]

; ==== FUNCTION FUN_00403a4e entry=00403a4e sig=undefined FUN_00403a4e(void)
00403a4e  8bff                 MOV EDI,EDI
00403a50  f7d9                 NEG ECX
switchD_00403a52::switchD:
00403a52  ff248d203b4000       JMP dword ptr [ECX*0x4 + 0x403b20]

; ==== FUNCTION FUN_00403a59 entry=00403a59 sig=undefined FUN_00403a59(void)
00403a59  8d4900               LEA ECX,[ECX]
00403a5c  8bc7                 MOV EAX,EDI
00403a5e  ba03000000           MOV EDX,0x3
00403a63  83f904               CMP ECX,0x4
00403a66  720c                 JC 0x00403a74
switchD_00403a74::default:
00403a68  83e003               AND EAX,0x3
00403a6b  2bc8                 SUB ECX,EAX
switchD_00403a6d::switchD:
00403a6d  ff2485783a4000       JMP dword ptr [EAX*0x4 + 0x403a78]
switchD_00403a74::switchD:
00403a74  ff248d703b4000       JMP dword ptr [ECX*0x4 + 0x403b70]
; undefined 1 bytes at 00403a7b
switchD_00403a6d::switchdataD_00403a7c:
00403a7c  addr 00403a88
00403a80  addr 00403aa8
00403a84  addr 00403ad0
switchD_00403a6d::caseD_1:
00403a88  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403a8b  23d1                 AND EDX,ECX
00403a8d  884703               MOV byte ptr [EDI + 0x3],AL
00403a90  4e                   DEC ESI
00403a91  c1e902               SHR ECX,0x2
00403a94  4f                   DEC EDI
00403a95  83f908               CMP ECX,0x8
00403a98  72b6                 JC 0x00403a50
00403a9a  fd                   STD
00403a9b  f3a5                 MOVSD.REP ES:EDI,ESI
00403a9d  fc                   CLD
switchD_00403a9e::switchD:
00403a9e  ff2495703b4000       JMP dword ptr [EDX*0x4 + 0x403b70]

; ==== FUNCTION FUN_00403aa5 entry=00403aa5 sig=undefined FUN_00403aa5(void)
00403aa5  8d4900               LEA ECX,[ECX]
switchD_00403a6d::caseD_2:
00403aa8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403aab  23d1                 AND EDX,ECX
00403aad  884703               MOV byte ptr [EDI + 0x3],AL
00403ab0  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403ab3  c1e902               SHR ECX,0x2
00403ab6  884702               MOV byte ptr [EDI + 0x2],AL
00403ab9  83ee02               SUB ESI,0x2
00403abc  83ef02               SUB EDI,0x2
00403abf  83f908               CMP ECX,0x8
00403ac2  728c                 JC 0x00403a50
00403ac4  fd                   STD
00403ac5  f3a5                 MOVSD.REP ES:EDI,ESI
00403ac7  fc                   CLD
switchD_00403ac8::switchD:
00403ac8  ff2495703b4000       JMP dword ptr [EDX*0x4 + 0x403b70]
; undefined 1 bytes at 00403acf

; ==== FUNCTION switchD_00403a6d::caseD_3 entry=00403ad0 sig=undefined caseD_3(void)
00403ad0  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403ad3  23d1                 AND EDX,ECX
00403ad5  884703               MOV byte ptr [EDI + 0x3],AL
00403ad8  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403adb  884702               MOV byte ptr [EDI + 0x2],AL
00403ade  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403ae1  c1e902               SHR ECX,0x2
00403ae4  884701               MOV byte ptr [EDI + 0x1],AL
00403ae7  83ee03               SUB ESI,0x3
00403aea  83ef03               SUB EDI,0x3
00403aed  83f908               CMP ECX,0x8
00403af0  0f825affffff         JC 0x00403a50
00403af6  fd                   STD
00403af7  f3a5                 MOVSD.REP ES:EDI,ESI
00403af9  fc                   CLD
switchD_00403afa::switchD:
00403afa  ff2495703b4000       JMP dword ptr [EDX*0x4 + 0x403b70]

; ==== FUNCTION FUN_00403b01 entry=00403b01 sig=undefined FUN_00403b01(void)
00403b01  8d4900               LEA ECX,[ECX]
switchD_00403a52::switchdataD_00403b04:
00403b04  addr 00403b24
00403b08  addr 00403b2c
00403b0c  addr 00403b34
00403b10  addr 00403b3c
00403b14  addr 00403b44
00403b18  addr 00403b4c
00403b1c  addr 00403b54
00403b20  addr 00403b67
switchD_00403a52::caseD_7:
00403b24  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00403b28  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00403a52::caseD_6:
00403b2c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00403b30  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00403a52::caseD_5:
00403b34  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00403b38  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00403a52::caseD_4:
00403b3c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00403b40  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00403a52::caseD_3:
00403b44  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00403b48  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00403a52::caseD_2:
00403b4c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00403b50  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00403a52::caseD_1:
00403b54  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00403b58  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
00403b5c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00403b63  03f0                 ADD ESI,EAX
00403b65  03f8                 ADD EDI,EAX
switchD_00403a52::caseD_0:
00403b67  ff2495703b4000       JMP dword ptr [EDX*0x4 + 0x403b70]

; ==== FUNCTION FUN_00403b6e entry=00403b6e sig=undefined FUN_00403b6e(void)
00403b6e  8bff                 MOV EDI,EDI
switchD_00403a47::switchdataD_00403b70:
00403b70  addr 00403b80
00403b74  addr 00403b88
00403b78  addr 00403b98
00403b7c  addr 00403bac
switchD_00403a47::caseD_0:
00403b80  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403b83  5e                   POP ESI
00403b84  5f                   POP EDI
00403b85  c9                   LEAVE
00403b86  c3                   RET
; undefined 1 bytes at 00403b87
switchD_00403a47::caseD_1:
00403b88  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403b8b  884703               MOV byte ptr [EDI + 0x3],AL
00403b8e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403b91  5e                   POP ESI
00403b92  5f                   POP EDI
00403b93  c9                   LEAVE
00403b94  c3                   RET

; ==== FUNCTION FUN_00403b95 entry=00403b95 sig=undefined FUN_00403b95(void)
00403b95  8d4900               LEA ECX,[ECX]
switchD_00403a47::caseD_2:
00403b98  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403b9b  884703               MOV byte ptr [EDI + 0x3],AL
00403b9e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403ba1  884702               MOV byte ptr [EDI + 0x2],AL
00403ba4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403ba7  5e                   POP ESI
00403ba8  5f                   POP EDI
00403ba9  c9                   LEAVE
00403baa  c3                   RET
; undefined 1 bytes at 00403bab
switchD_00403a47::caseD_3:
00403bac  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403baf  884703               MOV byte ptr [EDI + 0x3],AL
00403bb2  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403bb5  884702               MOV byte ptr [EDI + 0x2],AL
00403bb8  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403bbb  884701               MOV byte ptr [EDI + 0x1],AL
00403bbe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403bc1  5e                   POP ESI
00403bc2  5f                   POP EDI
00403bc3  c9                   LEAVE
00403bc4  c3                   RET
; undefined 11 bytes at 00403bc5

; ==== FUNCTION FUN_00403bd0 entry=00403bd0 sig=undefined __stdcall FUN_00403bd0(void)
00403bd0  51                   PUSH ECX
00403bd1  3d00100000           CMP EAX,0x1000
00403bd6  8d4c2408             LEA ECX,[ESP + 0x8]
00403bda  7214                 JC 0x00403bf0
00403bdc  81e900100000         SUB ECX,0x1000
00403be2  2d00100000           SUB EAX,0x1000
00403be7  8501                 TEST dword ptr [ECX],EAX
00403be9  3d00100000           CMP EAX,0x1000
00403bee  73ec                 JNC 0x00403bdc
00403bf0  2bc8                 SUB ECX,EAX
00403bf2  8bc4                 MOV EAX,ESP
00403bf4  8501                 TEST dword ptr [ECX],EAX
00403bf6  8be1                 MOV ESP,ECX
00403bf8  8b08                 MOV ECX,dword ptr [EAX]
00403bfa  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00403bfd  50                   PUSH EAX
00403bfe  c3                   RET
; undefined 1 bytes at 00403bff

; ==== FUNCTION _memset entry=00403c00 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
00403c00  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403c04  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403c08  85d2                 TEST EDX,EDX
00403c0a  7447                 JZ 0x00403c53
00403c0c  33c0                 XOR EAX,EAX
00403c0e  8a442408             MOV AL,byte ptr [ESP + 0x8]
00403c12  57                   PUSH EDI
00403c13  8bf9                 MOV EDI,ECX
00403c15  83fa04               CMP EDX,0x4
00403c18  722d                 JC 0x00403c47
00403c1a  f7d9                 NEG ECX
00403c1c  83e103               AND ECX,0x3
00403c1f  7408                 JZ 0x00403c29
00403c21  2bd1                 SUB EDX,ECX
00403c23  8807                 MOV byte ptr [EDI],AL
00403c25  47                   INC EDI
00403c26  49                   DEC ECX
00403c27  75fa                 JNZ 0x00403c23
00403c29  8bc8                 MOV ECX,EAX
00403c2b  c1e008               SHL EAX,0x8
00403c2e  03c1                 ADD EAX,ECX
00403c30  8bc8                 MOV ECX,EAX
00403c32  c1e010               SHL EAX,0x10
00403c35  03c1                 ADD EAX,ECX
00403c37  8bca                 MOV ECX,EDX
00403c39  83e203               AND EDX,0x3
00403c3c  c1e902               SHR ECX,0x2
00403c3f  7406                 JZ 0x00403c47
00403c41  f3ab                 STOSD.REP ES:EDI
00403c43  85d2                 TEST EDX,EDX
00403c45  7406                 JZ 0x00403c4d
00403c47  8807                 MOV byte ptr [EDI],AL
00403c49  47                   INC EDI
00403c4a  4a                   DEC EDX
00403c4b  75fa                 JNZ 0x00403c47
00403c4d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403c51  5f                   POP EDI
00403c52  c3                   RET
00403c53  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403c57  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00403c58 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00403c58  ff257c404000         JMP dword ptr [0x0040407c]
; undefined 930 bytes at 00403c5e
00404000  addr 000045a4
00404004  addr 000045c6
00404008  addr 000045b2
; undefined 4 bytes at 0040400c
00404010  addr 00004554
00404014  addr 00004546
00404018  addr 0000452e
0040401c  addr 0000456c
00404020  addr 0000457c
00404024  addr 000046f4
00404028  addr 000045e4
0040402c  addr 000045f8
00404030  addr 0000460a
00404034  addr 0000461c
00404038  addr 0000462a
0040403c  addr 00004638
00404040  addr 0000464c
00404044  addr 00004660
00404048  addr 0000467c
0040404c  addr 00004692
00404050  addr 000046ac
00404054  addr 000046c6
00404058  addr 000046dc
0040405c  addr 0000451c
00404060  addr 0000470e
00404064  addr 00004720
00404068  addr 00004730
0040406c  addr 0000473e
00404070  addr 0000474c
00404074  addr 0000475a
00404078  addr 00004768
0040407c  addr 00004774
00404080  addr 00004780
00404084  addr 0000478c
00404088  addr 00004798
0040408c  addr 000047a2
00404090  addr 000047ae
00404094  addr 000047ba
00404098  addr 000047ca
0040409c  addr 000047d8
004040a0  addr 000047ea
004040a4  addr 000047fa
004040a8  addr 00004810
004040ac  addr 00004820
004040b0  addr 00004830
004040b4  addr 00004842
; undefined 20 bytes at 004040b8
004040cc  ds "runtime error "
; undefined 4 bytes at 004040dc
004040e0  ds "TLOSS error\r\n"
004040f0  ds "SING error\r\n"
00404100  ds "DOMAIN error\r\n"
00404110  ds "R6028\r\n- unable to initialize heap\r\n"
00404138  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00404170  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004041a8  ds "R6025\r\n- pure virtual function call\r\n"
004041d0  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00404208  ds "R6019\r\n- unable to open console device\r\n"
00404234  ds "R6018\r\n- unexpected heap error\r\n"
00404258  ds "R6017\r\n- unexpected multithread lock error\r\n"
00404288  ds "R6016\r\n- not enough space for thread data\r\n"
004042b4  ds "\r\nabnormal program termination\r\n"
004042d8  ds "R6009\r\n- not enough space for environment\r\n"
00404304  ds "R6008\r\n- not enough space for arguments\r\n"
00404330  ds "R6002\r\n- floating point not loaded\r\n"
00404358  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 0040437d
00404384  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 0040439e
004043a4  ds "<program name unknown>"
; undefined 1 bytes at 004043bb
004043bc  ds "GetLastActivePopup"
; undefined 1 bytes at 004043cf
004043d0  ds "GetActiveWindow"
004043e0  ds "MessageBoxA"
004043ec  ds "user32.dll"
; undefined 13 bytes at 004043f7
00404404  addr 004035de
00404408  addr 004035e2
; undefined 4 bytes at 0040440c
00404410  addr 00403692
00404414  addr 00403696
; undefined 4 bytes at 00404418
0040441c  addr 00403816
00404420  addr 0040381a
00404424  ddw 4470h
00404428  ddw 0h
0040442c  ddw 0h
00404430  ddw 4596h
00404434  ddw 4010h
00404438  ddw 4460h
0040443c  ddw 0h
00404440  ddw 0h
00404444  ddw 45D6h
00404448  ddw 4000h
; undefined 20 bytes at 0040444c
00404460  ddw 45A4h
00404464  ddw 45C6h
00404468  ddw 45B2h
; undefined 4 bytes at 0040446c
00404470  ddw 4554h
00404474  ddw 4546h
00404478  ddw 452Eh
0040447c  ddw 456Ch
00404480  ddw 457Ch
00404484  ddw 46F4h
00404488  ddw 45E4h
0040448c  ddw 45F8h
00404490  ddw 460Ah
00404494  ddw 461Ch
00404498  ddw 462Ah
0040449c  ddw 4638h
004044a0  ddw 464Ch
004044a4  ddw 4660h
004044a8  ddw 467Ch
004044ac  ddw 4692h
004044b0  ddw 46ACh
004044b4  ddw 46C6h
004044b8  ddw 46DCh
004044bc  ddw 451Ch
004044c0  ddw 470Eh
004044c4  ddw 4720h
004044c8  ddw 4730h
004044cc  ddw 473Eh
004044d0  ddw 474Ch
004044d4  ddw 475Ah
004044d8  ddw 4768h
004044dc  ddw 4774h
004044e0  ddw 4780h
004044e4  ddw 478Ch
004044e8  ddw 4798h
004044ec  ddw 47A2h
004044f0  ddw 47AEh
004044f4  ddw 47BAh
004044f8  ddw 47CAh
004044fc  ddw 47D8h
00404500  ddw 47EAh
00404504  ddw 47FAh
00404508  ddw 4810h
0040450c  ddw 4820h
00404510  ddw 4830h
00404514  ddw 4842h
; undefined 4 bytes at 00404518
0040451c  dw 44h
0040451e  ds "CreateProcessA"
; undefined 1 bytes at 0040452d
0040452e  dw 25Dh
00404530  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 00404545
00404546  dw 233h
00404548  ds "SearchPathA"
00404554  dw 177h
00404556  ds "GetVolumeInformationA"
0040456c  dw 104h
0040456e  ds "GetDriveTypeA"
0040457c  dw 11Eh
0040457e  ds "GetLogicalDriveStringsA"
00404596  ds "KERNEL32.dll"
; undefined 1 bytes at 004045a3
004045a4  dw 15Bh
004045a6  ds "RegCloseKey"
004045b2  dw 17Bh
004045b4  ds "RegQueryValueExA"
; undefined 1 bytes at 004045c5
004045c6  dw 172h
004045c8  ds "RegOpenKeyExA"
004045d6  ds "ADVAPI32.dll"
; undefined 1 bytes at 004045e3
004045e4  dw 126h
004045e6  ds "GetModuleHandleA"
; undefined 1 bytes at 004045f7
004045f8  dw 150h
004045fa  ds "GetStartupInfoA"
0040460a  dw CAh
0040460c  ds "GetCommandLineA"
0040461c  dw 174h
0040461e  ds "GetVersion"
; undefined 1 bytes at 00404629
0040462a  dw 7Dh
0040462c  ds "ExitProcess"
00404638  dw 29Eh
0040463a  ds "TerminateProcess"
; undefined 1 bytes at 0040464b
0040464c  dw F7h
0040464e  ds "GetCurrentProcess"
00404660  dw 2ADh
00404662  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040467b
0040467c  dw 124h
0040467e  ds "GetModuleFileNameA"
; undefined 1 bytes at 00404691
00404692  dw B2h
00404694  ds "FreeEnvironmentStringsA"
004046ac  dw B3h
004046ae  ds "FreeEnvironmentStringsW"
004046c6  dw 2D2h
004046c8  ds "WideCharToMultiByte"
004046dc  dw 106h
004046de  ds "GetEnvironmentStrings"
004046f4  dw 108h
004046f6  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040470d
0040470e  dw 26Dh
00404710  ds "SetHandleCount"
; undefined 1 bytes at 0040471f
00404720  dw 152h
00404722  ds "GetStdHandle"
; undefined 1 bytes at 0040472f
00404730  dw 115h
00404732  ds "GetFileType"
0040473e  dw 19Dh
00404740  ds "HeapDestroy"
0040474c  dw 19Bh
0040474e  ds "HeapCreate"
; undefined 1 bytes at 00404759
0040475a  dw 2BFh
0040475c  ds "VirtualFree"
00404768  dw 19Fh
0040476a  ds "HeapFree"
; undefined 1 bytes at 00404773
00404774  dw 22Fh
00404776  ds "RtlUnwind"
00404780  dw 2DFh
00404782  ds "WriteFile"
0040478c  dw BFh
0040478e  ds "GetCPInfo"
00404798  dw B9h
0040479a  ds "GetACP"
; undefined 1 bytes at 004047a1
004047a2  dw 131h
004047a4  ds "GetOEMCP"
; undefined 1 bytes at 004047ad
004047ae  dw 199h
004047b0  ds "HeapAlloc"
004047ba  dw 2BBh
004047bc  ds "VirtualAlloc"
; undefined 1 bytes at 004047c9
004047ca  dw 1A2h
004047cc  ds "HeapReAlloc"
004047d8  dw 13Eh
004047da  ds "GetProcAddress"
; undefined 1 bytes at 004047e9
004047ea  dw 1C2h
004047ec  ds "LoadLibraryA"
; undefined 1 bytes at 004047f9
004047fa  dw 1E4h
004047fc  ds "MultiByteToWideChar"
00404810  dw 1BFh
00404812  ds "LCMapStringA"
; undefined 1 bytes at 0040481f
00404820  dw 1C0h
00404822  ds "LCMapStringW"
; undefined 1 bytes at 0040482f
00404830  dw 153h
00404832  ds "GetStringTypeA"
; undefined 1 bytes at 00404841
00404842  dw 156h
00404844  ds "GetStringTypeW"
; undefined 2013 bytes at 00404853
00405030  ds "Setup.exe"
0040503c  ds "JStorm.ini"
; undefined 1 bytes at 00405047
00405048  ds "JStorm.exe"
00405054  ds "Software\\Jungle Storm"
; undefined 2 bytes at 0040506a
0040506c  ds "GamePath"
; undefined 3 bytes at 00405075
00405078  undefined1 5Ch
00405079  undefined1 00h
; undefined 2 bytes at 0040507a
0040507c  undefined1 4Ah
0040507d  undefined1 53h
0040507e  undefined1 54h
0040507f  ds "ORM01"
; undefined 3 bytes at 00405085
00405088  addr 0040155d
0040508c  undefined4 00000002h
00405090  undefined4 C0000005h
; undefined 8 bytes at 00405094
0040509c  undefined4 C000001Dh
; undefined 8 bytes at 004050a0
004050a8  undefined4 C0000096h
; undefined 16 bytes at 004050ac
004050bc  undefined4 00000000h
; undefined 8 bytes at 004050c0
004050c8  undefined4 00000000h
; undefined 60 bytes at 004050cc
00405108  undefined4 00000003h
0040510c  undefined4 00000007h
00405110  undefined4 0000000Ah
00405114  undefined4 0000008Ch
; undefined 16 bytes at 00405118
00405128  undefined4 00000000h
0040512c  undefined4 00000000h
00405130  undefined4 00000000h
; undefined 4 bytes at 00405134
00405138  undefined4 00000002h
; undefined 4 bytes at 0040513c
00405140  undefined4 00000008h
; undefined 4 bytes at 00405144
00405148  undefined4 00000009h
0040514c  addr 004042d8
; undefined 128 bytes at 00405150
004051d0  undefined4 000003A4h
; undefined 44 bytes at 004051d4
00405200  undefined4 000003A8h
00405204  undefined4 A3DAA3C1h
00405208  undefined4 00000020h
0040520c  undefined4 00000000h
00405210  undefined1 00h
00405211  undefined1 00h
00405212  undefined1 00h
; undefined 5 bytes at 00405213
00405218  undefined1 00h
00405219  undefined1 00h
0040521a  undefined1 00h
0040521b  undefined1 00h
; undefined 164 bytes at 0040521c
004052c0  undefined4 000003F8h
; undefined 12 bytes at 004052c4
004052d0  addr 004052da
004052d4  addr 004052da
; undefined 520 bytes at 004052d8
004054e0  undefined4 00000000h
; undefined 4 bytes at 004054e4
004054e8  undefined4 00000000h
; undefined 72 bytes at 004054ec
00405534  undefined4 00000000h
00405538  undefined4 00000000h
; undefined 260 bytes at 0040553c
00405640  undefined4 00000000h
00405644  undefined4 00000000h
00405648  undefined4 00000000h
0040564c  undefined4 00000000h
00405650  undefined4 00000000h
00405654  undefined4 00000000h
; undefined 8 bytes at 00405658
00405660  undefined4 00000000h
; undefined 12 bytes at 00405664
00405670  undefined4 00000000h
; undefined 4 bytes at 00405674
00405678  undefined4 00000000h
0040567c  undefined4 00000000h
00405680  undefined4 00000000h
00405684  undefined4 00000000h
00405688  undefined4 00000000h
0040568c  undefined4 00000000h
00405690  undefined4 00000000h
00405694  undefined4 00000000h
00405698  undefined4 00000000h
0040569c  undefined4 00000000h
004056a0  undefined4 00000000h
; undefined 12 bytes at 004056a4
004056b0  undefined4 00000000h
004056b4  undefined4 00000000h
004056b8  undefined4 00000000h
; undefined 4 bytes at 004056bc
004056c0  undefined1 00h
004056c1  undefined1 00h
; undefined 254 bytes at 004056c2
004057c0  undefined4 00000000h
004057c4  undefined1 00h
; undefined 255 bytes at 004057c5
004058c4  undefined4 00000000h
004058c8  undefined4 00000000h
; undefined 20 bytes at 004058cc
004058e0  undefined4 00000000h
004058e4  undefined4 00000000h
; undefined 248 bytes at 004058e8
004059e0  undefined4 00000000h
; undefined 4 bytes at 004059e4
004059e8  undefined4 00000000h
004059ec  undefined4 00000000h
004059f0  undefined4 00000000h
004059f4  undefined4 00000000h
004059f8  undefined4 00000000h
; undefined 1540 bytes at 004059fc
00406000  IMAGE_RESOURCE_DIRECTORY 
00406010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406020  IMAGE_RESOURCE_DIRECTORY 
00406030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406048  IMAGE_RESOURCE_DIRECTORY 
00406058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406060  IMAGE_RESOURCE_DIRECTORY 
00406070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406078  IMAGE_RESOURCE_DIRECTORY 
00406088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406090  IMAGE_RESOURCE_DIRECTORY 
004060a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004060a8  IMAGE_RESOURCE_DIRECTORY 
004060b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004060c0  IMAGE_RESOURCE_DATA_ENTRY 
004060d0  IMAGE_RESOURCE_DATA_ENTRY 
004060e0  IMAGE_RESOURCE_DATA_ENTRY 
004060f0  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_809:
00406100  IconRes <Icon-Image>
Rsrc_Icon_2_809:
00406fa8  IconRes <Icon-Image>
Rsrc_Icon_3_809:
004085d0  IconRes <Icon-Image>
Rsrc_GroupIcon_69_809:
00408e78  GroupIconRes <GroupIcon-Resource>
; undefined 344 bytes at 00408ea8
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
