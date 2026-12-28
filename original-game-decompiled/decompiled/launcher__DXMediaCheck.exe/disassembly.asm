; Ghidra listing for DXMediaCheck.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 004000c8
004000d8  IMAGE_NT_HEADERS32 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
; undefined 3512 bytes at 00400248

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __stdcall FUN_00401000(void)
00401000  55                   PUSH EBP
00401001  8bec                 MOV EBP,ESP
00401003  e804000000           CALL 0x0040100c
00401008  5d                   POP EBP
00401009  c21000               RET 0x10

; ==== FUNCTION FUN_0040100c entry=0040100c sig=undefined4 __stdcall FUN_0040100c(void)
0040100c  55                   PUSH EBP
0040100d  8bec                 MOV EBP,ESP
0040100f  6aff                 PUSH -0x1
00401011  6860484000           PUSH 0x404860
00401016  64a100000000         MOV EAX,FS:[0x0]
0040101c  50                   PUSH EAX
0040101d  64892500000000       MOV dword ptr FS:[0x0],ESP
00401024  51                   PUSH ECX
00401025  83ec14               SUB ESP,0x14
00401028  53                   PUSH EBX
00401029  56                   PUSH ESI
0040102a  57                   PUSH EDI
0040102b  8965f0               MOV dword ptr [EBP + -0x10],ESP
0040102e  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
00401035  c745e800000000       MOV dword ptr [EBP + -0x18],0x0
0040103c  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401043  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
0040104a  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
00401051  c745e000000000       MOV dword ptr [EBP + -0x20],0x0
00401058  6a00                 PUSH 0x0
0040105a  ff15a8504000         CALL dword ptr [0x004050a8]
00401060  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401063  837de800             CMP dword ptr [EBP + -0x18],0x0
00401067  7d08                 JGE 0x00401071
00401069  83c8ff               OR EAX,0xffffffff
0040106c  e9bf000000           JMP 0x00401130
00401071  8d45dc               LEA EAX,[EBP + -0x24]
00401074  50                   PUSH EAX
00401075  68c8504000           PUSH 0x4050c8
0040107a  6a01                 PUSH 0x1
0040107c  6a00                 PUSH 0x0
0040107e  68b8504000           PUSH 0x4050b8
00401083  ff15ac504000         CALL dword ptr [0x004050ac]
00401089  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040108c  837de000             CMP dword ptr [EBP + -0x20],0x0
00401090  7c20                 JL 0x004010b2
00401092  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00401096  7413                 JZ 0x004010ab
00401098  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
0040109b  51                   PUSH ECX
0040109c  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
0040109f  8b02                 MOV EAX,dword ptr [EDX]
004010a1  ff5008               CALL dword ptr [EAX + 0x8]
004010a4  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
004010ab  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
004010b2  8d4de4               LEA ECX,[EBP + -0x1c]
004010b5  51                   PUSH ECX
004010b6  68e8504000           PUSH 0x4050e8
004010bb  6a01                 PUSH 0x1
004010bd  6a00                 PUSH 0x0
004010bf  6868514000           PUSH 0x405168
004010c4  ff15ac504000         CALL dword ptr [0x004050ac]
004010ca  8945e0               MOV dword ptr [EBP + -0x20],EAX
004010cd  837de000             CMP dword ptr [EBP + -0x20],0x0
004010d1  7c15                 JL 0x004010e8
004010d3  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
004010d6  52                   PUSH EDX
004010d7  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
004010da  8b08                 MOV ECX,dword ptr [EAX]
004010dc  ff5108               CALL dword ptr [ECX + 0x8]
004010df  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
004010e6  eb07                 JMP 0x004010ef
004010e8  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
004010ef  ff15a4504000         CALL dword ptr [0x004050a4]
004010f5  eb2f                 JMP 0x00401126

; ==== FUNCTION Catch@004010f7 entry=004010f7 sig=undefined __stdcall Catch@004010f7(void)
004010f7  8965f0               MOV dword ptr [EBP + -0x10],ESP
004010fa  c645fc02             MOV byte ptr [EBP + -0x4],0x2
004010fe  837de800             CMP dword ptr [EBP + -0x18],0x0
00401102  7c06                 JL 0x0040110a
00401104  ff15a4504000         CALL dword ptr [0x004050a4]
0040110a  eb06                 JMP 0x00401112

; ==== FUNCTION Catch@0040110c entry=0040110c sig=undefined * __stdcall Catch@0040110c(void)
0040110c  b812114000           MOV EAX,0x401112
00401111  c3                   RET

; ==== FUNCTION FUN_00401112 entry=00401112 sig=undefined * __stdcall FUN_00401112(void)
00401112  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00401119  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
00401120  b826114000           MOV EAX,0x401126
00401125  c3                   RET

; ==== FUNCTION FUN_00401126 entry=00401126 sig=undefined4 __stdcall FUN_00401126(void)
00401126  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
0040112d  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401130  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00401133  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040113a  5f                   POP EDI
0040113b  5e                   POP ESI
0040113c  5b                   POP EBX
0040113d  8be5                 MOV ESP,EBP
0040113f  5d                   POP EBP
00401140  c3                   RET

; ==== FUNCTION FUN_00401141 entry=00401141 sig=undefined __stdcall FUN_00401141(undefined * UNRECOVERED_JUMPTABLE)
00401141  55                   PUSH EBP
00401142  8bec                 MOV EBP,ESP
00401144  51                   PUSH ECX
00401145  53                   PUSH EBX
00401146  56                   PUSH ESI
00401147  57                   PUSH EDI
00401148  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040114b  83c00c               ADD EAX,0xc
0040114e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401151  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
00401158  8b03                 MOV EAX,dword ptr [EBX]
0040115a  64a300000000         MOV FS:[0x0],EAX
00401160  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401163  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00401166  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
00401169  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
0040116c  ffe0                 JMP EAX

; ==== FUNCTION FUN_0040116e entry=0040116e sig=undefined FUN_0040116e(void)
0040116e  5f                   POP EDI
0040116f  5e                   POP ESI
00401170  5b                   POP EBX
00401171  c9                   LEAVE
00401172  c20800               RET 0x8

; ==== FUNCTION FUN_00401175 entry=00401175 sig=undefined __stdcall FUN_00401175(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
00401175  58                   POP EAX
00401176  59                   POP ECX
00401177  870424               XCHG dword ptr [ESP],EAX
0040117a  ffe0                 JMP EAX

; ==== FUNCTION FUN_0040117c entry=0040117c sig=undefined __stdcall FUN_0040117c(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
0040117c  58                   POP EAX
0040117d  59                   POP ECX
0040117e  870424               XCHG dword ptr [ESP],EAX
00401181  ffe0                 JMP EAX

; ==== FUNCTION FUN_00401183 entry=00401183 sig=undefined __stdcall FUN_00401183(PVOID param_1, PEXCEPTION_RECORD param_2)
00401183  55                   PUSH EBP
00401184  8bec                 MOV EBP,ESP
00401186  51                   PUSH ECX
00401187  51                   PUSH ECX
00401188  53                   PUSH EBX
00401189  56                   PUSH ESI
0040118a  57                   PUSH EDI
0040118b  64a100000000         MOV EAX,FS:[0x0]
00401191  8945f8               MOV dword ptr [EBP + -0x8],EAX
00401194  c745fcab114000       MOV dword ptr [EBP + -0x4],0x4011ab
0040119b  6a00                 PUSH 0x0
0040119d  ff750c               PUSH dword ptr [EBP + 0xc]
004011a0  ff75fc               PUSH dword ptr [EBP + -0x4]
004011a3  ff7508               PUSH dword ptr [EBP + 0x8]
004011a6  e8ad360000           CALL 0x00404858
004011ab  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004011ae  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004011b1  24fd                 AND AL,0xfd
004011b3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004011b6  894104               MOV dword ptr [ECX + 0x4],EAX
004011b9  64a100000000         MOV EAX,FS:[0x0]
004011bf  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
004011c2  8903                 MOV dword ptr [EBX],EAX
004011c4  64891d00000000       MOV dword ptr FS:[0x0],EBX
004011cb  5f                   POP EDI
004011cc  5e                   POP ESI
004011cd  5b                   POP EBX
004011ce  c9                   LEAVE
004011cf  c20800               RET 0x8

; ==== FUNCTION FUN_004011d2 entry=004011d2 sig=undefined4 __cdecl FUN_004011d2(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
004011d2  55                   PUSH EBP
004011d3  8bec                 MOV EBP,ESP
004011d5  83ec04               SUB ESP,0x4
004011d8  53                   PUSH EBX
004011d9  56                   PUSH ESI
004011da  57                   PUSH EDI
004011db  fc                   CLD
004011dc  8945fc               MOV dword ptr [EBP + -0x4],EAX
004011df  33c0                 XOR EAX,EAX
004011e1  50                   PUSH EAX
004011e2  50                   PUSH EAX
004011e3  50                   PUSH EAX
004011e4  ff75fc               PUSH dword ptr [EBP + -0x4]
004011e7  ff7514               PUSH dword ptr [EBP + 0x14]
004011ea  ff7510               PUSH dword ptr [EBP + 0x10]
004011ed  ff750c               PUSH dword ptr [EBP + 0xc]
004011f0  ff7508               PUSH dword ptr [EBP + 0x8]
004011f3  e85d040000           CALL 0x00401655
004011f8  83c420               ADD ESP,0x20
004011fb  894514               MOV dword ptr [EBP + 0x14],EAX
004011fe  5f                   POP EDI
004011ff  5e                   POP ESI
00401200  5b                   POP EBX
00401201  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401204  8be5                 MOV ESP,EBP
00401206  5d                   POP EBP
00401207  c3                   RET

; ==== FUNCTION FUN_00401208 entry=00401208 sig=undefined4 __cdecl FUN_00401208(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
00401208  55                   PUSH EBP
00401209  8bec                 MOV EBP,ESP
0040120b  83ec14               SUB ESP,0x14
0040120e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401211  8365ec00             AND dword ptr [EBP + -0x14],0x0
00401215  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401218  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040121b  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040121e  c745f05c124000       MOV dword ptr [EBP + -0x10],0x40125c
00401225  40                   INC EAX
00401226  894df8               MOV dword ptr [EBP + -0x8],ECX
00401229  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040122c  64a100000000         MOV EAX,FS:[0x0]
00401232  8945ec               MOV dword ptr [EBP + -0x14],EAX
00401235  8d85ecffffff         LEA EAX,[EBP + 0xffffffec]
0040123b  64a300000000         MOV FS:[0x0],EAX
00401241  ff7518               PUSH dword ptr [EBP + 0x18]
00401244  51                   PUSH ECX
00401245  ff7510               PUSH dword ptr [EBP + 0x10]
00401248  e8030c0000           CALL 0x00401e50
0040124d  8bc8                 MOV ECX,EAX
0040124f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401252  64a300000000         MOV FS:[0x0],EAX
00401258  8bc1                 MOV EAX,ECX
0040125a  c9                   LEAVE
0040125b  c3                   RET

; ==== FUNCTION FUN_0040125c entry=0040125c sig=undefined __cdecl FUN_0040125c(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
0040125c  55                   PUSH EBP
0040125d  8bec                 MOV EBP,ESP
0040125f  fc                   CLD
00401260  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401263  6a00                 PUSH 0x0
00401265  50                   PUSH EAX
00401266  ff7010               PUSH dword ptr [EAX + 0x10]
00401269  ff7008               PUSH dword ptr [EAX + 0x8]
0040126c  6a00                 PUSH 0x0
0040126e  ff7510               PUSH dword ptr [EBP + 0x10]
00401271  ff700c               PUSH dword ptr [EAX + 0xc]
00401274  ff7508               PUSH dword ptr [EBP + 0x8]
00401277  e8d9030000           CALL 0x00401655
0040127c  83c420               ADD ESP,0x20
0040127f  5d                   POP EBP
00401280  c3                   RET

; ==== FUNCTION FUN_00401281 entry=00401281 sig=undefined4 __cdecl FUN_00401281(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
00401281  55                   PUSH EBP
00401282  8bec                 MOV EBP,ESP
00401284  83ec34               SUB ESP,0x34
00401287  53                   PUSH EBX
00401288  56                   PUSH ESI
00401289  57                   PUSH EDI
0040128a  8365d800             AND dword ptr [EBP + -0x28],0x0
0040128e  c745dc35134000       MOV dword ptr [EBP + -0x24],0x401335
00401295  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00401298  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040129b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040129e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
004012a1  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
004012a4  8945e8               MOV dword ptr [EBP + -0x18],EAX
004012a7  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004012aa  8945ec               MOV dword ptr [EBP + -0x14],EAX
004012ad  8365f000             AND dword ptr [EBP + -0x10],0x0
004012b1  8365f400             AND dword ptr [EBP + -0xc],0x0
004012b5  8365f800             AND dword ptr [EBP + -0x8],0x0
004012b9  8365fc00             AND dword ptr [EBP + -0x4],0x0
004012bd  c745f007134000       MOV dword ptr [EBP + -0x10],0x401307
004012c4  8965f4               MOV dword ptr [EBP + -0xc],ESP
004012c7  896df8               MOV dword ptr [EBP + -0x8],EBP
004012ca  64a100000000         MOV EAX,FS:[0x0]
004012d0  8945d8               MOV dword ptr [EBP + -0x28],EAX
004012d3  8d85d8ffffff         LEA EAX,[EBP + 0xffffffd8]
004012d9  64a300000000         MOV FS:[0x0],EAX
004012df  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
004012e6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004012e9  8945d0               MOV dword ptr [EBP + -0x30],EAX
004012ec  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004012ef  8945d4               MOV dword ptr [EBP + -0x2c],EAX
004012f2  8d45d0               LEA EAX,[EBP + -0x30]
004012f5  50                   PUSH EAX
004012f6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004012f9  ff30                 PUSH dword ptr [EAX]
004012fb  ff15b4644000         CALL dword ptr [0x004064b4]
00401301  59                   POP ECX
00401302  59                   POP ECX
00401303  8365cc00             AND dword ptr [EBP + -0x34],0x0
00401307  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040130b  7417                 JZ 0x00401324
0040130d  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
00401314  8b03                 MOV EAX,dword ptr [EBX]
00401316  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
00401319  8903                 MOV dword ptr [EBX],EAX
0040131b  64891d00000000       MOV dword ptr FS:[0x0],EBX
00401322  eb09                 JMP 0x0040132d
00401324  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00401327  64a300000000         MOV FS:[0x0],EAX
0040132d  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00401330  5f                   POP EDI
00401331  5e                   POP ESI
00401332  5b                   POP EBX
00401333  c9                   LEAVE
00401334  c3                   RET

; ==== FUNCTION FUN_00401335 entry=00401335 sig=undefined4 __cdecl FUN_00401335(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
00401335  55                   PUSH EBP
00401336  8bec                 MOV EBP,ESP
00401338  53                   PUSH EBX
00401339  56                   PUSH ESI
0040133a  57                   PUSH EDI
0040133b  fc                   CLD
0040133c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040133f  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00401342  83e066               AND EAX,0x66
00401345  85c0                 TEST EAX,EAX
00401347  740f                 JZ 0x00401358
00401349  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040134c  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
00401353  6a01                 PUSH 0x1
00401355  58                   POP EAX
00401356  eb4d                 JMP 0x004013a5
00401358  6a01                 PUSH 0x1
0040135a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040135d  ff7014               PUSH dword ptr [EAX + 0x14]
00401360  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401363  ff7010               PUSH dword ptr [EAX + 0x10]
00401366  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401369  ff7008               PUSH dword ptr [EAX + 0x8]
0040136c  6a00                 PUSH 0x0
0040136e  ff7510               PUSH dword ptr [EBP + 0x10]
00401371  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401374  ff700c               PUSH dword ptr [EAX + 0xc]
00401377  ff7508               PUSH dword ptr [EBP + 0x8]
0040137a  e8d6020000           CALL 0x00401655
0040137f  83c420               ADD ESP,0x20
00401382  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401385  83782400             CMP dword ptr [EAX + 0x24],0x0
00401389  750b                 JNZ 0x00401396
0040138b  ff7508               PUSH dword ptr [EBP + 0x8]
0040138e  ff750c               PUSH dword ptr [EBP + 0xc]
00401391  e8edfdffff           CALL 0x00401183
00401396  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00401399  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
0040139c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
0040139f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_004013a2 entry=004013a2 sig=undefined FUN_004013a2(void)
004013a2  6a01                 PUSH 0x1
004013a4  58                   POP EAX
004013a5  5f                   POP EDI
004013a6  5e                   POP ESI
004013a7  5b                   POP EBX
004013a8  5d                   POP EBP
004013a9  c3                   RET

; ==== FUNCTION FUN_004013aa entry=004013aa sig=int __cdecl FUN_004013aa(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
004013aa  55                   PUSH EBP
004013ab  8bec                 MOV EBP,ESP
004013ad  51                   PUSH ECX
004013ae  53                   PUSH EBX
004013af  56                   PUSH ESI
004013b0  837d0c00             CMP dword ptr [EBP + 0xc],0x0
004013b4  57                   PUSH EDI
004013b5  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004013b8  8b770c               MOV ESI,dword ptr [EDI + 0xc]
004013bb  8b5f10               MOV EBX,dword ptr [EDI + 0x10]
004013be  8bc6                 MOV EAX,ESI
004013c0  897508               MOV dword ptr [EBP + 0x8],ESI
004013c3  8945fc               MOV dword ptr [EBP + -0x4],EAX
004013c6  7c39                 JL 0x00401401
004013c8  83feff               CMP ESI,-0x1
004013cb  7505                 JNZ 0x004013d2
004013cd  e8200b0000           CALL 0x00401ef2
004013d2  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004013d5  4e                   DEC ESI
004013d6  8d04b6               LEA EAX,[ESI + ESI*0x4]
004013d9  394c8304             CMP dword ptr [EBX + EAX*0x4 + 0x4],ECX
004013dd  8d0483               LEA EAX,[EBX + EAX*0x4]
004013e0  7d05                 JGE 0x004013e7
004013e2  3b4808               CMP ECX,dword ptr [EAX + 0x8]
004013e5  7e05                 JLE 0x004013ec
004013e7  83feff               CMP ESI,-0x1
004013ea  750c                 JNZ 0x004013f8
004013ec  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004013ef  ff4d0c               DEC dword ptr [EBP + 0xc]
004013f2  8945fc               MOV dword ptr [EBP + -0x4],EAX
004013f5  897508               MOV dword ptr [EBP + 0x8],ESI
004013f8  837d0c00             CMP dword ptr [EBP + 0xc],0x0
004013fc  7dca                 JGE 0x004013c8
004013fe  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401401  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00401404  46                   INC ESI
00401405  8931                 MOV dword ptr [ECX],ESI
00401407  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040140a  8901                 MOV dword ptr [ECX],EAX
0040140c  3b470c               CMP EAX,dword ptr [EDI + 0xc]
0040140f  7704                 JA 0x00401415
00401411  3bf0                 CMP ESI,EAX
00401413  7605                 JBE 0x0040141a
00401415  e8d80a0000           CALL 0x00401ef2
0040141a  8d04b6               LEA EAX,[ESI + ESI*0x4]
0040141d  5f                   POP EDI
0040141e  5e                   POP ESI
0040141f  8d0483               LEA EAX,[EBX + EAX*0x4]
00401422  5b                   POP EBX
00401423  c9                   LEAVE
00401424  c3                   RET
; undefined 3 bytes at 00401425

; ==== FUNCTION __global_unwind2 entry=00401428 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00401428  55                   PUSH EBP
00401429  8bec                 MOV EBP,ESP
0040142b  53                   PUSH EBX
0040142c  56                   PUSH ESI
0040142d  57                   PUSH EDI
0040142e  55                   PUSH EBP
0040142f  6a00                 PUSH 0x0
00401431  6a00                 PUSH 0x0
00401433  6840144000           PUSH 0x401440
00401438  ff7508               PUSH dword ptr [EBP + 0x8]
0040143b  e818340000           CALL 0x00404858
00401440  5d                   POP EBP
00401441  5f                   POP EDI
00401442  5e                   POP ESI
00401443  5b                   POP EBX
00401444  8be5                 MOV ESP,EBP
00401446  5d                   POP EBP
00401447  c3                   RET

; ==== FUNCTION FUN_00401448 entry=00401448 sig=undefined FUN_00401448(void)
00401448  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040144c  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00401453  b801000000           MOV EAX,0x1
00401458  740f                 JZ 0x00401469
0040145a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040145e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401462  8902                 MOV dword ptr [EDX],EAX
00401464  b803000000           MOV EAX,0x3
00401469  c3                   RET

; ==== FUNCTION __local_unwind2 entry=0040146a sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
0040146a  53                   PUSH EBX
0040146b  56                   PUSH ESI
0040146c  57                   PUSH EDI
0040146d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401471  50                   PUSH EAX
00401472  6afe                 PUSH -0x2
00401474  6848144000           PUSH 0x401448
00401479  64ff3500000000       PUSH dword ptr FS:[0x0]
00401480  64892500000000       MOV dword ptr FS:[0x0],ESP
00401487  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040148b  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040148e  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00401491  83feff               CMP ESI,-0x1
00401494  742e                 JZ 0x004014c4
00401496  3b742424             CMP ESI,dword ptr [ESP + 0x24]
0040149a  7428                 JZ 0x004014c4
0040149c  8d3476               LEA ESI,[ESI + ESI*0x2]
0040149f  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004014a2  894c2408             MOV dword ptr [ESP + 0x8],ECX
004014a6  89480c               MOV dword ptr [EAX + 0xc],ECX
004014a9  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004014ae  7512                 JNZ 0x004014c2
004014b0  6801010000           PUSH 0x101
004014b5  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
004014b9  e840000000           CALL 0x004014fe
004014be  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
004014c2  ebc3                 JMP 0x00401487
004014c4  648f0500000000       POP dword ptr FS:[0x0]
004014cb  83c40c               ADD ESP,0xc
004014ce  5f                   POP EDI
004014cf  5e                   POP ESI
004014d0  5b                   POP EBX
004014d1  c3                   RET

; ==== FUNCTION __abnormal_termination entry=004014d2 sig=int __cdecl __abnormal_termination(void)
004014d2  33c0                 XOR EAX,EAX
004014d4  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
004014db  81790448144000       CMP dword ptr [ECX + 0x4],0x401448
004014e2  7510                 JNZ 0x004014f4
004014e4  8b510c               MOV EDX,dword ptr [ECX + 0xc]
004014e7  8b520c               MOV EDX,dword ptr [EDX + 0xc]
004014ea  395108               CMP dword ptr [ECX + 0x8],EDX
004014ed  7505                 JNZ 0x004014f4
004014ef  b801000000           MOV EAX,0x1
004014f4  c3                   RET

; ==== FUNCTION __NLG_Notify1 entry=004014f5 sig=undefined __fastcall __NLG_Notify1(undefined4 param_1)
004014f5  53                   PUSH EBX
004014f6  51                   PUSH ECX
004014f7  bb30604000           MOV EBX,0x406030
004014fc  eb0a                 JMP 0x00401508

; ==== FUNCTION FUN_004014fe entry=004014fe sig=undefined __stdcall FUN_004014fe(void)
004014fe  53                   PUSH EBX
004014ff  51                   PUSH ECX
00401500  bb30604000           MOV EBX,0x406030
00401505  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401508  894b08               MOV dword ptr [EBX + 0x8],ECX
0040150b  894304               MOV dword ptr [EBX + 0x4],EAX
0040150e  896b0c               MOV dword ptr [EBX + 0xc],EBP
00401511  59                   POP ECX
00401512  5b                   POP EBX
00401513  c20400               RET 0x4

; ==== FUNCTION entry entry=00401516 sig=undefined __stdcall entry(void)
00401516  55                   PUSH EBP
00401517  8bec                 MOV EBP,ESP
00401519  6aff                 PUSH -0x1
0040151b  6868524000           PUSH 0x405268
00401520  6850284000           PUSH 0x402850
00401525  64a100000000         MOV EAX,FS:[0x0]
0040152b  50                   PUSH EAX
0040152c  64892500000000       MOV dword ptr FS:[0x0],ESP
00401533  83ec58               SUB ESP,0x58
00401536  53                   PUSH EBX
00401537  56                   PUSH ESI
00401538  57                   PUSH EDI
00401539  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040153c  ff1520504000         CALL dword ptr [0x00405020]
00401542  33d2                 XOR EDX,EDX
00401544  8ad4                 MOV DL,AH
00401546  8915d4644000         MOV dword ptr [0x004064d4],EDX
0040154c  8bc8                 MOV ECX,EAX
0040154e  81e1ff000000         AND ECX,0xff
00401554  890dd0644000         MOV dword ptr [0x004064d0],ECX
0040155a  c1e108               SHL ECX,0x8
0040155d  03ca                 ADD ECX,EDX
0040155f  890dcc644000         MOV dword ptr [0x004064cc],ECX
00401565  c1e810               SHR EAX,0x10
00401568  a3c8644000           MOV [0x004064c8],EAX
0040156d  33f6                 XOR ESI,ESI
0040156f  56                   PUSH ESI
00401570  e894120000           CALL 0x00402809
00401575  59                   POP ECX
00401576  85c0                 TEST EAX,EAX
00401578  7508                 JNZ 0x00401582
0040157a  6a1c                 PUSH 0x1c
0040157c  e8b0000000           CALL 0x00401631
00401581  59                   POP ECX
00401582  8975fc               MOV dword ptr [EBP + -0x4],ESI
00401585  e8d4100000           CALL 0x0040265e
0040158a  ff151c504000         CALL dword ptr [0x0040501c]
00401590  a3d8694000           MOV [0x004069d8],EAX
00401595  e8920f0000           CALL 0x0040252c
0040159a  a3a0644000           MOV [0x004064a0],EAX
0040159f  e83b0d0000           CALL 0x004022df
004015a4  e87d0c0000           CALL 0x00402226
004015a9  e89a090000           CALL 0x00401f48
004015ae  8975d0               MOV dword ptr [EBP + -0x30],ESI
004015b1  8d45a4               LEA EAX,[EBP + -0x5c]
004015b4  50                   PUSH EAX
004015b5  ff1518504000         CALL dword ptr [0x00405018]
004015bb  e80e0c0000           CALL 0x004021ce
004015c0  89459c               MOV dword ptr [EBP + -0x64],EAX
004015c3  f645d001             TEST byte ptr [EBP + -0x30],0x1
004015c7  7406                 JZ 0x004015cf
004015c9  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
004015cd  eb03                 JMP 0x004015d2
004015cf  6a0a                 PUSH 0xa
004015d1  58                   POP EAX
004015d2  50                   PUSH EAX
004015d3  ff759c               PUSH dword ptr [EBP + -0x64]
004015d6  56                   PUSH ESI
004015d7  56                   PUSH ESI
004015d8  ff1514504000         CALL dword ptr [0x00405014]
004015de  50                   PUSH EAX
004015df  e81cfaffff           CALL 0x00401000
004015e4  8945a0               MOV dword ptr [EBP + -0x60],EAX
004015e7  50                   PUSH EAX
004015e8  e888090000           CALL 0x00401f75
004015ed  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004015f0  8b08                 MOV ECX,dword ptr [EAX]
004015f2  8b09                 MOV ECX,dword ptr [ECX]
004015f4  894d98               MOV dword ptr [EBP + -0x68],ECX
004015f7  50                   PUSH EAX
004015f8  51                   PUSH ECX
004015f9  e84c0a0000           CALL 0x0040204a
004015fe  59                   POP ECX
004015ff  59                   POP ECX
00401600  c3                   RET

; ==== FUNCTION FUN_00401601 entry=00401601 sig=undefined FUN_00401601(void)
00401601  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401604  ff7598               PUSH dword ptr [EBP + -0x68]
00401607  e87a090000           CALL 0x00401f86

; ==== FUNCTION FUN_0040160c entry=0040160c sig=undefined __cdecl FUN_0040160c(DWORD param_1)
0040160c  833da864400001       CMP dword ptr [0x004064a8],0x1
00401613  7505                 JNZ 0x0040161a
00401615  e80e130000           CALL 0x00402928
0040161a  ff742404             PUSH dword ptr [ESP + 0x4]
0040161e  e83e130000           CALL 0x00402961
00401623  68ff000000           PUSH 0xff
00401628  ff1540604000         CALL dword ptr [0x00406040]
0040162e  59                   POP ECX
0040162f  59                   POP ECX
00401630  c3                   RET

; ==== FUNCTION FUN_00401631 entry=00401631 sig=undefined __cdecl FUN_00401631(DWORD param_1)
00401631  833da864400001       CMP dword ptr [0x004064a8],0x1
00401638  7505                 JNZ 0x0040163f
0040163a  e8e9120000           CALL 0x00402928
0040163f  ff742404             PUSH dword ptr [ESP + 0x4]
00401643  e819130000           CALL 0x00402961
00401648  59                   POP ECX
00401649  68ff000000           PUSH 0xff
0040164e  ff1524504000         CALL dword ptr [0x00405024]
00401654  c3                   RET

; ==== FUNCTION FUN_00401655 entry=00401655 sig=undefined4 __cdecl FUN_00401655(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, char param_8)
00401655  55                   PUSH EBP
00401656  8bec                 MOV EBP,ESP
00401658  56                   PUSH ESI
00401659  8b7518               MOV ESI,dword ptr [EBP + 0x18]
0040165c  57                   PUSH EDI
0040165d  bf20059319           MOV EDI,0x19930520
00401662  393e                 CMP dword ptr [ESI],EDI
00401664  7405                 JZ 0x0040166b
00401666  e887080000           CALL 0x00401ef2
0040166b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040166e  f6400466             TEST byte ptr [EAX + 0x4],0x66
00401672  741f                 JZ 0x00401693
00401674  837e0400             CMP dword ptr [ESI + 0x4],0x0
00401678  746f                 JZ 0x004016e9
0040167a  837d1c00             CMP dword ptr [EBP + 0x1c],0x0
0040167e  7569                 JNZ 0x004016e9
00401680  6aff                 PUSH -0x1
00401682  56                   PUSH ESI
00401683  ff7514               PUSH dword ptr [EBP + 0x14]
00401686  ff750c               PUSH dword ptr [EBP + 0xc]
00401689  e80e030000           CALL 0x0040199c
0040168e  83c410               ADD ESP,0x10
00401691  eb56                 JMP 0x004016e9
00401693  837e0c00             CMP dword ptr [ESI + 0xc],0x0
00401697  7450                 JZ 0x004016e9
00401699  813863736de0         CMP dword ptr [EAX],0xe06d7363
0040169f  752c                 JNZ 0x004016cd
004016a1  397814               CMP dword ptr [EAX + 0x14],EDI
004016a4  7627                 JBE 0x004016cd
004016a6  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
004016a9  8b4908               MOV ECX,dword ptr [ECX + 0x8]
004016ac  85c9                 TEST ECX,ECX
004016ae  741d                 JZ 0x004016cd
004016b0  0fb65524             MOVZX EDX,byte ptr [EBP + 0x24]
004016b4  52                   PUSH EDX
004016b5  ff7520               PUSH dword ptr [EBP + 0x20]
004016b8  ff751c               PUSH dword ptr [EBP + 0x1c]
004016bb  56                   PUSH ESI
004016bc  ff7514               PUSH dword ptr [EBP + 0x14]
004016bf  ff7510               PUSH dword ptr [EBP + 0x10]
004016c2  ff750c               PUSH dword ptr [EBP + 0xc]
004016c5  50                   PUSH EAX
004016c6  ffd1                 CALL ECX
004016c8  83c420               ADD ESP,0x20
004016cb  eb1f                 JMP 0x004016ec
004016cd  ff7520               PUSH dword ptr [EBP + 0x20]
004016d0  ff751c               PUSH dword ptr [EBP + 0x1c]
004016d3  ff7524               PUSH dword ptr [EBP + 0x24]
004016d6  56                   PUSH ESI
004016d7  ff7514               PUSH dword ptr [EBP + 0x14]
004016da  ff7510               PUSH dword ptr [EBP + 0x10]
004016dd  ff750c               PUSH dword ptr [EBP + 0xc]
004016e0  50                   PUSH EAX
004016e1  e80a000000           CALL 0x004016f0
004016e6  83c420               ADD ESP,0x20
004016e9  6a01                 PUSH 0x1
004016eb  58                   POP EAX
004016ec  5f                   POP EDI
004016ed  5e                   POP ESI
004016ee  5d                   POP EBP
004016ef  c3                   RET

; ==== FUNCTION FUN_004016f0 entry=004016f0 sig=undefined __cdecl FUN_004016f0(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
004016f0  55                   PUSH EBP
004016f1  8bec                 MOV EBP,ESP
004016f3  83ec18               SUB ESP,0x18
004016f6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004016f9  8065ec00             AND byte ptr [EBP + -0x14],0x0
004016fd  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00401700  83f8ff               CMP EAX,-0x1
00401703  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401706  7c08                 JL 0x00401710
00401708  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040170b  3b4104               CMP EAX,dword ptr [ECX + 0x4]
0040170e  7c05                 JL 0x00401715
00401710  e8dd070000           CALL 0x00401ef2
00401715  53                   PUSH EBX
00401716  56                   PUSH ESI
00401717  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040171a  bb63736de0           MOV EBX,0xe06d7363
0040171f  57                   PUSH EDI
00401720  bf20059319           MOV EDI,0x19930520
00401725  391e                 CMP dword ptr [ESI],EBX
00401727  0f853f010000         JNZ 0x0040186c
0040172d  837e1003             CMP dword ptr [ESI + 0x10],0x3
00401731  7556                 JNZ 0x00401789
00401733  397e14               CMP dword ptr [ESI + 0x14],EDI
00401736  7551                 JNZ 0x00401789
00401738  837e1c00             CMP dword ptr [ESI + 0x1c],0x0
0040173c  754b                 JNZ 0x00401789
0040173e  8b35ac644000         MOV ESI,dword ptr [0x004064ac]
00401744  85f6                 TEST ESI,ESI
00401746  0f841b010000         JZ 0x00401867
0040174c  a1b0644000           MOV EAX,[0x004064b0]
00401751  6a01                 PUSH 0x1
00401753  56                   PUSH ESI
00401754  894510               MOV dword ptr [EBP + 0x10],EAX
00401757  c645ec01             MOV byte ptr [EBP + -0x14],0x1
0040175b  e8b8130000           CALL 0x00402b18
00401760  59                   POP ECX
00401761  85c0                 TEST EAX,EAX
00401763  59                   POP ECX
00401764  7505                 JNZ 0x0040176b
00401766  e887070000           CALL 0x00401ef2
0040176b  391e                 CMP dword ptr [ESI],EBX
0040176d  0f85f9000000         JNZ 0x0040186c
00401773  837e1003             CMP dword ptr [ESI + 0x10],0x3
00401777  7510                 JNZ 0x00401789
00401779  397e14               CMP dword ptr [ESI + 0x14],EDI
0040177c  750b                 JNZ 0x00401789
0040177e  837e1c00             CMP dword ptr [ESI + 0x1c],0x0
00401782  7505                 JNZ 0x00401789
00401784  e869070000           CALL 0x00401ef2
00401789  391e                 CMP dword ptr [ESI],EBX
0040178b  0f85db000000         JNZ 0x0040186c
00401791  837e1003             CMP dword ptr [ESI + 0x10],0x3
00401795  0f85d1000000         JNZ 0x0040186c
0040179b  397e14               CMP dword ptr [ESI + 0x14],EDI
0040179e  0f85c8000000         JNZ 0x0040186c
004017a4  8b7df0               MOV EDI,dword ptr [EBP + -0x10]
004017a7  8d45e8               LEA EAX,[EBP + -0x18]
004017aa  50                   PUSH EAX
004017ab  8d45fc               LEA EAX,[EBP + -0x4]
004017ae  50                   PUSH EAX
004017af  57                   PUSH EDI
004017b0  ff7520               PUSH dword ptr [EBP + 0x20]
004017b3  ff7518               PUSH dword ptr [EBP + 0x18]
004017b6  e8effbffff           CALL 0x004013aa
004017bb  83c414               ADD ESP,0x14
004017be  8bd8                 MOV EBX,EAX
004017c0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004017c3  3b45e8               CMP EAX,dword ptr [EBP + -0x18]
004017c6  0f838b000000         JNC 0x00401857
004017cc  393b                 CMP dword ptr [EBX],EDI
004017ce  7f7c                 JG 0x0040184c
004017d0  3b7b04               CMP EDI,dword ptr [EBX + 0x4]
004017d3  7f77                 JG 0x0040184c
004017d5  8b4310               MOV EAX,dword ptr [EBX + 0x10]
004017d8  894508               MOV dword ptr [EBP + 0x8],EAX
004017db  8b430c               MOV EAX,dword ptr [EBX + 0xc]
004017de  85c0                 TEST EAX,EAX
004017e0  8945f4               MOV dword ptr [EBP + -0xc],EAX
004017e3  7e64                 JLE 0x00401849
004017e5  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004017e8  8b400c               MOV EAX,dword ptr [EAX + 0xc]
004017eb  8d7804               LEA EDI,[EAX + 0x4]
004017ee  8b00                 MOV EAX,dword ptr [EAX]
004017f0  85c0                 TEST EAX,EAX
004017f2  8945f8               MOV dword ptr [EBP + -0x8],EAX
004017f5  7e1f                 JLE 0x00401816
004017f7  ff761c               PUSH dword ptr [ESI + 0x1c]
004017fa  ff37                 PUSH dword ptr [EDI]
004017fc  ff7508               PUSH dword ptr [EBP + 0x8]
004017ff  e83b010000           CALL 0x0040193f
00401804  83c40c               ADD ESP,0xc
00401807  85c0                 TEST EAX,EAX
00401809  751a                 JNZ 0x00401825
0040180b  ff4df8               DEC dword ptr [EBP + -0x8]
0040180e  83c704               ADD EDI,0x4
00401811  3945f8               CMP dword ptr [EBP + -0x8],EAX
00401814  7fe1                 JG 0x004017f7
00401816  ff4df4               DEC dword ptr [EBP + -0xc]
00401819  83450810             ADD dword ptr [EBP + 0x8],0x10
0040181d  837df400             CMP dword ptr [EBP + -0xc],0x0
00401821  7fc2                 JG 0x004017e5
00401823  eb24                 JMP 0x00401849
00401825  ff75ec               PUSH dword ptr [EBP + -0x14]
00401828  ff7524               PUSH dword ptr [EBP + 0x24]
0040182b  ff7520               PUSH dword ptr [EBP + 0x20]
0040182e  53                   PUSH EBX
0040182f  ff37                 PUSH dword ptr [EDI]
00401831  ff7508               PUSH dword ptr [EBP + 0x8]
00401834  ff7518               PUSH dword ptr [EBP + 0x18]
00401837  ff7514               PUSH dword ptr [EBP + 0x14]
0040183a  ff7510               PUSH dword ptr [EBP + 0x10]
0040183d  ff750c               PUSH dword ptr [EBP + 0xc]
00401840  56                   PUSH ESI
00401841  e80a020000           CALL 0x00401a50
00401846  83c42c               ADD ESP,0x2c
00401849  8b7df0               MOV EDI,dword ptr [EBP + -0x10]
0040184c  ff45fc               INC dword ptr [EBP + -0x4]
0040184f  83c314               ADD EBX,0x14
00401852  e969ffffff           JMP 0x004017c0
00401857  807d1c00             CMP byte ptr [EBP + 0x1c],0x0
0040185b  740a                 JZ 0x00401867
0040185d  6a01                 PUSH 0x1
0040185f  56                   PUSH ESI
00401860  e860050000           CALL 0x00401dc5
00401865  59                   POP ECX
00401866  59                   POP ECX
00401867  5f                   POP EDI
00401868  5e                   POP ESI
00401869  5b                   POP EBX
0040186a  c9                   LEAVE
0040186b  c3                   RET
0040186c  807d1c00             CMP byte ptr [EBP + 0x1c],0x0
00401870  7520                 JNZ 0x00401892
00401872  ff7524               PUSH dword ptr [EBP + 0x24]
00401875  ff7520               PUSH dword ptr [EBP + 0x20]
00401878  ff75f0               PUSH dword ptr [EBP + -0x10]
0040187b  ff7518               PUSH dword ptr [EBP + 0x18]
0040187e  ff7514               PUSH dword ptr [EBP + 0x14]
00401881  ff7510               PUSH dword ptr [EBP + 0x10]
00401884  ff750c               PUSH dword ptr [EBP + 0xc]
00401887  56                   PUSH ESI
00401888  e80a000000           CALL 0x00401897
0040188d  83c420               ADD ESP,0x20
00401890  ebd5                 JMP 0x00401867
00401892  e905060000           JMP 0x00401e9c

; ==== FUNCTION FUN_00401897 entry=00401897 sig=undefined __cdecl FUN_00401897(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
00401897  55                   PUSH EBP
00401898  8bec                 MOV EBP,ESP
0040189a  51                   PUSH ECX
0040189b  51                   PUSH ECX
0040189c  833db464400000       CMP dword ptr [0x004064b4],0x0
004018a3  56                   PUSH ESI
004018a4  57                   PUSH EDI
004018a5  7421                 JZ 0x004018c8
004018a7  ff7524               PUSH dword ptr [EBP + 0x24]
004018aa  ff7520               PUSH dword ptr [EBP + 0x20]
004018ad  ff7518               PUSH dword ptr [EBP + 0x18]
004018b0  ff7514               PUSH dword ptr [EBP + 0x14]
004018b3  ff7510               PUSH dword ptr [EBP + 0x10]
004018b6  ff750c               PUSH dword ptr [EBP + 0xc]
004018b9  ff7508               PUSH dword ptr [EBP + 0x8]
004018bc  e8c0f9ffff           CALL 0x00401281
004018c1  83c41c               ADD ESP,0x1c
004018c4  85c0                 TEST EAX,EAX
004018c6  7573                 JNZ 0x0040193b
004018c8  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
004018cb  8d45f8               LEA EAX,[EBP + -0x8]
004018ce  50                   PUSH EAX
004018cf  8d45fc               LEA EAX,[EBP + -0x4]
004018d2  50                   PUSH EAX
004018d3  57                   PUSH EDI
004018d4  ff7520               PUSH dword ptr [EBP + 0x20]
004018d7  ff7518               PUSH dword ptr [EBP + 0x18]
004018da  e8cbfaffff           CALL 0x004013aa
004018df  83c414               ADD ESP,0x14
004018e2  8bf0                 MOV ESI,EAX
004018e4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004018e7  3b45f8               CMP EAX,dword ptr [EBP + -0x8]
004018ea  734f                 JNC 0x0040193b
004018ec  3b3e                 CMP EDI,dword ptr [ESI]
004018ee  7c43                 JL 0x00401933
004018f0  3b7e04               CMP EDI,dword ptr [ESI + 0x4]
004018f3  7f3e                 JG 0x00401933
004018f5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004018f8  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
004018fb  c1e004               SHL EAX,0x4
004018fe  03c1                 ADD EAX,ECX
00401900  8b48f4               MOV ECX,dword ptr [EAX + -0xc]
00401903  85c9                 TEST ECX,ECX
00401905  7406                 JZ 0x0040190d
00401907  80790800             CMP byte ptr [ECX + 0x8],0x0
0040190b  7526                 JNZ 0x00401933
0040190d  6a01                 PUSH 0x1
0040190f  83c0f0               ADD EAX,-0x10
00401912  ff7524               PUSH dword ptr [EBP + 0x24]
00401915  ff7520               PUSH dword ptr [EBP + 0x20]
00401918  56                   PUSH ESI
00401919  6a00                 PUSH 0x0
0040191b  50                   PUSH EAX
0040191c  ff7518               PUSH dword ptr [EBP + 0x18]
0040191f  ff7514               PUSH dword ptr [EBP + 0x14]
00401922  ff7510               PUSH dword ptr [EBP + 0x10]
00401925  ff750c               PUSH dword ptr [EBP + 0xc]
00401928  ff7508               PUSH dword ptr [EBP + 0x8]
0040192b  e820010000           CALL 0x00401a50
00401930  83c42c               ADD ESP,0x2c
00401933  ff45fc               INC dword ptr [EBP + -0x4]
00401936  83c614               ADD ESI,0x14
00401939  eba9                 JMP 0x004018e4
0040193b  5f                   POP EDI
0040193c  5e                   POP ESI
0040193d  c9                   LEAVE
0040193e  c3                   RET

; ==== FUNCTION FUN_0040193f entry=0040193f sig=undefined4 __cdecl FUN_0040193f(byte * param_1, byte * param_2, uint * param_3)
0040193f  56                   PUSH ESI
00401940  57                   PUSH EDI
00401941  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00401945  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00401948  85c0                 TEST EAX,EAX
0040194a  744a                 JZ 0x00401996
0040194c  80780800             CMP byte ptr [EAX + 0x8],0x0
00401950  8d5008               LEA EDX,[EAX + 0x8]
00401953  7441                 JZ 0x00401996
00401955  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00401959  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0040195c  3bc1                 CMP EAX,ECX
0040195e  7410                 JZ 0x00401970
00401960  83c108               ADD ECX,0x8
00401963  51                   PUSH ECX
00401964  52                   PUSH EDX
00401965  e806120000           CALL 0x00402b70
0040196a  59                   POP ECX
0040196b  85c0                 TEST EAX,EAX
0040196d  59                   POP ECX
0040196e  7522                 JNZ 0x00401992
00401970  f60602               TEST byte ptr [ESI],0x2
00401973  7405                 JZ 0x0040197a
00401975  f60708               TEST byte ptr [EDI],0x8
00401978  7418                 JZ 0x00401992
0040197a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040197e  8b00                 MOV EAX,dword ptr [EAX]
00401980  a801                 TEST AL,0x1
00401982  7405                 JZ 0x00401989
00401984  f60701               TEST byte ptr [EDI],0x1
00401987  7409                 JZ 0x00401992
00401989  a802                 TEST AL,0x2
0040198b  7409                 JZ 0x00401996
0040198d  f60702               TEST byte ptr [EDI],0x2
00401990  7504                 JNZ 0x00401996
00401992  33c0                 XOR EAX,EAX
00401994  eb03                 JMP 0x00401999
00401996  6a01                 PUSH 0x1
00401998  58                   POP EAX
00401999  5f                   POP EDI
0040199a  5e                   POP ESI
0040199b  c3                   RET

; ==== FUNCTION FUN_0040199c entry=0040199c sig=undefined __cdecl FUN_0040199c(int param_1, undefined4 param_2, int param_3, int param_4)
0040199c  55                   PUSH EBP
0040199d  8bec                 MOV EBP,ESP
0040199f  6aff                 PUSH -0x1
004019a1  6878524000           PUSH 0x405278
004019a6  6850284000           PUSH 0x402850
004019ab  64a100000000         MOV EAX,FS:[0x0]
004019b1  50                   PUSH EAX
004019b2  64892500000000       MOV dword ptr FS:[0x0],ESP
004019b9  83ec0c               SUB ESP,0xc
004019bc  53                   PUSH EBX
004019bd  56                   PUSH ESI
004019be  57                   PUSH EDI
004019bf  8965e8               MOV dword ptr [EBP + -0x18],ESP
004019c2  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004019c5  8b7308               MOV ESI,dword ptr [EBX + 0x8]
004019c8  8975e4               MOV dword ptr [EBP + -0x1c],ESI
004019cb  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
004019ce  3b7514               CMP ESI,dword ptr [EBP + 0x14]
004019d1  7455                 JZ 0x00401a28
004019d3  83feff               CMP ESI,-0x1
004019d6  7e05                 JLE 0x004019dd
004019d8  3b7704               CMP ESI,dword ptr [EDI + 0x4]
004019db  7c05                 JL 0x004019e2
004019dd  e810050000           CALL 0x00401ef2
004019e2  8365fc00             AND dword ptr [EBP + -0x4],0x0
004019e6  8b4708               MOV EAX,dword ptr [EDI + 0x8]
004019e9  8b44f004             MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4]
004019ed  85c0                 TEST EAX,EAX
004019ef  740c                 JZ 0x004019fd
004019f1  6803010000           PUSH 0x103
004019f6  53                   PUSH EBX
004019f7  50                   PUSH EAX
004019f8  e853040000           CALL 0x00401e50
004019fd  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401a01  eb1a                 JMP 0x00401a1d

; ==== FUNCTION FUN_00401a03 entry=00401a03 sig=undefined FUN_00401a03(void)
00401a03  ff75ec               PUSH dword ptr [EBP + -0x14]
00401a06  e82f000000           CALL 0x00401a3a
00401a0b  59                   POP ECX
00401a0c  c3                   RET

; ==== FUNCTION FUN_00401a0d entry=00401a0d sig=undefined FUN_00401a0d(void)
00401a0d  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401a10  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401a14  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00401a17  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401a1a  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401a1d  8b4708               MOV EAX,dword ptr [EDI + 0x8]
00401a20  8b34f0               MOV ESI,dword ptr [EAX + ESI*0x8]
00401a23  8975e4               MOV dword ptr [EBP + -0x1c],ESI
00401a26  eba6                 JMP 0x004019ce
00401a28  897308               MOV dword ptr [EBX + 0x8],ESI
00401a2b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401a2e  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401a35  5f                   POP EDI
00401a36  5e                   POP ESI
00401a37  5b                   POP EBX
00401a38  c9                   LEAVE
00401a39  c3                   RET

; ==== FUNCTION FUN_00401a3a entry=00401a3a sig=undefined4 __cdecl FUN_00401a3a(undefined4 * param_1)
00401a3a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401a3e  8b00                 MOV EAX,dword ptr [EAX]
00401a40  813863736de0         CMP dword ptr [EAX],0xe06d7363
00401a46  7403                 JZ 0x00401a4b
00401a48  33c0                 XOR EAX,EAX
00401a4a  c3                   RET
00401a4b  e94c040000           JMP 0x00401e9c

; ==== FUNCTION FUN_00401a50 entry=00401a50 sig=undefined __cdecl FUN_00401a50(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
00401a50  55                   PUSH EBP
00401a51  8bec                 MOV EBP,ESP
00401a53  837d2000             CMP dword ptr [EBP + 0x20],0x0
00401a57  53                   PUSH EBX
00401a58  8b5d1c               MOV EBX,dword ptr [EBP + 0x1c]
00401a5b  56                   PUSH ESI
00401a5c  57                   PUSH EDI
00401a5d  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00401a60  7410                 JZ 0x00401a72
00401a62  ff7520               PUSH dword ptr [EBP + 0x20]
00401a65  53                   PUSH EBX
00401a66  57                   PUSH EDI
00401a67  ff7508               PUSH dword ptr [EBP + 0x8]
00401a6a  e892010000           CALL 0x00401c01
00401a6f  83c410               ADD ESP,0x10
00401a72  837d2c00             CMP dword ptr [EBP + 0x2c],0x0
00401a76  ff7508               PUSH dword ptr [EBP + 0x8]
00401a79  7503                 JNZ 0x00401a7e
00401a7b  57                   PUSH EDI
00401a7c  eb03                 JMP 0x00401a81
00401a7e  ff752c               PUSH dword ptr [EBP + 0x2c]
00401a81  e8fdf6ffff           CALL 0x00401183
00401a86  8b7524               MOV ESI,dword ptr [EBP + 0x24]
00401a89  ff36                 PUSH dword ptr [ESI]
00401a8b  ff7518               PUSH dword ptr [EBP + 0x18]
00401a8e  ff7514               PUSH dword ptr [EBP + 0x14]
00401a91  57                   PUSH EDI
00401a92  e805ffffff           CALL 0x0040199c
00401a97  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00401a9a  6800010000           PUSH 0x100
00401a9f  ff7528               PUSH dword ptr [EBP + 0x28]
00401aa2  40                   INC EAX
00401aa3  894708               MOV dword ptr [EDI + 0x8],EAX
00401aa6  ff730c               PUSH dword ptr [EBX + 0xc]
00401aa9  ff7518               PUSH dword ptr [EBP + 0x18]
00401aac  ff7510               PUSH dword ptr [EBP + 0x10]
00401aaf  57                   PUSH EDI
00401ab0  ff7508               PUSH dword ptr [EBP + 0x8]
00401ab3  e813000000           CALL 0x00401acb
00401ab8  83c42c               ADD ESP,0x2c
00401abb  85c0                 TEST EAX,EAX
00401abd  7407                 JZ 0x00401ac6
00401abf  57                   PUSH EDI
00401ac0  50                   PUSH EAX
00401ac1  e87bf6ffff           CALL 0x00401141
00401ac6  5f                   POP EDI
00401ac7  5e                   POP ESI
00401ac8  5b                   POP EBX
00401ac9  5d                   POP EBP
00401aca  c3                   RET

; ==== FUNCTION FUN_00401acb entry=00401acb sig=undefined4 __cdecl FUN_00401acb(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
00401acb  55                   PUSH EBP
00401acc  8bec                 MOV EBP,ESP
00401ace  6aff                 PUSH -0x1
00401ad0  6888524000           PUSH 0x405288
00401ad5  6850284000           PUSH 0x402850
00401ada  64a100000000         MOV EAX,FS:[0x0]
00401ae0  50                   PUSH EAX
00401ae1  64892500000000       MOV dword ptr FS:[0x0],ESP
00401ae8  83ec1c               SUB ESP,0x1c
00401aeb  53                   PUSH EBX
00401aec  56                   PUSH ESI
00401aed  57                   PUSH EDI
00401aee  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401af1  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00401af4  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00401af7  33db                 XOR EBX,EBX
00401af9  895ddc               MOV dword ptr [EBP + -0x24],EBX
00401afc  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00401aff  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
00401b02  894dd8               MOV dword ptr [EBP + -0x28],ECX
00401b05  8b0dac644000         MOV ECX,dword ptr [0x004064ac]
00401b0b  894de4               MOV dword ptr [EBP + -0x1c],ECX
00401b0e  8b0db0644000         MOV ECX,dword ptr [0x004064b0]
00401b14  894de0               MOV dword ptr [EBP + -0x20],ECX
00401b17  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401b1a  893dac644000         MOV dword ptr [0x004064ac],EDI
00401b20  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00401b23  890db0644000         MOV dword ptr [0x004064b0],ECX
00401b29  895dfc               MOV dword ptr [EBP + -0x4],EBX
00401b2c  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00401b33  ff7520               PUSH dword ptr [EBP + 0x20]
00401b36  ff751c               PUSH dword ptr [EBP + 0x1c]
00401b39  50                   PUSH EAX
00401b3a  ff7514               PUSH dword ptr [EBP + 0x14]
00401b3d  56                   PUSH ESI
00401b3e  e8c5f6ffff           CALL 0x00401208
00401b43  83c414               ADD ESP,0x14
00401b46  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00401b49  895dfc               MOV dword ptr [EBP + -0x4],EBX
00401b4c  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401b50  e83c000000           CALL 0x00401b91
00401b55  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00401b58  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401b5b  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401b62  5f                   POP EDI
00401b63  5e                   POP ESI
00401b64  5b                   POP EBX
00401b65  c9                   LEAVE
00401b66  c3                   RET

; ==== FUNCTION FUN_00401b67 entry=00401b67 sig=undefined FUN_00401b67(void)
00401b67  ff75ec               PUSH dword ptr [EBP + -0x14]
00401b6a  e868000000           CALL 0x00401bd7
00401b6f  59                   POP ECX
00401b70  c3                   RET

; ==== FUNCTION FUN_00401b71 entry=00401b71 sig=undefined FUN_00401b71(void)
00401b71  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401b74  8365d400             AND dword ptr [EBP + -0x2c],0x0
00401b78  6aff                 PUSH -0x1
00401b7a  8d45f0               LEA EAX,[EBP + -0x10]
00401b7d  50                   PUSH EAX
00401b7e  e8e7f8ffff           CALL 0x0040146a
00401b83  59                   POP ECX
00401b84  59                   POP ECX
00401b85  33c0                 XOR EAX,EAX
00401b87  ebcf                 JMP 0x00401b58

; ==== FUNCTION FUN_00401b89 entry=00401b89 sig=undefined FUN_00401b89(void)
00401b89  33db                 XOR EBX,EBX
00401b8b  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00401b8e  8b7d08               MOV EDI,dword ptr [EBP + 0x8]

; ==== FUNCTION FUN_00401b91 entry=00401b91 sig=undefined __stdcall FUN_00401b91(void)
00401b91  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00401b94  8946fc               MOV dword ptr [ESI + -0x4],EAX
00401b97  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401b9a  a3ac644000           MOV [0x004064ac],EAX
00401b9f  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401ba2  a3b0644000           MOV [0x004064b0],EAX
00401ba7  813f63736de0         CMP dword ptr [EDI],0xe06d7363
00401bad  7527                 JNZ 0x00401bd6
00401baf  837f1003             CMP dword ptr [EDI + 0x10],0x3
00401bb3  7521                 JNZ 0x00401bd6
00401bb5  817f1420059319       CMP dword ptr [EDI + 0x14],0x19930520
00401bbc  7518                 JNZ 0x00401bd6
00401bbe  395ddc               CMP dword ptr [EBP + -0x24],EBX
00401bc1  7513                 JNZ 0x00401bd6
00401bc3  395dd4               CMP dword ptr [EBP + -0x2c],EBX
00401bc6  740e                 JZ 0x00401bd6
00401bc8  e805f9ffff           CALL 0x004014d2
00401bcd  50                   PUSH EAX
00401bce  57                   PUSH EDI
00401bcf  e8f1010000           CALL 0x00401dc5
00401bd4  59                   POP ECX
00401bd5  59                   POP ECX
00401bd6  c3                   RET

; ==== FUNCTION FUN_00401bd7 entry=00401bd7 sig=undefined4 __cdecl FUN_00401bd7(int * param_1)
00401bd7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401bdb  8b00                 MOV EAX,dword ptr [EAX]
00401bdd  813863736de0         CMP dword ptr [EAX],0xe06d7363
00401be3  7519                 JNZ 0x00401bfe
00401be5  83781003             CMP dword ptr [EAX + 0x10],0x3
00401be9  7513                 JNZ 0x00401bfe
00401beb  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
00401bf2  750a                 JNZ 0x00401bfe
00401bf4  83781c00             CMP dword ptr [EAX + 0x1c],0x0
00401bf8  7504                 JNZ 0x00401bfe
00401bfa  6a01                 PUSH 0x1
00401bfc  58                   POP EAX
00401bfd  c3                   RET
00401bfe  33c0                 XOR EAX,EAX
00401c00  c3                   RET

; ==== FUNCTION FUN_00401c01 entry=00401c01 sig=undefined __cdecl FUN_00401c01(int param_1, int param_2, byte * param_3, byte * param_4)
00401c01  55                   PUSH EBP
00401c02  8bec                 MOV EBP,ESP
00401c04  6aff                 PUSH -0x1
00401c06  68a0524000           PUSH 0x4052a0
00401c0b  6850284000           PUSH 0x402850
00401c10  64a100000000         MOV EAX,FS:[0x0]
00401c16  50                   PUSH EAX
00401c17  64892500000000       MOV dword ptr FS:[0x0],ESP
00401c1e  83ec0c               SUB ESP,0xc
00401c21  53                   PUSH EBX
00401c22  56                   PUSH ESI
00401c23  57                   PUSH EDI
00401c24  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401c27  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00401c2a  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00401c2d  85c0                 TEST EAX,EAX
00401c2f  0f8475010000         JZ 0x00401daa
00401c35  80780800             CMP byte ptr [EAX + 0x8],0x0
00401c39  0f846b010000         JZ 0x00401daa
00401c3f  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00401c42  85c0                 TEST EAX,EAX
00401c44  0f8460010000         JZ 0x00401daa
00401c4a  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00401c4d  8d7c100c             LEA EDI,[EAX + EDX*0x1 + 0xc]
00401c51  8365fc00             AND dword ptr [EBP + -0x4],0x0
00401c55  f60108               TEST byte ptr [ECX],0x8
00401c58  7444                 JZ 0x00401c9e
00401c5a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00401c5d  6a01                 PUSH 0x1
00401c5f  ff7618               PUSH dword ptr [ESI + 0x18]
00401c62  e8b10e0000           CALL 0x00402b18
00401c67  59                   POP ECX
00401c68  59                   POP ECX
00401c69  85c0                 TEST EAX,EAX
00401c6b  0f8430010000         JZ 0x00401da1
00401c71  6a01                 PUSH 0x1
00401c73  57                   PUSH EDI
00401c74  e8bb0e0000           CALL 0x00402b34
00401c79  59                   POP ECX
00401c7a  59                   POP ECX
00401c7b  85c0                 TEST EAX,EAX
00401c7d  0f841e010000         JZ 0x00401da1
00401c83  8b4618               MOV EAX,dword ptr [ESI + 0x18]
00401c86  8907                 MOV dword ptr [EDI],EAX
00401c88  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00401c8b  83c108               ADD ECX,0x8
00401c8e  51                   PUSH ECX
00401c8f  50                   PUSH EAX
00401c90  e897010000           CALL 0x00401e2c
00401c95  59                   POP ECX
00401c96  59                   POP ECX
00401c97  8907                 MOV dword ptr [EDI],EAX
00401c99  e908010000           JMP 0x00401da6
00401c9e  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00401ca1  f60601               TEST byte ptr [ESI],0x1
00401ca4  7452                 JZ 0x00401cf8
00401ca6  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401ca9  6a01                 PUSH 0x1
00401cab  ff7318               PUSH dword ptr [EBX + 0x18]
00401cae  e8650e0000           CALL 0x00402b18
00401cb3  59                   POP ECX
00401cb4  59                   POP ECX
00401cb5  85c0                 TEST EAX,EAX
00401cb7  0f84e4000000         JZ 0x00401da1
00401cbd  6a01                 PUSH 0x1
00401cbf  57                   PUSH EDI
00401cc0  e86f0e0000           CALL 0x00402b34
00401cc5  59                   POP ECX
00401cc6  59                   POP ECX
00401cc7  85c0                 TEST EAX,EAX
00401cc9  0f84d2000000         JZ 0x00401da1
00401ccf  ff7614               PUSH dword ptr [ESI + 0x14]
00401cd2  ff7318               PUSH dword ptr [EBX + 0x18]
00401cd5  57                   PUSH EDI
00401cd6  e8250f0000           CALL 0x00402c00
00401cdb  83c40c               ADD ESP,0xc
00401cde  837e1404             CMP dword ptr [ESI + 0x14],0x4
00401ce2  0f85be000000         JNZ 0x00401da6
00401ce8  8b07                 MOV EAX,dword ptr [EDI]
00401cea  85c0                 TEST EAX,EAX
00401cec  0f84b4000000         JZ 0x00401da6
00401cf2  83c608               ADD ESI,0x8
00401cf5  56                   PUSH ESI
00401cf6  eb97                 JMP 0x00401c8f
00401cf8  837e1800             CMP dword ptr [ESI + 0x18],0x0
00401cfc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401cff  6a01                 PUSH 0x1
00401d01  ff7318               PUSH dword ptr [EBX + 0x18]
00401d04  753a                 JNZ 0x00401d40
00401d06  e80d0e0000           CALL 0x00402b18
00401d0b  59                   POP ECX
00401d0c  59                   POP ECX
00401d0d  85c0                 TEST EAX,EAX
00401d0f  0f848c000000         JZ 0x00401da1
00401d15  6a01                 PUSH 0x1
00401d17  57                   PUSH EDI
00401d18  e8170e0000           CALL 0x00402b34
00401d1d  59                   POP ECX
00401d1e  59                   POP ECX
00401d1f  85c0                 TEST EAX,EAX
00401d21  747e                 JZ 0x00401da1
00401d23  ff7614               PUSH dword ptr [ESI + 0x14]
00401d26  83c608               ADD ESI,0x8
00401d29  56                   PUSH ESI
00401d2a  ff7318               PUSH dword ptr [EBX + 0x18]
00401d2d  e8fa000000           CALL 0x00401e2c
00401d32  59                   POP ECX
00401d33  59                   POP ECX
00401d34  50                   PUSH EAX
00401d35  57                   PUSH EDI
00401d36  e8c50e0000           CALL 0x00402c00
00401d3b  83c40c               ADD ESP,0xc
00401d3e  eb66                 JMP 0x00401da6
00401d40  e8d30d0000           CALL 0x00402b18
00401d45  59                   POP ECX
00401d46  59                   POP ECX
00401d47  85c0                 TEST EAX,EAX
00401d49  7456                 JZ 0x00401da1
00401d4b  6a01                 PUSH 0x1
00401d4d  57                   PUSH EDI
00401d4e  e8e10d0000           CALL 0x00402b34
00401d53  59                   POP ECX
00401d54  59                   POP ECX
00401d55  85c0                 TEST EAX,EAX
00401d57  7448                 JZ 0x00401da1
00401d59  ff7618               PUSH dword ptr [ESI + 0x18]
00401d5c  e8ef0d0000           CALL 0x00402b50
00401d61  59                   POP ECX
00401d62  85c0                 TEST EAX,EAX
00401d64  743b                 JZ 0x00401da1
00401d66  f60604               TEST byte ptr [ESI],0x4
00401d69  741c                 JZ 0x00401d87
00401d6b  6a01                 PUSH 0x1
00401d6d  8d4608               LEA EAX,[ESI + 0x8]
00401d70  50                   PUSH EAX
00401d71  ff7318               PUSH dword ptr [EBX + 0x18]
00401d74  e8b3000000           CALL 0x00401e2c
00401d79  59                   POP ECX
00401d7a  59                   POP ECX
00401d7b  50                   PUSH EAX
00401d7c  ff7618               PUSH dword ptr [ESI + 0x18]
00401d7f  57                   PUSH EDI
00401d80  e8f7f3ffff           CALL 0x0040117c
00401d85  eb1f                 JMP 0x00401da6
00401d87  8d4608               LEA EAX,[ESI + 0x8]
00401d8a  50                   PUSH EAX
00401d8b  ff7318               PUSH dword ptr [EBX + 0x18]
00401d8e  e899000000           CALL 0x00401e2c
00401d93  59                   POP ECX
00401d94  59                   POP ECX
00401d95  50                   PUSH EAX
00401d96  ff7618               PUSH dword ptr [ESI + 0x18]
00401d99  57                   PUSH EDI
00401d9a  e8d6f3ffff           CALL 0x00401175
00401d9f  eb05                 JMP 0x00401da6
00401da1  e84c010000           CALL 0x00401ef2
00401da6  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401daa  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401dad  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401db4  5f                   POP EDI
00401db5  5e                   POP ESI
00401db6  5b                   POP EBX
00401db7  c9                   LEAVE
00401db8  c3                   RET

; ==== FUNCTION FUN_00401db9 entry=00401db9 sig=undefined FUN_00401db9(void)
00401db9  6a01                 PUSH 0x1
00401dbb  58                   POP EAX
00401dbc  c3                   RET

; ==== FUNCTION FUN_00401dbd entry=00401dbd sig=undefined FUN_00401dbd(void)
00401dbd  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401dc0  e9d7000000           JMP 0x00401e9c

; ==== FUNCTION FUN_00401dc5 entry=00401dc5 sig=undefined __cdecl FUN_00401dc5(int param_1)
00401dc5  55                   PUSH EBP
00401dc6  8bec                 MOV EBP,ESP
00401dc8  6aff                 PUSH -0x1
00401dca  68b0524000           PUSH 0x4052b0
00401dcf  6850284000           PUSH 0x402850
00401dd4  64a100000000         MOV EAX,FS:[0x0]
00401dda  50                   PUSH EAX
00401ddb  64892500000000       MOV dword ptr FS:[0x0],ESP
00401de2  51                   PUSH ECX
00401de3  51                   PUSH ECX
00401de4  53                   PUSH EBX
00401de5  56                   PUSH ESI
00401de6  57                   PUSH EDI
00401de7  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401dea  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401ded  85c0                 TEST EAX,EAX
00401def  741b                 JZ 0x00401e0c
00401df1  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
00401df4  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00401df7  85c9                 TEST ECX,ECX
00401df9  7411                 JZ 0x00401e0c
00401dfb  8365fc00             AND dword ptr [EBP + -0x4],0x0
00401dff  51                   PUSH ECX
00401e00  ff7018               PUSH dword ptr [EAX + 0x18]
00401e03  e86df3ffff           CALL 0x00401175
00401e08  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401e0c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401e0f  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401e16  5f                   POP EDI
00401e17  5e                   POP ESI
00401e18  5b                   POP EBX
00401e19  c9                   LEAVE
00401e1a  c3                   RET

; ==== FUNCTION FUN_00401e1b entry=00401e1b sig=undefined FUN_00401e1b(void)
00401e1b  33c0                 XOR EAX,EAX
00401e1d  38450c               CMP byte ptr [EBP + 0xc],AL
00401e20  0f95c0               SETNZ AL
00401e23  c3                   RET

; ==== FUNCTION FUN_00401e24 entry=00401e24 sig=undefined FUN_00401e24(void)
00401e24  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401e27  e970000000           JMP 0x00401e9c

; ==== FUNCTION FUN_00401e2c entry=00401e2c sig=int __cdecl FUN_00401e2c(int param_1, int * param_2)
00401e2c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401e30  56                   PUSH ESI
00401e31  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401e35  8b01                 MOV EAX,dword ptr [ECX]
00401e37  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00401e3a  03c6                 ADD EAX,ESI
00401e3c  85d2                 TEST EDX,EDX
00401e3e  7c0d                 JL 0x00401e4d
00401e40  8b3432               MOV ESI,dword ptr [EDX + ESI*0x1]
00401e43  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00401e46  8b0c0e               MOV ECX,dword ptr [ESI + ECX*0x1]
00401e49  03ca                 ADD ECX,EDX
00401e4b  03c1                 ADD EAX,ECX
00401e4d  5e                   POP ESI
00401e4e  c3                   RET
; undefined 1 bytes at 00401e4f

; ==== FUNCTION __CallSettingFrame@12 entry=00401e50 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
00401e50  55                   PUSH EBP
00401e51  8bec                 MOV EBP,ESP
00401e53  83ec04               SUB ESP,0x4
00401e56  53                   PUSH EBX
00401e57  51                   PUSH ECX
00401e58  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401e5b  83c00c               ADD EAX,0xc
00401e5e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401e61  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401e64  55                   PUSH EBP
00401e65  ff7510               PUSH dword ptr [EBP + 0x10]
00401e68  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00401e6b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
00401e6e  e882f6ffff           CALL 0x004014f5
00401e73  56                   PUSH ESI
00401e74  57                   PUSH EDI
00401e75  ffd0                 CALL EAX
00401e77  5f                   POP EDI
00401e78  5e                   POP ESI
00401e79  8bdd                 MOV EBX,EBP
00401e7b  5d                   POP EBP
00401e7c  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00401e7f  55                   PUSH EBP
00401e80  8beb                 MOV EBP,EBX
00401e82  81f900010000         CMP ECX,0x100
00401e88  7505                 JNZ 0x00401e8f
00401e8a  b902000000           MOV ECX,0x2
00401e8f  51                   PUSH ECX
00401e90  e860f6ffff           CALL 0x004014f5
00401e95  5d                   POP EBP
00401e96  59                   POP ECX
00401e97  5b                   POP EBX
00401e98  c9                   LEAVE
00401e99  c20c00               RET 0xc

; ==== FUNCTION FUN_00401e9c entry=00401e9c sig=undefined __stdcall FUN_00401e9c(void)
00401e9c  55                   PUSH EBP
00401e9d  8bec                 MOV EBP,ESP
00401e9f  6aff                 PUSH -0x1
00401ea1  68c0524000           PUSH 0x4052c0
00401ea6  6850284000           PUSH 0x402850
00401eab  64a100000000         MOV EAX,FS:[0x0]
00401eb1  50                   PUSH EAX
00401eb2  64892500000000       MOV dword ptr FS:[0x0],ESP
00401eb9  51                   PUSH ECX
00401eba  51                   PUSH ECX
00401ebb  53                   PUSH EBX
00401ebc  56                   PUSH ESI
00401ebd  57                   PUSH EDI
00401ebe  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401ec1  8365fc00             AND dword ptr [EBP + -0x4],0x0
00401ec5  a1b8644000           MOV EAX,[0x004064b8]
00401eca  85c0                 TEST EAX,EAX
00401ecc  7416                 JZ 0x00401ee4
00401ece  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00401ed5  ffd0                 CALL EAX
00401ed7  eb07                 JMP 0x00401ee0

; ==== FUNCTION FUN_00401ed9 entry=00401ed9 sig=undefined FUN_00401ed9(void)
00401ed9  6a01                 PUSH 0x1
00401edb  58                   POP EAX
00401edc  c3                   RET

; ==== FUNCTION FUN_00401edd entry=00401edd sig=undefined FUN_00401edd(void)
00401edd  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401ee0  8365fc00             AND dword ptr [EBP + -0x4],0x0
00401ee4  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401ee8  e800000000           CALL 0x00401eed
00401eed  e943100000           JMP 0x00402f35

; ==== FUNCTION FUN_00401ef2 entry=00401ef2 sig=undefined __stdcall FUN_00401ef2(void)
00401ef2  55                   PUSH EBP
00401ef3  8bec                 MOV EBP,ESP
00401ef5  6aff                 PUSH -0x1
00401ef7  68d8524000           PUSH 0x4052d8
00401efc  6850284000           PUSH 0x402850
00401f01  64a100000000         MOV EAX,FS:[0x0]
00401f07  50                   PUSH EAX
00401f08  64892500000000       MOV dword ptr FS:[0x0],ESP
00401f0f  51                   PUSH ECX
00401f10  51                   PUSH ECX
00401f11  53                   PUSH EBX
00401f12  56                   PUSH ESI
00401f13  57                   PUSH EDI
00401f14  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401f17  8365fc00             AND dword ptr [EBP + -0x4],0x0
00401f1b  a154604000           MOV EAX,[0x00406054]
00401f20  85c0                 TEST EAX,EAX
00401f22  7416                 JZ 0x00401f3a
00401f24  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00401f2b  ffd0                 CALL EAX
00401f2d  eb07                 JMP 0x00401f36

; ==== FUNCTION FUN_00401f2f entry=00401f2f sig=undefined FUN_00401f2f(void)
00401f2f  6a01                 PUSH 0x1
00401f31  58                   POP EAX
00401f32  c3                   RET

; ==== FUNCTION FUN_00401f33 entry=00401f33 sig=undefined FUN_00401f33(void)
00401f33  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401f36  8365fc00             AND dword ptr [EBP + -0x4],0x0
00401f3a  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00401f3e  e800000000           CALL 0x00401f43
00401f43  e954ffffff           JMP 0x00401e9c

; ==== FUNCTION FUN_00401f48 entry=00401f48 sig=undefined __stdcall FUN_00401f48(void)
00401f48  a1d4694000           MOV EAX,[0x004069d4]
00401f4d  85c0                 TEST EAX,EAX
00401f4f  7402                 JZ 0x00401f53
00401f51  ffd0                 CALL EAX
00401f53  6814604000           PUSH 0x406014
00401f58  6808604000           PUSH 0x406008
00401f5d  e8ce000000           CALL 0x00402030
00401f62  6804604000           PUSH 0x406004
00401f67  6800604000           PUSH 0x406000
00401f6c  e8bf000000           CALL 0x00402030
00401f71  83c410               ADD ESP,0x10
00401f74  c3                   RET

; ==== FUNCTION FUN_00401f75 entry=00401f75 sig=undefined __cdecl FUN_00401f75(UINT param_1)
00401f75  6a00                 PUSH 0x0
00401f77  6a00                 PUSH 0x0
00401f79  ff74240c             PUSH dword ptr [ESP + 0xc]
00401f7d  e815000000           CALL 0x00401f97
00401f82  83c40c               ADD ESP,0xc
00401f85  c3                   RET

; ==== FUNCTION __exit entry=00401f86 sig=noreturn void __cdecl __exit(int _Code)
00401f86  6a00                 PUSH 0x0
00401f88  6a01                 PUSH 0x1
00401f8a  ff74240c             PUSH dword ptr [ESP + 0xc]
00401f8e  e804000000           CALL 0x00401f97
00401f93  83c40c               ADD ESP,0xc
00401f96  c3                   RET

; ==== FUNCTION FUN_00401f97 entry=00401f97 sig=undefined __cdecl FUN_00401f97(UINT param_1, int param_2, int param_3)
00401f97  57                   PUSH EDI
00401f98  6a01                 PUSH 0x1
00401f9a  5f                   POP EDI
00401f9b  393d04654000         CMP dword ptr [0x00406504],EDI
00401fa1  7511                 JNZ 0x00401fb4
00401fa3  ff742408             PUSH dword ptr [ESP + 0x8]
00401fa7  ff152c504000         CALL dword ptr [0x0040502c]
00401fad  50                   PUSH EAX
00401fae  ff1528504000         CALL dword ptr [0x00405028]
00401fb4  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00401fb9  53                   PUSH EBX
00401fba  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401fbe  893d00654000         MOV dword ptr [0x00406500],EDI
00401fc4  881dfc644000         MOV byte ptr [0x004064fc],BL
00401fca  753c                 JNZ 0x00402008
00401fcc  a1d0694000           MOV EAX,[0x004069d0]
00401fd1  85c0                 TEST EAX,EAX
00401fd3  7422                 JZ 0x00401ff7
00401fd5  8b0dcc694000         MOV ECX,dword ptr [0x004069cc]
00401fdb  56                   PUSH ESI
00401fdc  8d71fc               LEA ESI,[ECX + -0x4]
00401fdf  3bf0                 CMP ESI,EAX
00401fe1  7213                 JC 0x00401ff6
00401fe3  8b06                 MOV EAX,dword ptr [ESI]
00401fe5  85c0                 TEST EAX,EAX
00401fe7  7402                 JZ 0x00401feb
00401fe9  ffd0                 CALL EAX
00401feb  83ee04               SUB ESI,0x4
00401fee  3b35d0694000         CMP ESI,dword ptr [0x004069d0]
00401ff4  73ed                 JNC 0x00401fe3
00401ff6  5e                   POP ESI
00401ff7  681c604000           PUSH 0x40601c
00401ffc  6818604000           PUSH 0x406018
00402001  e82a000000           CALL 0x00402030
00402006  59                   POP ECX
00402007  59                   POP ECX
00402008  6828604000           PUSH 0x406028
0040200d  6820604000           PUSH 0x406020
00402012  e819000000           CALL 0x00402030
00402017  59                   POP ECX
00402018  59                   POP ECX
00402019  85db                 TEST EBX,EBX
0040201b  5b                   POP EBX
0040201c  7510                 JNZ 0x0040202e
0040201e  ff742408             PUSH dword ptr [ESP + 0x8]
00402022  893d04654000         MOV dword ptr [0x00406504],EDI
00402028  ff1524504000         CALL dword ptr [0x00405024]
0040202e  5f                   POP EDI
0040202f  c3                   RET

; ==== FUNCTION FUN_00402030 entry=00402030 sig=undefined __cdecl FUN_00402030(undefined4 * param_1, undefined4 * param_2)
00402030  56                   PUSH ESI
00402031  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402035  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00402039  730d                 JNC 0x00402048
0040203b  8b06                 MOV EAX,dword ptr [ESI]
0040203d  85c0                 TEST EAX,EAX
0040203f  7402                 JZ 0x00402043
00402041  ffd0                 CALL EAX
00402043  83c604               ADD ESI,0x4
00402046  ebed                 JMP 0x00402035
00402048  5e                   POP ESI
00402049  c3                   RET

; ==== FUNCTION FUN_0040204a entry=0040204a sig=LONG __cdecl FUN_0040204a(int param_1, _EXCEPTION_POINTERS * param_2)
0040204a  55                   PUSH EBP
0040204b  8bec                 MOV EBP,ESP
0040204d  53                   PUSH EBX
0040204e  ff7508               PUSH dword ptr [EBP + 0x8]
00402051  e835010000           CALL 0x0040218b
00402056  85c0                 TEST EAX,EAX
00402058  59                   POP ECX
00402059  0f8420010000         JZ 0x0040217f
0040205f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402062  85db                 TEST EBX,EBX
00402064  0f8415010000         JZ 0x0040217f
0040206a  83fb05               CMP EBX,0x5
0040206d  750c                 JNZ 0x0040207b
0040206f  83600800             AND dword ptr [EAX + 0x8],0x0
00402073  6a01                 PUSH 0x1
00402075  58                   POP EAX
00402076  e90d010000           JMP 0x00402188
0040207b  83fb01               CMP EBX,0x1
0040207e  0f84f6000000         JZ 0x0040217a
00402084  8b0d08654000         MOV ECX,dword ptr [0x00406508]
0040208a  894d08               MOV dword ptr [EBP + 0x8],ECX
0040208d  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402090  890d08654000         MOV dword ptr [0x00406508],ECX
00402096  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402099  83f908               CMP ECX,0x8
0040209c  0f85c8000000         JNZ 0x0040216a
004020a2  8b0dd0604000         MOV ECX,dword ptr [0x004060d0]
004020a8  8b15d4604000         MOV EDX,dword ptr [0x004060d4]
004020ae  03d1                 ADD EDX,ECX
004020b0  56                   PUSH ESI
004020b1  3bca                 CMP ECX,EDX
004020b3  7d15                 JGE 0x004020ca
004020b5  8d3449               LEA ESI,[ECX + ECX*0x2]
004020b8  2bd1                 SUB EDX,ECX
004020ba  8d34b560604000       LEA ESI,[ESI*0x4 + 0x406060]
004020c1  832600               AND dword ptr [ESI],0x0
004020c4  83c60c               ADD ESI,0xc
004020c7  4a                   DEC EDX
004020c8  75f7                 JNZ 0x004020c1
004020ca  8b00                 MOV EAX,dword ptr [EAX]
004020cc  8b35dc604000         MOV ESI,dword ptr [0x004060dc]
004020d2  3d8e0000c0           CMP EAX,0xc000008e
004020d7  750c                 JNZ 0x004020e5
004020d9  c705dc60400083000000 MOV dword ptr [0x004060dc],0x83
004020e3  eb70                 JMP 0x00402155
004020e5  3d900000c0           CMP EAX,0xc0000090
004020ea  750c                 JNZ 0x004020f8
004020ec  c705dc60400081000000 MOV dword ptr [0x004060dc],0x81
004020f6  eb5d                 JMP 0x00402155
004020f8  3d910000c0           CMP EAX,0xc0000091
004020fd  750c                 JNZ 0x0040210b
004020ff  c705dc60400084000000 MOV dword ptr [0x004060dc],0x84
00402109  eb4a                 JMP 0x00402155
0040210b  3d930000c0           CMP EAX,0xc0000093
00402110  750c                 JNZ 0x0040211e
00402112  c705dc60400085000000 MOV dword ptr [0x004060dc],0x85
0040211c  eb37                 JMP 0x00402155
0040211e  3d8d0000c0           CMP EAX,0xc000008d
00402123  750c                 JNZ 0x00402131
00402125  c705dc60400082000000 MOV dword ptr [0x004060dc],0x82
0040212f  eb24                 JMP 0x00402155
00402131  3d8f0000c0           CMP EAX,0xc000008f
00402136  750c                 JNZ 0x00402144
00402138  c705dc60400086000000 MOV dword ptr [0x004060dc],0x86
00402142  eb11                 JMP 0x00402155
00402144  3d920000c0           CMP EAX,0xc0000092
00402149  750a                 JNZ 0x00402155
0040214b  c705dc6040008a000000 MOV dword ptr [0x004060dc],0x8a
00402155  ff35dc604000         PUSH dword ptr [0x004060dc]
0040215b  6a08                 PUSH 0x8
0040215d  ffd3                 CALL EBX
0040215f  59                   POP ECX
00402160  8935dc604000         MOV dword ptr [0x004060dc],ESI
00402166  59                   POP ECX
00402167  5e                   POP ESI
00402168  eb08                 JMP 0x00402172
0040216a  83600800             AND dword ptr [EAX + 0x8],0x0
0040216e  51                   PUSH ECX
0040216f  ffd3                 CALL EBX
00402171  59                   POP ECX
00402172  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402175  a308654000           MOV [0x00406508],EAX
0040217a  83c8ff               OR EAX,0xffffffff
0040217d  eb09                 JMP 0x00402188
0040217f  ff750c               PUSH dword ptr [EBP + 0xc]
00402182  ff1530504000         CALL dword ptr [0x00405030]
00402188  5b                   POP EBX
00402189  5d                   POP EBP
0040218a  c3                   RET

; ==== FUNCTION FUN_0040218b entry=0040218b sig=int * __cdecl FUN_0040218b(int param_1)
0040218b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040218f  8b0dd8604000         MOV ECX,dword ptr [0x004060d8]
00402195  391558604000         CMP dword ptr [0x00406058],EDX
0040219b  56                   PUSH ESI
0040219c  b858604000           MOV EAX,0x406058
004021a1  7415                 JZ 0x004021b8
004021a3  8d3449               LEA ESI,[ECX + ECX*0x2]
004021a6  8d34b558604000       LEA ESI,[ESI*0x4 + 0x406058]
004021ad  83c00c               ADD EAX,0xc
004021b0  3bc6                 CMP EAX,ESI
004021b2  7304                 JNC 0x004021b8
004021b4  3910                 CMP dword ptr [EAX],EDX
004021b6  75f5                 JNZ 0x004021ad
004021b8  8d0c49               LEA ECX,[ECX + ECX*0x2]
004021bb  5e                   POP ESI
004021bc  8d0c8d58604000       LEA ECX,[ECX*0x4 + 0x406058]
004021c3  3bc1                 CMP EAX,ECX
004021c5  7304                 JNC 0x004021cb
004021c7  3910                 CMP dword ptr [EAX],EDX
004021c9  7402                 JZ 0x004021cd
004021cb  33c0                 XOR EAX,EAX
004021cd  c3                   RET

; ==== FUNCTION FUN_004021ce entry=004021ce sig=byte * __stdcall FUN_004021ce(void)
004021ce  833dc869400000       CMP dword ptr [0x004069c8],0x0
004021d5  7505                 JNZ 0x004021dc
004021d7  e876110000           CALL 0x00403352
004021dc  56                   PUSH ESI
004021dd  8b35d8694000         MOV ESI,dword ptr [0x004069d8]
004021e3  8a06                 MOV AL,byte ptr [ESI]
004021e5  3c22                 CMP AL,0x22
004021e7  7525                 JNZ 0x0040220e
004021e9  8a4601               MOV AL,byte ptr [ESI + 0x1]
004021ec  46                   INC ESI
004021ed  3c22                 CMP AL,0x22
004021ef  7415                 JZ 0x00402206
004021f1  84c0                 TEST AL,AL
004021f3  7411                 JZ 0x00402206
004021f5  0fb6c0               MOVZX EAX,AL
004021f8  50                   PUSH EAX
004021f9  e84e0d0000           CALL 0x00402f4c
004021fe  85c0                 TEST EAX,EAX
00402200  59                   POP ECX
00402201  74e6                 JZ 0x004021e9
00402203  46                   INC ESI
00402204  ebe3                 JMP 0x004021e9
00402206  803e22               CMP byte ptr [ESI],0x22
00402209  750d                 JNZ 0x00402218
0040220b  46                   INC ESI
0040220c  eb0a                 JMP 0x00402218
0040220e  3c20                 CMP AL,0x20
00402210  7606                 JBE 0x00402218
00402212  46                   INC ESI
00402213  803e20               CMP byte ptr [ESI],0x20
00402216  77fa                 JA 0x00402212
00402218  8a06                 MOV AL,byte ptr [ESI]
0040221a  84c0                 TEST AL,AL
0040221c  7404                 JZ 0x00402222
0040221e  3c20                 CMP AL,0x20
00402220  76e9                 JBE 0x0040220b
00402222  8bc6                 MOV EAX,ESI
00402224  5e                   POP ESI
00402225  c3                   RET

; ==== FUNCTION FUN_00402226 entry=00402226 sig=undefined __stdcall FUN_00402226(void)
00402226  53                   PUSH EBX
00402227  33db                 XOR EBX,EBX
00402229  391dc8694000         CMP dword ptr [0x004069c8],EBX
0040222f  56                   PUSH ESI
00402230  57                   PUSH EDI
00402231  7505                 JNZ 0x00402238
00402233  e81a110000           CALL 0x00403352
00402238  8b35a0644000         MOV ESI,dword ptr [0x004064a0]
0040223e  33ff                 XOR EDI,EDI
00402240  8a06                 MOV AL,byte ptr [ESI]
00402242  3ac3                 CMP AL,BL
00402244  7412                 JZ 0x00402258
00402246  3c3d                 CMP AL,0x3d
00402248  7401                 JZ 0x0040224b
0040224a  47                   INC EDI
0040224b  56                   PUSH ESI
0040224c  e8bf120000           CALL 0x00403510
00402251  59                   POP ECX
00402252  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00402256  ebe8                 JMP 0x00402240
00402258  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
0040225f  50                   PUSH EAX
00402260  e82b120000           CALL 0x00403490
00402265  8bf0                 MOV ESI,EAX
00402267  59                   POP ECX
00402268  3bf3                 CMP ESI,EBX
0040226a  8935e4644000         MOV dword ptr [0x004064e4],ESI
00402270  7508                 JNZ 0x0040227a
00402272  6a09                 PUSH 0x9
00402274  e893f3ffff           CALL 0x0040160c
00402279  59                   POP ECX
0040227a  8b3da0644000         MOV EDI,dword ptr [0x004064a0]
00402280  381f                 CMP byte ptr [EDI],BL
00402282  7439                 JZ 0x004022bd
00402284  55                   PUSH EBP
00402285  57                   PUSH EDI
00402286  e885120000           CALL 0x00403510
0040228b  8be8                 MOV EBP,EAX
0040228d  59                   POP ECX
0040228e  45                   INC EBP
0040228f  803f3d               CMP byte ptr [EDI],0x3d
00402292  7422                 JZ 0x004022b6
00402294  55                   PUSH EBP
00402295  e8f6110000           CALL 0x00403490
0040229a  3bc3                 CMP EAX,EBX
0040229c  59                   POP ECX
0040229d  8906                 MOV dword ptr [ESI],EAX
0040229f  7508                 JNZ 0x004022a9
004022a1  6a09                 PUSH 0x9
004022a3  e864f3ffff           CALL 0x0040160c
004022a8  59                   POP ECX
004022a9  57                   PUSH EDI
004022aa  ff36                 PUSH dword ptr [ESI]
004022ac  e8ef100000           CALL 0x004033a0
004022b1  59                   POP ECX
004022b2  83c604               ADD ESI,0x4
004022b5  59                   POP ECX
004022b6  03fd                 ADD EDI,EBP
004022b8  381f                 CMP byte ptr [EDI],BL
004022ba  75c9                 JNZ 0x00402285
004022bc  5d                   POP EBP
004022bd  ff35a0644000         PUSH dword ptr [0x004064a0]
004022c3  e8a6100000           CALL 0x0040336e
004022c8  59                   POP ECX
004022c9  891da0644000         MOV dword ptr [0x004064a0],EBX
004022cf  891e                 MOV dword ptr [ESI],EBX
004022d1  5f                   POP EDI
004022d2  5e                   POP ESI
004022d3  c705c469400001000000 MOV dword ptr [0x004069c4],0x1
004022dd  5b                   POP EBX
004022de  c3                   RET

; ==== FUNCTION FUN_004022df entry=004022df sig=undefined __stdcall FUN_004022df(void)
004022df  55                   PUSH EBP
004022e0  8bec                 MOV EBP,ESP
004022e2  51                   PUSH ECX
004022e3  51                   PUSH ECX
004022e4  53                   PUSH EBX
004022e5  33db                 XOR EBX,EBX
004022e7  391dc8694000         CMP dword ptr [0x004069c8],EBX
004022ed  56                   PUSH ESI
004022ee  57                   PUSH EDI
004022ef  7505                 JNZ 0x004022f6
004022f1  e85c100000           CALL 0x00403352
004022f6  be0c654000           MOV ESI,0x40650c
004022fb  6804010000           PUSH 0x104
00402300  56                   PUSH ESI
00402301  53                   PUSH EBX
00402302  ff1534504000         CALL dword ptr [0x00405034]
00402308  a1d8694000           MOV EAX,[0x004069d8]
0040230d  8935f4644000         MOV dword ptr [0x004064f4],ESI
00402313  8bfe                 MOV EDI,ESI
00402315  3818                 CMP byte ptr [EAX],BL
00402317  7402                 JZ 0x0040231b
00402319  8bf8                 MOV EDI,EAX
0040231b  8d45f8               LEA EAX,[EBP + -0x8]
0040231e  50                   PUSH EAX
0040231f  8d45fc               LEA EAX,[EBP + -0x4]
00402322  50                   PUSH EAX
00402323  53                   PUSH EBX
00402324  53                   PUSH EBX
00402325  57                   PUSH EDI
00402326  e84d000000           CALL 0x00402378
0040232b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040232e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00402331  8d0488               LEA EAX,[EAX + ECX*0x4]
00402334  50                   PUSH EAX
00402335  e856110000           CALL 0x00403490
0040233a  8bf0                 MOV ESI,EAX
0040233c  83c418               ADD ESP,0x18
0040233f  3bf3                 CMP ESI,EBX
00402341  7508                 JNZ 0x0040234b
00402343  6a08                 PUSH 0x8
00402345  e8c2f2ffff           CALL 0x0040160c
0040234a  59                   POP ECX
0040234b  8d45f8               LEA EAX,[EBP + -0x8]
0040234e  50                   PUSH EAX
0040234f  8d45fc               LEA EAX,[EBP + -0x4]
00402352  50                   PUSH EAX
00402353  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402356  8d0486               LEA EAX,[ESI + EAX*0x4]
00402359  50                   PUSH EAX
0040235a  56                   PUSH ESI
0040235b  57                   PUSH EDI
0040235c  e817000000           CALL 0x00402378
00402361  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402364  83c414               ADD ESP,0x14
00402367  48                   DEC EAX
00402368  8935dc644000         MOV dword ptr [0x004064dc],ESI
0040236e  5f                   POP EDI
0040236f  5e                   POP ESI
00402370  a3d8644000           MOV [0x004064d8],EAX
00402375  5b                   POP EBX
00402376  c9                   LEAVE
00402377  c3                   RET

; ==== FUNCTION FUN_00402378 entry=00402378 sig=undefined __cdecl FUN_00402378(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00402378  55                   PUSH EBP
00402379  8bec                 MOV EBP,ESP
0040237b  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040237e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402381  53                   PUSH EBX
00402382  56                   PUSH ESI
00402383  832100               AND dword ptr [ECX],0x0
00402386  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00402389  57                   PUSH EDI
0040238a  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040238d  c70001000000         MOV dword ptr [EAX],0x1
00402393  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402396  85ff                 TEST EDI,EDI
00402398  7408                 JZ 0x004023a2
0040239a  8937                 MOV dword ptr [EDI],ESI
0040239c  83c704               ADD EDI,0x4
0040239f  897d0c               MOV dword ptr [EBP + 0xc],EDI
004023a2  803822               CMP byte ptr [EAX],0x22
004023a5  7544                 JNZ 0x004023eb
004023a7  8a5001               MOV DL,byte ptr [EAX + 0x1]
004023aa  40                   INC EAX
004023ab  80fa22               CMP DL,0x22
004023ae  7429                 JZ 0x004023d9
004023b0  84d2                 TEST DL,DL
004023b2  7425                 JZ 0x004023d9
004023b4  0fb6d2               MOVZX EDX,DL
004023b7  f682a167400004       TEST byte ptr [EDX + 0x4067a1],0x4
004023be  740c                 JZ 0x004023cc
004023c0  ff01                 INC dword ptr [ECX]
004023c2  85f6                 TEST ESI,ESI
004023c4  7406                 JZ 0x004023cc
004023c6  8a10                 MOV DL,byte ptr [EAX]
004023c8  8816                 MOV byte ptr [ESI],DL
004023ca  46                   INC ESI
004023cb  40                   INC EAX
004023cc  ff01                 INC dword ptr [ECX]
004023ce  85f6                 TEST ESI,ESI
004023d0  74d5                 JZ 0x004023a7
004023d2  8a10                 MOV DL,byte ptr [EAX]
004023d4  8816                 MOV byte ptr [ESI],DL
004023d6  46                   INC ESI
004023d7  ebce                 JMP 0x004023a7
004023d9  ff01                 INC dword ptr [ECX]
004023db  85f6                 TEST ESI,ESI
004023dd  7404                 JZ 0x004023e3
004023df  802600               AND byte ptr [ESI],0x0
004023e2  46                   INC ESI
004023e3  803822               CMP byte ptr [EAX],0x22
004023e6  7546                 JNZ 0x0040242e
004023e8  40                   INC EAX
004023e9  eb43                 JMP 0x0040242e
004023eb  ff01                 INC dword ptr [ECX]
004023ed  85f6                 TEST ESI,ESI
004023ef  7405                 JZ 0x004023f6
004023f1  8a10                 MOV DL,byte ptr [EAX]
004023f3  8816                 MOV byte ptr [ESI],DL
004023f5  46                   INC ESI
004023f6  8a10                 MOV DL,byte ptr [EAX]
004023f8  40                   INC EAX
004023f9  0fb6da               MOVZX EBX,DL
004023fc  f683a167400004       TEST byte ptr [EBX + 0x4067a1],0x4
00402403  740c                 JZ 0x00402411
00402405  ff01                 INC dword ptr [ECX]
00402407  85f6                 TEST ESI,ESI
00402409  7405                 JZ 0x00402410
0040240b  8a18                 MOV BL,byte ptr [EAX]
0040240d  881e                 MOV byte ptr [ESI],BL
0040240f  46                   INC ESI
00402410  40                   INC EAX
00402411  80fa20               CMP DL,0x20
00402414  7409                 JZ 0x0040241f
00402416  84d2                 TEST DL,DL
00402418  7409                 JZ 0x00402423
0040241a  80fa09               CMP DL,0x9
0040241d  75cc                 JNZ 0x004023eb
0040241f  84d2                 TEST DL,DL
00402421  7503                 JNZ 0x00402426
00402423  48                   DEC EAX
00402424  eb08                 JMP 0x0040242e
00402426  85f6                 TEST ESI,ESI
00402428  7404                 JZ 0x0040242e
0040242a  8066ff00             AND byte ptr [ESI + -0x1],0x0
0040242e  83651800             AND dword ptr [EBP + 0x18],0x0
00402432  803800               CMP byte ptr [EAX],0x0
00402435  0f84e0000000         JZ 0x0040251b
0040243b  8a10                 MOV DL,byte ptr [EAX]
0040243d  80fa20               CMP DL,0x20
00402440  7405                 JZ 0x00402447
00402442  80fa09               CMP DL,0x9
00402445  7503                 JNZ 0x0040244a
00402447  40                   INC EAX
00402448  ebf1                 JMP 0x0040243b
0040244a  803800               CMP byte ptr [EAX],0x0
0040244d  0f84c8000000         JZ 0x0040251b
00402453  85ff                 TEST EDI,EDI
00402455  7408                 JZ 0x0040245f
00402457  8937                 MOV dword ptr [EDI],ESI
00402459  83c704               ADD EDI,0x4
0040245c  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040245f  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00402462  ff02                 INC dword ptr [EDX]
00402464  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
0040246b  33db                 XOR EBX,EBX
0040246d  80385c               CMP byte ptr [EAX],0x5c
00402470  7504                 JNZ 0x00402476
00402472  40                   INC EAX
00402473  43                   INC EBX
00402474  ebf7                 JMP 0x0040246d
00402476  803822               CMP byte ptr [EAX],0x22
00402479  752c                 JNZ 0x004024a7
0040247b  f6c301               TEST BL,0x1
0040247e  7525                 JNZ 0x004024a5
00402480  33ff                 XOR EDI,EDI
00402482  397d18               CMP dword ptr [EBP + 0x18],EDI
00402485  740d                 JZ 0x00402494
00402487  80780122             CMP byte ptr [EAX + 0x1],0x22
0040248b  8d5001               LEA EDX,[EAX + 0x1]
0040248e  7504                 JNZ 0x00402494
00402490  8bc2                 MOV EAX,EDX
00402492  eb03                 JMP 0x00402497
00402494  897d08               MOV dword ptr [EBP + 0x8],EDI
00402497  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040249a  33d2                 XOR EDX,EDX
0040249c  395518               CMP dword ptr [EBP + 0x18],EDX
0040249f  0f94c2               SETZ DL
004024a2  895518               MOV dword ptr [EBP + 0x18],EDX
004024a5  d1eb                 SHR EBX,0x1
004024a7  8bd3                 MOV EDX,EBX
004024a9  4b                   DEC EBX
004024aa  85d2                 TEST EDX,EDX
004024ac  740e                 JZ 0x004024bc
004024ae  43                   INC EBX
004024af  85f6                 TEST ESI,ESI
004024b1  7404                 JZ 0x004024b7
004024b3  c6065c               MOV byte ptr [ESI],0x5c
004024b6  46                   INC ESI
004024b7  ff01                 INC dword ptr [ECX]
004024b9  4b                   DEC EBX
004024ba  75f3                 JNZ 0x004024af
004024bc  8a10                 MOV DL,byte ptr [EAX]
004024be  84d2                 TEST DL,DL
004024c0  744a                 JZ 0x0040250c
004024c2  837d1800             CMP dword ptr [EBP + 0x18],0x0
004024c6  750a                 JNZ 0x004024d2
004024c8  80fa20               CMP DL,0x20
004024cb  743f                 JZ 0x0040250c
004024cd  80fa09               CMP DL,0x9
004024d0  743a                 JZ 0x0040250c
004024d2  837d0800             CMP dword ptr [EBP + 0x8],0x0
004024d6  742e                 JZ 0x00402506
004024d8  85f6                 TEST ESI,ESI
004024da  7419                 JZ 0x004024f5
004024dc  0fb6da               MOVZX EBX,DL
004024df  f683a167400004       TEST byte ptr [EBX + 0x4067a1],0x4
004024e6  7406                 JZ 0x004024ee
004024e8  8816                 MOV byte ptr [ESI],DL
004024ea  46                   INC ESI
004024eb  40                   INC EAX
004024ec  ff01                 INC dword ptr [ECX]
004024ee  8a10                 MOV DL,byte ptr [EAX]
004024f0  8816                 MOV byte ptr [ESI],DL
004024f2  46                   INC ESI
004024f3  eb0f                 JMP 0x00402504
004024f5  0fb6d2               MOVZX EDX,DL
004024f8  f682a167400004       TEST byte ptr [EDX + 0x4067a1],0x4
004024ff  7403                 JZ 0x00402504
00402501  40                   INC EAX
00402502  ff01                 INC dword ptr [ECX]
00402504  ff01                 INC dword ptr [ECX]
00402506  40                   INC EAX
00402507  e958ffffff           JMP 0x00402464
0040250c  85f6                 TEST ESI,ESI
0040250e  7404                 JZ 0x00402514
00402510  802600               AND byte ptr [ESI],0x0
00402513  46                   INC ESI
00402514  ff01                 INC dword ptr [ECX]
00402516  e917ffffff           JMP 0x00402432
0040251b  85ff                 TEST EDI,EDI
0040251d  7403                 JZ 0x00402522
0040251f  832700               AND dword ptr [EDI],0x0
00402522  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402525  5f                   POP EDI
00402526  5e                   POP ESI
00402527  5b                   POP EBX
00402528  ff00                 INC dword ptr [EAX]
0040252a  5d                   POP EBP
0040252b  c3                   RET

; ==== FUNCTION FUN_0040252c entry=0040252c sig=LPSTR __stdcall FUN_0040252c(void)
0040252c  51                   PUSH ECX
0040252d  51                   PUSH ECX
0040252e  a110664000           MOV EAX,[0x00406610]
00402533  53                   PUSH EBX
00402534  55                   PUSH EBP
00402535  8b2d48504000         MOV EBP,dword ptr [0x00405048]
0040253b  56                   PUSH ESI
0040253c  57                   PUSH EDI
0040253d  33db                 XOR EBX,EBX
0040253f  33f6                 XOR ESI,ESI
00402541  33ff                 XOR EDI,EDI
00402543  3bc3                 CMP EAX,EBX
00402545  7533                 JNZ 0x0040257a
00402547  ffd5                 CALL EBP
00402549  8bf0                 MOV ESI,EAX
0040254b  3bf3                 CMP ESI,EBX
0040254d  740c                 JZ 0x0040255b
0040254f  c7051066400001000000 MOV dword ptr [0x00406610],0x1
00402559  eb28                 JMP 0x00402583
0040255b  ff1544504000         CALL dword ptr [0x00405044]
00402561  8bf8                 MOV EDI,EAX
00402563  3bfb                 CMP EDI,EBX
00402565  0f84ea000000         JZ 0x00402655
0040256b  c7051066400002000000 MOV dword ptr [0x00406610],0x2
00402575  e98f000000           JMP 0x00402609
0040257a  83f801               CMP EAX,0x1
0040257d  0f8581000000         JNZ 0x00402604
00402583  3bf3                 CMP ESI,EBX
00402585  750c                 JNZ 0x00402593
00402587  ffd5                 CALL EBP
00402589  8bf0                 MOV ESI,EAX
0040258b  3bf3                 CMP ESI,EBX
0040258d  0f84c2000000         JZ 0x00402655
00402593  66391e               CMP word ptr [ESI],BX
00402596  8bc6                 MOV EAX,ESI
00402598  740e                 JZ 0x004025a8
0040259a  40                   INC EAX
0040259b  40                   INC EAX
0040259c  663918               CMP word ptr [EAX],BX
0040259f  75f9                 JNZ 0x0040259a
004025a1  40                   INC EAX
004025a2  40                   INC EAX
004025a3  663918               CMP word ptr [EAX],BX
004025a6  75f2                 JNZ 0x0040259a
004025a8  2bc6                 SUB EAX,ESI
004025aa  8b3d40504000         MOV EDI,dword ptr [0x00405040]
004025b0  d1f8                 SAR EAX,0x1
004025b2  53                   PUSH EBX
004025b3  53                   PUSH EBX
004025b4  40                   INC EAX
004025b5  53                   PUSH EBX
004025b6  53                   PUSH EBX
004025b7  50                   PUSH EAX
004025b8  56                   PUSH ESI
004025b9  53                   PUSH EBX
004025ba  53                   PUSH EBX
004025bb  89442434             MOV dword ptr [ESP + 0x34],EAX
004025bf  ffd7                 CALL EDI
004025c1  8be8                 MOV EBP,EAX
004025c3  3beb                 CMP EBP,EBX
004025c5  7432                 JZ 0x004025f9
004025c7  55                   PUSH EBP
004025c8  e8c30e0000           CALL 0x00403490
004025cd  3bc3                 CMP EAX,EBX
004025cf  59                   POP ECX
004025d0  89442410             MOV dword ptr [ESP + 0x10],EAX
004025d4  7423                 JZ 0x004025f9
004025d6  53                   PUSH EBX
004025d7  53                   PUSH EBX
004025d8  55                   PUSH EBP
004025d9  50                   PUSH EAX
004025da  ff742424             PUSH dword ptr [ESP + 0x24]
004025de  56                   PUSH ESI
004025df  53                   PUSH EBX
004025e0  53                   PUSH EBX
004025e1  ffd7                 CALL EDI
004025e3  85c0                 TEST EAX,EAX
004025e5  750e                 JNZ 0x004025f5
004025e7  ff742410             PUSH dword ptr [ESP + 0x10]
004025eb  e87e0d0000           CALL 0x0040336e
004025f0  59                   POP ECX
004025f1  895c2410             MOV dword ptr [ESP + 0x10],EBX
004025f5  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
004025f9  56                   PUSH ESI
004025fa  ff153c504000         CALL dword ptr [0x0040503c]
00402600  8bc3                 MOV EAX,EBX
00402602  eb53                 JMP 0x00402657
00402604  83f802               CMP EAX,0x2
00402607  754c                 JNZ 0x00402655
00402609  3bfb                 CMP EDI,EBX
0040260b  750c                 JNZ 0x00402619
0040260d  ff1544504000         CALL dword ptr [0x00405044]
00402613  8bf8                 MOV EDI,EAX
00402615  3bfb                 CMP EDI,EBX
00402617  743c                 JZ 0x00402655
00402619  381f                 CMP byte ptr [EDI],BL
0040261b  8bc7                 MOV EAX,EDI
0040261d  740a                 JZ 0x00402629
0040261f  40                   INC EAX
00402620  3818                 CMP byte ptr [EAX],BL
00402622  75fb                 JNZ 0x0040261f
00402624  40                   INC EAX
00402625  3818                 CMP byte ptr [EAX],BL
00402627  75f6                 JNZ 0x0040261f
00402629  2bc7                 SUB EAX,EDI
0040262b  40                   INC EAX
0040262c  8be8                 MOV EBP,EAX
0040262e  55                   PUSH EBP
0040262f  e85c0e0000           CALL 0x00403490
00402634  8bf0                 MOV ESI,EAX
00402636  59                   POP ECX
00402637  3bf3                 CMP ESI,EBX
00402639  7504                 JNZ 0x0040263f
0040263b  33f6                 XOR ESI,ESI
0040263d  eb0b                 JMP 0x0040264a
0040263f  55                   PUSH EBP
00402640  57                   PUSH EDI
00402641  56                   PUSH ESI
00402642  e8490f0000           CALL 0x00403590
00402647  83c40c               ADD ESP,0xc
0040264a  57                   PUSH EDI
0040264b  ff1538504000         CALL dword ptr [0x00405038]
00402651  8bc6                 MOV EAX,ESI
00402653  eb02                 JMP 0x00402657
00402655  33c0                 XOR EAX,EAX
00402657  5f                   POP EDI
00402658  5e                   POP ESI
00402659  5d                   POP EBP
0040265a  5b                   POP EBX
0040265b  59                   POP ECX
0040265c  59                   POP ECX
0040265d  c3                   RET

; ==== FUNCTION FUN_0040265e entry=0040265e sig=undefined __stdcall FUN_0040265e(void)
0040265e  83ec44               SUB ESP,0x44
00402661  53                   PUSH EBX
00402662  55                   PUSH EBP
00402663  56                   PUSH ESI
00402664  57                   PUSH EDI
00402665  6800010000           PUSH 0x100
0040266a  e8210e0000           CALL 0x00403490
0040266f  8bf0                 MOV ESI,EAX
00402671  59                   POP ECX
00402672  85f6                 TEST ESI,ESI
00402674  7508                 JNZ 0x0040267e
00402676  6a1b                 PUSH 0x1b
00402678  e88fefffff           CALL 0x0040160c
0040267d  59                   POP ECX
0040267e  8935c0684000         MOV dword ptr [0x004068c0],ESI
00402684  c705c069400020000000 MOV dword ptr [0x004069c0],0x20
0040268e  8d8600010000         LEA EAX,[ESI + 0x100]
00402694  3bf0                 CMP ESI,EAX
00402696  731a                 JNC 0x004026b2
00402698  80660400             AND byte ptr [ESI + 0x4],0x0
0040269c  830eff               OR dword ptr [ESI],0xffffffff
0040269f  c646050a             MOV byte ptr [ESI + 0x5],0xa
004026a3  a1c0684000           MOV EAX,[0x004068c0]
004026a8  83c608               ADD ESI,0x8
004026ab  0500010000           ADD EAX,0x100
004026b0  ebe2                 JMP 0x00402694
004026b2  8d442410             LEA EAX,[ESP + 0x10]
004026b6  50                   PUSH EAX
004026b7  ff1518504000         CALL dword ptr [0x00405018]
004026bd  66837c244200         CMP word ptr [ESP + 0x42],0x0
004026c3  0f84c5000000         JZ 0x0040278e
004026c9  8b442444             MOV EAX,dword ptr [ESP + 0x44]
004026cd  85c0                 TEST EAX,EAX
004026cf  0f84b9000000         JZ 0x0040278e
004026d5  8b30                 MOV ESI,dword ptr [EAX]
004026d7  8d6804               LEA EBP,[EAX + 0x4]
004026da  b800080000           MOV EAX,0x800
004026df  3bf0                 CMP ESI,EAX
004026e1  8d1c2e               LEA EBX,[ESI + EBP*0x1]
004026e4  7c02                 JL 0x004026e8
004026e6  8bf0                 MOV ESI,EAX
004026e8  3935c0694000         CMP dword ptr [0x004069c0],ESI
004026ee  7d52                 JGE 0x00402742
004026f0  bfc4684000           MOV EDI,0x4068c4
004026f5  6800010000           PUSH 0x100
004026fa  e8910d0000           CALL 0x00403490
004026ff  85c0                 TEST EAX,EAX
00402701  59                   POP ECX
00402702  7438                 JZ 0x0040273c
00402704  8305c069400020       ADD dword ptr [0x004069c0],0x20
0040270b  8907                 MOV dword ptr [EDI],EAX
0040270d  8d8800010000         LEA ECX,[EAX + 0x100]
00402713  3bc1                 CMP EAX,ECX
00402715  7318                 JNC 0x0040272f
00402717  80600400             AND byte ptr [EAX + 0x4],0x0
0040271b  8308ff               OR dword ptr [EAX],0xffffffff
0040271e  c640050a             MOV byte ptr [EAX + 0x5],0xa
00402722  8b0f                 MOV ECX,dword ptr [EDI]
00402724  83c008               ADD EAX,0x8
00402727  81c100010000         ADD ECX,0x100
0040272d  ebe4                 JMP 0x00402713
0040272f  83c704               ADD EDI,0x4
00402732  3935c0694000         CMP dword ptr [0x004069c0],ESI
00402738  7cbb                 JL 0x004026f5
0040273a  eb06                 JMP 0x00402742
0040273c  8b35c0694000         MOV ESI,dword ptr [0x004069c0]
00402742  33ff                 XOR EDI,EDI
00402744  85f6                 TEST ESI,ESI
00402746  7e46                 JLE 0x0040278e
00402748  8b03                 MOV EAX,dword ptr [EBX]
0040274a  83f8ff               CMP EAX,-0x1
0040274d  7436                 JZ 0x00402785
0040274f  8a4d00               MOV CL,byte ptr [EBP]
00402752  f6c101               TEST CL,0x1
00402755  742e                 JZ 0x00402785
00402757  f6c108               TEST CL,0x8
0040275a  750b                 JNZ 0x00402767
0040275c  50                   PUSH EAX
0040275d  ff1554504000         CALL dword ptr [0x00405054]
00402763  85c0                 TEST EAX,EAX
00402765  741e                 JZ 0x00402785
00402767  8bc7                 MOV EAX,EDI
00402769  8bcf                 MOV ECX,EDI
0040276b  c1f805               SAR EAX,0x5
0040276e  83e11f               AND ECX,0x1f
00402771  8b0485c0684000       MOV EAX,dword ptr [EAX*0x4 + 0x4068c0]
00402778  8d04c8               LEA EAX,[EAX + ECX*0x8]
0040277b  8b0b                 MOV ECX,dword ptr [EBX]
0040277d  8908                 MOV dword ptr [EAX],ECX
0040277f  8a4d00               MOV CL,byte ptr [EBP]
00402782  884804               MOV byte ptr [EAX + 0x4],CL
00402785  47                   INC EDI
00402786  45                   INC EBP
00402787  83c304               ADD EBX,0x4
0040278a  3bfe                 CMP EDI,ESI
0040278c  7cba                 JL 0x00402748
0040278e  33db                 XOR EBX,EBX
00402790  a1c0684000           MOV EAX,[0x004068c0]
00402795  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
00402799  8d34d8               LEA ESI,[EAX + EBX*0x8]
0040279c  754d                 JNZ 0x004027eb
0040279e  85db                 TEST EBX,EBX
004027a0  c6460481             MOV byte ptr [ESI + 0x4],0x81
004027a4  7505                 JNZ 0x004027ab
004027a6  6af6                 PUSH -0xa
004027a8  58                   POP EAX
004027a9  eb0a                 JMP 0x004027b5
004027ab  8bc3                 MOV EAX,EBX
004027ad  48                   DEC EAX
004027ae  f7d8                 NEG EAX
004027b0  1bc0                 SBB EAX,EAX
004027b2  83c0f5               ADD EAX,-0xb
004027b5  50                   PUSH EAX
004027b6  ff1550504000         CALL dword ptr [0x00405050]
004027bc  8bf8                 MOV EDI,EAX
004027be  83ffff               CMP EDI,-0x1
004027c1  7417                 JZ 0x004027da
004027c3  57                   PUSH EDI
004027c4  ff1554504000         CALL dword ptr [0x00405054]
004027ca  85c0                 TEST EAX,EAX
004027cc  740c                 JZ 0x004027da
004027ce  25ff000000           AND EAX,0xff
004027d3  893e                 MOV dword ptr [ESI],EDI
004027d5  83f802               CMP EAX,0x2
004027d8  7506                 JNZ 0x004027e0
004027da  804e0440             OR byte ptr [ESI + 0x4],0x40
004027de  eb0f                 JMP 0x004027ef
004027e0  83f803               CMP EAX,0x3
004027e3  750a                 JNZ 0x004027ef
004027e5  804e0408             OR byte ptr [ESI + 0x4],0x8
004027e9  eb04                 JMP 0x004027ef
004027eb  804e0480             OR byte ptr [ESI + 0x4],0x80
004027ef  43                   INC EBX
004027f0  83fb03               CMP EBX,0x3
004027f3  7c9b                 JL 0x00402790
004027f5  ff35c0694000         PUSH dword ptr [0x004069c0]
004027fb  ff154c504000         CALL dword ptr [0x0040504c]
00402801  5f                   POP EDI
00402802  5e                   POP ESI
00402803  5d                   POP EBP
00402804  5b                   POP EBX
00402805  83c444               ADD ESP,0x44
00402808  c3                   RET

; ==== FUNCTION FUN_00402809 entry=00402809 sig=undefined4 __cdecl FUN_00402809(int param_1)
00402809  33c0                 XOR EAX,EAX
0040280b  6a00                 PUSH 0x0
0040280d  39442408             CMP dword ptr [ESP + 0x8],EAX
00402811  6800100000           PUSH 0x1000
00402816  0f94c0               SETZ AL
00402819  50                   PUSH EAX
0040281a  ff1500504000         CALL dword ptr [0x00405000]
00402820  85c0                 TEST EAX,EAX
00402822  a3a8684000           MOV [0x004068a8],EAX
00402827  7415                 JZ 0x0040283e
00402829  e897100000           CALL 0x004038c5
0040282e  85c0                 TEST EAX,EAX
00402830  750f                 JNZ 0x00402841
00402832  ff35a8684000         PUSH dword ptr [0x004068a8]
00402838  ff1558504000         CALL dword ptr [0x00405058]
0040283e  33c0                 XOR EAX,EAX
00402840  c3                   RET
00402841  6a01                 PUSH 0x1
00402843  58                   POP EAX
00402844  c3                   RET
; undefined 11 bytes at 00402845

; ==== FUNCTION FUN_00402850 entry=00402850 sig=undefined FUN_00402850(void)
00402850  55                   PUSH EBP
00402851  8bec                 MOV EBP,ESP
00402853  83ec08               SUB ESP,0x8
00402856  53                   PUSH EBX
00402857  56                   PUSH ESI
00402858  57                   PUSH EDI
00402859  55                   PUSH EBP
0040285a  fc                   CLD
0040285b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040285e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402861  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402868  0f8582000000         JNZ 0x004028f0
0040286e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402871  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402874  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402877  8d45f8               LEA EAX,[EBP + -0x8]
0040287a  8943fc               MOV dword ptr [EBX + -0x4],EAX
0040287d  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00402880  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402883  83feff               CMP ESI,-0x1
00402886  7461                 JZ 0x004028e9
00402888  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040288b  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00402890  7445                 JZ 0x004028d7
00402892  56                   PUSH ESI
00402893  55                   PUSH EBP
00402894  8d6b10               LEA EBP,[EBX + 0x10]
00402897  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
0040289b  5d                   POP EBP
0040289c  5e                   POP ESI
0040289d  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004028a0  0bc0                 OR EAX,EAX
004028a2  7433                 JZ 0x004028d7
004028a4  783c                 JS 0x004028e2
004028a6  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004028a9  53                   PUSH EBX
004028aa  e879ebffff           CALL 0x00401428
004028af  83c404               ADD ESP,0x4
004028b2  8d6b10               LEA EBP,[EBX + 0x10]
004028b5  56                   PUSH ESI
004028b6  53                   PUSH EBX
004028b7  e8aeebffff           CALL 0x0040146a
004028bc  83c408               ADD ESP,0x8
004028bf  8d0c76               LEA ECX,[ESI + ESI*0x2]
004028c2  6a01                 PUSH 0x1
004028c4  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004028c8  e831ecffff           CALL 0x004014fe
004028cd  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004028d0  89430c               MOV dword ptr [EBX + 0xc],EAX
004028d3  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004028d7  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004028da  8d0c76               LEA ECX,[ESI + ESI*0x2]
004028dd  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
004028e0  eba1                 JMP 0x00402883
004028e2  b800000000           MOV EAX,0x0
004028e7  eb1c                 JMP 0x00402905
004028e9  b801000000           MOV EAX,0x1
004028ee  eb15                 JMP 0x00402905
004028f0  55                   PUSH EBP
004028f1  8d6b10               LEA EBP,[EBX + 0x10]
004028f4  6aff                 PUSH -0x1
004028f6  53                   PUSH EBX
004028f7  e86eebffff           CALL 0x0040146a
004028fc  83c408               ADD ESP,0x8
004028ff  5d                   POP EBP
00402900  b801000000           MOV EAX,0x1
00402905  5d                   POP EBP
00402906  5f                   POP EDI
00402907  5e                   POP ESI
00402908  5b                   POP EBX
00402909  8be5                 MOV ESP,EBP
0040290b  5d                   POP EBP
0040290c  c3                   RET

; ==== FUNCTION FUN_0040290d entry=0040290d sig=undefined __stdcall FUN_0040290d(int param_1)
0040290d  55                   PUSH EBP
0040290e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402912  8b29                 MOV EBP,dword ptr [ECX]
00402914  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00402917  50                   PUSH EAX
00402918  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040291b  50                   PUSH EAX
0040291c  e849ebffff           CALL 0x0040146a
00402921  83c408               ADD ESP,0x8
00402924  5d                   POP EBP
00402925  c20400               RET 0x4

; ==== FUNCTION FUN_00402928 entry=00402928 sig=undefined __stdcall FUN_00402928(void)
00402928  a1a8644000           MOV EAX,[0x004064a8]
0040292d  83f801               CMP EAX,0x1
00402930  740d                 JZ 0x0040293f
00402932  85c0                 TEST EAX,EAX
00402934  752a                 JNZ 0x00402960
00402936  833d4460400001       CMP dword ptr [0x00406044],0x1
0040293d  7521                 JNZ 0x00402960
0040293f  68fc000000           PUSH 0xfc
00402944  e818000000           CALL 0x00402961
00402949  a114664000           MOV EAX,[0x00406614]
0040294e  59                   POP ECX
0040294f  85c0                 TEST EAX,EAX
00402951  7402                 JZ 0x00402955
00402953  ffd0                 CALL EAX
00402955  68ff000000           PUSH 0xff
0040295a  e802000000           CALL 0x00402961
0040295f  59                   POP ECX
00402960  c3                   RET

; ==== FUNCTION FUN_00402961 entry=00402961 sig=undefined __cdecl FUN_00402961(DWORD param_1)
00402961  55                   PUSH EBP
00402962  8bec                 MOV EBP,ESP
00402964  81eca4010000         SUB ESP,0x1a4
0040296a  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040296d  33c9                 XOR ECX,ECX
0040296f  b8f0604000           MOV EAX,0x4060f0
00402974  3b10                 CMP EDX,dword ptr [EAX]
00402976  740b                 JZ 0x00402983
00402978  83c008               ADD EAX,0x8
0040297b  41                   INC ECX
0040297c  3d80614000           CMP EAX,0x406180
00402981  7cf1                 JL 0x00402974
00402983  56                   PUSH ESI
00402984  8bf1                 MOV ESI,ECX
00402986  c1e603               SHL ESI,0x3
00402989  3b96f0604000         CMP EDX,dword ptr [ESI + 0x4060f0]
0040298f  0f851c010000         JNZ 0x00402ab1
00402995  a1a8644000           MOV EAX,[0x004064a8]
0040299a  83f801               CMP EAX,0x1
0040299d  0f84e8000000         JZ 0x00402a8b
004029a3  85c0                 TEST EAX,EAX
004029a5  750d                 JNZ 0x004029b4
004029a7  833d4460400001       CMP dword ptr [0x00406044],0x1
004029ae  0f84d7000000         JZ 0x00402a8b
004029b4  81fafc000000         CMP EDX,0xfc
004029ba  0f84f1000000         JZ 0x00402ab1
004029c0  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004029c6  6804010000           PUSH 0x104
004029cb  50                   PUSH EAX
004029cc  6a00                 PUSH 0x0
004029ce  ff1534504000         CALL dword ptr [0x00405034]
004029d4  85c0                 TEST EAX,EAX
004029d6  7513                 JNZ 0x004029eb
004029d8  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004029de  68c8554000           PUSH 0x4055c8
004029e3  50                   PUSH EAX
004029e4  e8b7090000           CALL 0x004033a0
004029e9  59                   POP ECX
004029ea  59                   POP ECX
004029eb  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004029f1  57                   PUSH EDI
004029f2  50                   PUSH EAX
004029f3  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
004029f9  e8120b0000           CALL 0x00403510
004029fe  40                   INC EAX
004029ff  59                   POP ECX
00402a00  83f83c               CMP EAX,0x3c
00402a03  7629                 JBE 0x00402a2e
00402a05  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00402a0b  50                   PUSH EAX
00402a0c  e8ff0a0000           CALL 0x00403510
00402a11  8bf8                 MOV EDI,EAX
00402a13  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00402a19  83e83b               SUB EAX,0x3b
00402a1c  6a03                 PUSH 0x3
00402a1e  03f8                 ADD EDI,EAX
00402a20  68c4554000           PUSH 0x4055c4
00402a25  57                   PUSH EDI
00402a26  e875170000           CALL 0x004041a0
00402a2b  83c410               ADD ESP,0x10
00402a2e  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402a34  68a8554000           PUSH 0x4055a8
00402a39  50                   PUSH EAX
00402a3a  e861090000           CALL 0x004033a0
00402a3f  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402a45  57                   PUSH EDI
00402a46  50                   PUSH EAX
00402a47  e864090000           CALL 0x004033b0
00402a4c  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402a52  68a4554000           PUSH 0x4055a4
00402a57  50                   PUSH EAX
00402a58  e853090000           CALL 0x004033b0
00402a5d  ffb6f4604000         PUSH dword ptr [ESI + 0x4060f4]
00402a63  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402a69  50                   PUSH EAX
00402a6a  e841090000           CALL 0x004033b0
00402a6f  6810200100           PUSH 0x12010
00402a74  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00402a7a  687c554000           PUSH 0x40557c
00402a7f  50                   PUSH EAX
00402a80  e889160000           CALL 0x0040410e
00402a85  83c42c               ADD ESP,0x2c
00402a88  5f                   POP EDI
00402a89  eb26                 JMP 0x00402ab1
00402a8b  8d4508               LEA EAX,[EBP + 0x8]
00402a8e  8db6f4604000         LEA ESI,[ESI + 0x4060f4]
00402a94  6a00                 PUSH 0x0
00402a96  50                   PUSH EAX
00402a97  ff36                 PUSH dword ptr [ESI]
00402a99  e8720a0000           CALL 0x00403510
00402a9e  59                   POP ECX
00402a9f  50                   PUSH EAX
00402aa0  ff36                 PUSH dword ptr [ESI]
00402aa2  6af4                 PUSH -0xc
00402aa4  ff1550504000         CALL dword ptr [0x00405050]
00402aaa  50                   PUSH EAX
00402aab  ff1564504000         CALL dword ptr [0x00405064]
00402ab1  5e                   POP ESI
00402ab2  c9                   LEAVE
00402ab3  c3                   RET

; ==== FUNCTION FUN_00402ab4 entry=00402ab4 sig=int __stdcall FUN_00402ab4(int * param_1)
00402ab4  56                   PUSH ESI
00402ab5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402ab9  8b06                 MOV EAX,dword ptr [ESI]
00402abb  813863736de0         CMP dword ptr [EAX],0xe06d7363
00402ac1  7514                 JNZ 0x00402ad7
00402ac3  83781003             CMP dword ptr [EAX + 0x10],0x3
00402ac7  750e                 JNZ 0x00402ad7
00402ac9  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
00402ad0  7505                 JNZ 0x00402ad7
00402ad2  e9c5f3ffff           JMP 0x00401e9c
00402ad7  a118664000           MOV EAX,[0x00406618]
00402adc  85c0                 TEST EAX,EAX
00402ade  7414                 JZ 0x00402af4
00402ae0  50                   PUSH EAX
00402ae1  e86a000000           CALL 0x00402b50
00402ae6  85c0                 TEST EAX,EAX
00402ae8  59                   POP ECX
00402ae9  7409                 JZ 0x00402af4
00402aeb  56                   PUSH ESI
00402aec  ff1518664000         CALL dword ptr [0x00406618]
00402af2  eb02                 JMP 0x00402af6
00402af4  33c0                 XOR EAX,EAX
00402af6  5e                   POP ESI
00402af7  c20400               RET 0x4

; ==== FUNCTION FUN_00402afa entry=00402afa sig=undefined FUN_00402afa(void)
00402afa  68b42a4000           PUSH 0x402ab4
00402aff  ff1568504000         CALL dword ptr [0x00405068]
00402b05  a318664000           MOV [0x00406618],EAX
00402b0a  c3                   RET

; ==== FUNCTION FUN_00402b0b entry=00402b0b sig=undefined FUN_00402b0b(void)
00402b0b  ff3518664000         PUSH dword ptr [0x00406618]
00402b11  ff1568504000         CALL dword ptr [0x00405068]
00402b17  c3                   RET

; ==== FUNCTION FUN_00402b18 entry=00402b18 sig=bool __cdecl FUN_00402b18(void * param_1, UINT_PTR param_2)
00402b18  56                   PUSH ESI
00402b19  6a01                 PUSH 0x1
00402b1b  5e                   POP ESI
00402b1c  ff74240c             PUSH dword ptr [ESP + 0xc]
00402b20  ff74240c             PUSH dword ptr [ESP + 0xc]
00402b24  ff156c504000         CALL dword ptr [0x0040506c]
00402b2a  85c0                 TEST EAX,EAX
00402b2c  7402                 JZ 0x00402b30
00402b2e  33f6                 XOR ESI,ESI
00402b30  8bc6                 MOV EAX,ESI
00402b32  5e                   POP ESI
00402b33  c3                   RET

; ==== FUNCTION FUN_00402b34 entry=00402b34 sig=bool __cdecl FUN_00402b34(LPVOID param_1, UINT_PTR param_2)
00402b34  56                   PUSH ESI
00402b35  6a01                 PUSH 0x1
00402b37  5e                   POP ESI
00402b38  ff74240c             PUSH dword ptr [ESP + 0xc]
00402b3c  ff74240c             PUSH dword ptr [ESP + 0xc]
00402b40  ff1570504000         CALL dword ptr [0x00405070]
00402b46  85c0                 TEST EAX,EAX
00402b48  7402                 JZ 0x00402b4c
00402b4a  33f6                 XOR ESI,ESI
00402b4c  8bc6                 MOV EAX,ESI
00402b4e  5e                   POP ESI
00402b4f  c3                   RET

; ==== FUNCTION FUN_00402b50 entry=00402b50 sig=bool __cdecl FUN_00402b50(FARPROC param_1)
00402b50  56                   PUSH ESI
00402b51  6a01                 PUSH 0x1
00402b53  5e                   POP ESI
00402b54  ff742408             PUSH dword ptr [ESP + 0x8]
00402b58  ff1574504000         CALL dword ptr [0x00405074]
00402b5e  85c0                 TEST EAX,EAX
00402b60  7402                 JZ 0x00402b64
00402b62  33f6                 XOR ESI,ESI
00402b64  8bc6                 MOV EAX,ESI
00402b66  5e                   POP ESI
00402b67  c3                   RET
; undefined 8 bytes at 00402b68

; ==== FUNCTION _strcmp entry=00402b70 sig=int __cdecl _strcmp(char * _Str1, char * _Str2)
00402b70  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402b74  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402b78  f7c203000000         TEST EDX,0x3
00402b7e  753c                 JNZ 0x00402bbc
00402b80  8b02                 MOV EAX,dword ptr [EDX]
00402b82  3a01                 CMP AL,byte ptr [ECX]
00402b84  752e                 JNZ 0x00402bb4
00402b86  0ac0                 OR AL,AL
00402b88  7426                 JZ 0x00402bb0
00402b8a  3a6101               CMP AH,byte ptr [ECX + 0x1]
00402b8d  7525                 JNZ 0x00402bb4
00402b8f  0ae4                 OR AH,AH
00402b91  741d                 JZ 0x00402bb0
00402b93  c1e810               SHR EAX,0x10
00402b96  3a4102               CMP AL,byte ptr [ECX + 0x2]
00402b99  7519                 JNZ 0x00402bb4
00402b9b  0ac0                 OR AL,AL
00402b9d  7411                 JZ 0x00402bb0
00402b9f  3a6103               CMP AH,byte ptr [ECX + 0x3]
00402ba2  7510                 JNZ 0x00402bb4
00402ba4  83c104               ADD ECX,0x4
00402ba7  83c204               ADD EDX,0x4
00402baa  0ae4                 OR AH,AH
00402bac  75d2                 JNZ 0x00402b80
00402bae  8bff                 MOV EDI,EDI
00402bb0  33c0                 XOR EAX,EAX
00402bb2  c3                   RET
; undefined 1 bytes at 00402bb3
00402bb4  1bc0                 SBB EAX,EAX
00402bb6  d1e0                 SHL EAX,0x1
00402bb8  40                   INC EAX
00402bb9  c3                   RET

; ==== FUNCTION FUN_00402bba entry=00402bba sig=undefined FUN_00402bba(void)
00402bba  8bff                 MOV EDI,EDI
00402bbc  f7c201000000         TEST EDX,0x1
00402bc2  7414                 JZ 0x00402bd8
00402bc4  8a02                 MOV AL,byte ptr [EDX]
00402bc6  42                   INC EDX
00402bc7  3a01                 CMP AL,byte ptr [ECX]
00402bc9  75e9                 JNZ 0x00402bb4
00402bcb  41                   INC ECX
00402bcc  0ac0                 OR AL,AL
00402bce  74e0                 JZ 0x00402bb0
00402bd0  f7c202000000         TEST EDX,0x2
00402bd6  74a8                 JZ 0x00402b80
00402bd8  668b02               MOV AX,word ptr [EDX]
00402bdb  83c202               ADD EDX,0x2
00402bde  3a01                 CMP AL,byte ptr [ECX]
00402be0  75d2                 JNZ 0x00402bb4
00402be2  0ac0                 OR AL,AL
00402be4  74ca                 JZ 0x00402bb0
00402be6  3a6101               CMP AH,byte ptr [ECX + 0x1]
00402be9  75c9                 JNZ 0x00402bb4
00402beb  0ae4                 OR AH,AH
00402bed  74c1                 JZ 0x00402bb0
00402bef  83c102               ADD ECX,0x2
00402bf2  eb8c                 JMP 0x00402b80
; undefined 12 bytes at 00402bf4

; ==== FUNCTION FUN_00402c00 entry=00402c00 sig=undefined4 * __cdecl FUN_00402c00(undefined4 * param_1, undefined4 * param_2, uint param_3)
00402c00  55                   PUSH EBP
00402c01  8bec                 MOV EBP,ESP
00402c03  57                   PUSH EDI
00402c04  56                   PUSH ESI
00402c05  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00402c08  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00402c0b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00402c0e  8bc1                 MOV EAX,ECX
00402c10  8bd1                 MOV EDX,ECX
00402c12  03c6                 ADD EAX,ESI
00402c14  3bfe                 CMP EDI,ESI
00402c16  7608                 JBE 0x00402c20
00402c18  3bf8                 CMP EDI,EAX
00402c1a  0f8278010000         JC 0x00402d98
00402c20  f7c703000000         TEST EDI,0x3
00402c26  7514                 JNZ 0x00402c3c
00402c28  c1e902               SHR ECX,0x2
00402c2b  83e203               AND EDX,0x3
00402c2e  83f908               CMP ECX,0x8
00402c31  7229                 JC 0x00402c5c
00402c33  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402c35::switchD:
00402c35  ff2495482d4000       JMP dword ptr [EDX*0x4 + 0x402d48]
00402c3c  8bc7                 MOV EAX,EDI
00402c3e  ba03000000           MOV EDX,0x3
00402c43  83e904               SUB ECX,0x4
00402c46  720c                 JC 0x00402c54
switchD_00402c54::default:
00402c48  83e003               AND EAX,0x3
00402c4b  03c8                 ADD ECX,EAX
switchD_00402c4d::switchD:
00402c4d  ff2485602c4000       JMP dword ptr [EAX*0x4 + 0x402c60]
switchD_00402c54::switchD:
00402c54  ff248d582d4000       JMP dword ptr [ECX*0x4 + 0x402d58]
; undefined 1 bytes at 00402c5b
switchD_00402c5c::switchD:
00402c5c  ff248ddc2c4000       JMP dword ptr [ECX*0x4 + 0x402cdc]
; undefined 1 bytes at 00402c63
switchD_00402c4d::switchdataD_00402c64:
00402c64  addr 00402c70
00402c68  addr 00402c9c
00402c6c  addr 00402cc0
switchD_00402c4d::caseD_1:
00402c70  23d1                 AND EDX,ECX
00402c72  8a06                 MOV AL,byte ptr [ESI]
00402c74  8807                 MOV byte ptr [EDI],AL
00402c76  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402c79  884701               MOV byte ptr [EDI + 0x1],AL
00402c7c  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402c7f  c1e902               SHR ECX,0x2
00402c82  884702               MOV byte ptr [EDI + 0x2],AL
00402c85  83c603               ADD ESI,0x3
00402c88  83c703               ADD EDI,0x3
00402c8b  83f908               CMP ECX,0x8
00402c8e  72cc                 JC 0x00402c5c
00402c90  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402c92::switchD:
00402c92  ff2495482d4000       JMP dword ptr [EDX*0x4 + 0x402d48]

; ==== FUNCTION FUN_00402c99 entry=00402c99 sig=undefined FUN_00402c99(void)
00402c99  8d4900               LEA ECX,[ECX]
switchD_00402c4d::caseD_2:
00402c9c  23d1                 AND EDX,ECX
00402c9e  8a06                 MOV AL,byte ptr [ESI]
00402ca0  8807                 MOV byte ptr [EDI],AL
00402ca2  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402ca5  c1e902               SHR ECX,0x2
00402ca8  884701               MOV byte ptr [EDI + 0x1],AL
00402cab  83c602               ADD ESI,0x2
00402cae  83c702               ADD EDI,0x2
00402cb1  83f908               CMP ECX,0x8
00402cb4  72a6                 JC 0x00402c5c
00402cb6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402cb8::switchD:
00402cb8  ff2495482d4000       JMP dword ptr [EDX*0x4 + 0x402d48]
; undefined 1 bytes at 00402cbf

; ==== FUNCTION switchD_00402c4d::caseD_3 entry=00402cc0 sig=undefined caseD_3(void)
00402cc0  23d1                 AND EDX,ECX
00402cc2  8a06                 MOV AL,byte ptr [ESI]
00402cc4  8807                 MOV byte ptr [EDI],AL
00402cc6  46                   INC ESI
00402cc7  c1e902               SHR ECX,0x2
00402cca  47                   INC EDI
00402ccb  83f908               CMP ECX,0x8
00402cce  728c                 JC 0x00402c5c
00402cd0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00402cd2::switchD:
00402cd2  ff2495482d4000       JMP dword ptr [EDX*0x4 + 0x402d48]

; ==== FUNCTION FUN_00402cd9 entry=00402cd9 sig=undefined FUN_00402cd9(void)
00402cd9  8d4900               LEA ECX,[ECX]
switchD_00402c5c::switchdataD_00402cdc:
00402cdc  addr 00402d3f
00402ce0  addr 00402d2c
00402ce4  addr 00402d24
00402ce8  addr 00402d1c
00402cec  addr 00402d14
00402cf0  addr 00402d0c
00402cf4  addr 00402d04
00402cf8  addr 00402cfc
switchD_00402c5c::caseD_7:
00402cfc  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00402d00  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_00402c5c::caseD_6:
00402d04  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00402d08  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_00402c5c::caseD_5:
00402d0c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00402d10  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_00402c5c::caseD_4:
00402d14  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00402d18  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_00402c5c::caseD_3:
00402d1c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00402d20  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_00402c5c::caseD_2:
00402d24  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00402d28  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_00402c5c::caseD_1:
00402d2c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00402d30  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00402d34  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00402d3b  03f0                 ADD ESI,EAX
00402d3d  03f8                 ADD EDI,EAX
switchD_00402c5c::caseD_0:
00402d3f  ff2495482d4000       JMP dword ptr [EDX*0x4 + 0x402d48]

; ==== FUNCTION FUN_00402d46 entry=00402d46 sig=undefined FUN_00402d46(void)
00402d46  8bff                 MOV EDI,EDI
switchD_00402c35::switchdataD_00402d48:
00402d48  addr 00402d58
00402d4c  addr 00402d60
00402d50  addr 00402d6c
00402d54  addr 00402d80
switchD_00402c35::caseD_0:
00402d58  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d5b  5e                   POP ESI
00402d5c  5f                   POP EDI
00402d5d  c9                   LEAVE
00402d5e  c3                   RET
; undefined 1 bytes at 00402d5f
switchD_00402c35::caseD_1:
00402d60  8a06                 MOV AL,byte ptr [ESI]
00402d62  8807                 MOV byte ptr [EDI],AL
00402d64  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d67  5e                   POP ESI
00402d68  5f                   POP EDI
00402d69  c9                   LEAVE
00402d6a  c3                   RET
; undefined 1 bytes at 00402d6b
switchD_00402c35::caseD_2:
00402d6c  8a06                 MOV AL,byte ptr [ESI]
00402d6e  8807                 MOV byte ptr [EDI],AL
00402d70  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402d73  884701               MOV byte ptr [EDI + 0x1],AL
00402d76  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d79  5e                   POP ESI
00402d7a  5f                   POP EDI
00402d7b  c9                   LEAVE
00402d7c  c3                   RET

; ==== FUNCTION FUN_00402d7d entry=00402d7d sig=undefined FUN_00402d7d(void)
00402d7d  8d4900               LEA ECX,[ECX]
switchD_00402c35::caseD_3:
00402d80  8a06                 MOV AL,byte ptr [ESI]
00402d82  8807                 MOV byte ptr [EDI],AL
00402d84  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402d87  884701               MOV byte ptr [EDI + 0x1],AL
00402d8a  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402d8d  884702               MOV byte ptr [EDI + 0x2],AL
00402d90  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d93  5e                   POP ESI
00402d94  5f                   POP EDI
00402d95  c9                   LEAVE
00402d96  c3                   RET
; undefined 1 bytes at 00402d97
00402d98  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
00402d9c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00402da0  f7c703000000         TEST EDI,0x3
00402da6  7524                 JNZ 0x00402dcc
00402da8  c1e902               SHR ECX,0x2
00402dab  83e203               AND EDX,0x3
00402dae  83f908               CMP ECX,0x8
00402db1  720d                 JC 0x00402dc0
00402db3  fd                   STD
00402db4  f3a5                 MOVSD.REP ES:EDI,ESI
00402db6  fc                   CLD
switchD_00402db7::switchD:
00402db7  ff2495e02e4000       JMP dword ptr [EDX*0x4 + 0x402ee0]

; ==== FUNCTION FUN_00402dbe entry=00402dbe sig=undefined FUN_00402dbe(void)
00402dbe  8bff                 MOV EDI,EDI
00402dc0  f7d9                 NEG ECX
switchD_00402dc2::switchD:
00402dc2  ff248d902e4000       JMP dword ptr [ECX*0x4 + 0x402e90]

; ==== FUNCTION FUN_00402dc9 entry=00402dc9 sig=undefined FUN_00402dc9(void)
00402dc9  8d4900               LEA ECX,[ECX]
00402dcc  8bc7                 MOV EAX,EDI
00402dce  ba03000000           MOV EDX,0x3
00402dd3  83f904               CMP ECX,0x4
00402dd6  720c                 JC 0x00402de4
switchD_00402de4::default:
00402dd8  83e003               AND EAX,0x3
00402ddb  2bc8                 SUB ECX,EAX
switchD_00402ddd::switchD:
00402ddd  ff2485e82d4000       JMP dword ptr [EAX*0x4 + 0x402de8]
switchD_00402de4::switchD:
00402de4  ff248de02e4000       JMP dword ptr [ECX*0x4 + 0x402ee0]
; undefined 1 bytes at 00402deb
switchD_00402ddd::switchdataD_00402dec:
00402dec  addr 00402df8
00402df0  addr 00402e18
00402df4  addr 00402e40
switchD_00402ddd::caseD_1:
00402df8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402dfb  23d1                 AND EDX,ECX
00402dfd  884703               MOV byte ptr [EDI + 0x3],AL
00402e00  4e                   DEC ESI
00402e01  c1e902               SHR ECX,0x2
00402e04  4f                   DEC EDI
00402e05  83f908               CMP ECX,0x8
00402e08  72b6                 JC 0x00402dc0
00402e0a  fd                   STD
00402e0b  f3a5                 MOVSD.REP ES:EDI,ESI
00402e0d  fc                   CLD
switchD_00402e0e::switchD:
00402e0e  ff2495e02e4000       JMP dword ptr [EDX*0x4 + 0x402ee0]

; ==== FUNCTION FUN_00402e15 entry=00402e15 sig=undefined FUN_00402e15(void)
00402e15  8d4900               LEA ECX,[ECX]
switchD_00402ddd::caseD_2:
00402e18  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402e1b  23d1                 AND EDX,ECX
00402e1d  884703               MOV byte ptr [EDI + 0x3],AL
00402e20  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402e23  c1e902               SHR ECX,0x2
00402e26  884702               MOV byte ptr [EDI + 0x2],AL
00402e29  83ee02               SUB ESI,0x2
00402e2c  83ef02               SUB EDI,0x2
00402e2f  83f908               CMP ECX,0x8
00402e32  728c                 JC 0x00402dc0
00402e34  fd                   STD
00402e35  f3a5                 MOVSD.REP ES:EDI,ESI
00402e37  fc                   CLD
switchD_00402e38::switchD:
00402e38  ff2495e02e4000       JMP dword ptr [EDX*0x4 + 0x402ee0]
; undefined 1 bytes at 00402e3f

; ==== FUNCTION switchD_00402ddd::caseD_3 entry=00402e40 sig=undefined caseD_3(void)
00402e40  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402e43  23d1                 AND EDX,ECX
00402e45  884703               MOV byte ptr [EDI + 0x3],AL
00402e48  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402e4b  884702               MOV byte ptr [EDI + 0x2],AL
00402e4e  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402e51  c1e902               SHR ECX,0x2
00402e54  884701               MOV byte ptr [EDI + 0x1],AL
00402e57  83ee03               SUB ESI,0x3
00402e5a  83ef03               SUB EDI,0x3
00402e5d  83f908               CMP ECX,0x8
00402e60  0f825affffff         JC 0x00402dc0
00402e66  fd                   STD
00402e67  f3a5                 MOVSD.REP ES:EDI,ESI
00402e69  fc                   CLD
switchD_00402e6a::switchD:
00402e6a  ff2495e02e4000       JMP dword ptr [EDX*0x4 + 0x402ee0]

; ==== FUNCTION FUN_00402e71 entry=00402e71 sig=undefined FUN_00402e71(void)
00402e71  8d4900               LEA ECX,[ECX]
switchD_00402dc2::switchdataD_00402e74:
00402e74  addr 00402e94
00402e78  addr 00402e9c
00402e7c  addr 00402ea4
00402e80  addr 00402eac
00402e84  addr 00402eb4
00402e88  addr 00402ebc
00402e8c  addr 00402ec4
00402e90  addr 00402ed7
switchD_00402dc2::caseD_7:
00402e94  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00402e98  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00402dc2::caseD_6:
00402e9c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00402ea0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00402dc2::caseD_5:
00402ea4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00402ea8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00402dc2::caseD_4:
00402eac  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00402eb0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00402dc2::caseD_3:
00402eb4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00402eb8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00402dc2::caseD_2:
00402ebc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00402ec0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00402dc2::caseD_1:
00402ec4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00402ec8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
00402ecc  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00402ed3  03f0                 ADD ESI,EAX
00402ed5  03f8                 ADD EDI,EAX
switchD_00402dc2::caseD_0:
00402ed7  ff2495e02e4000       JMP dword ptr [EDX*0x4 + 0x402ee0]

; ==== FUNCTION FUN_00402ede entry=00402ede sig=undefined FUN_00402ede(void)
00402ede  8bff                 MOV EDI,EDI
switchD_00402db7::switchdataD_00402ee0:
00402ee0  addr 00402ef0
00402ee4  addr 00402ef8
00402ee8  addr 00402f08
00402eec  addr 00402f1c
switchD_00402db7::caseD_0:
00402ef0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402ef3  5e                   POP ESI
00402ef4  5f                   POP EDI
00402ef5  c9                   LEAVE
00402ef6  c3                   RET
; undefined 1 bytes at 00402ef7
switchD_00402db7::caseD_1:
00402ef8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402efb  884703               MOV byte ptr [EDI + 0x3],AL
00402efe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402f01  5e                   POP ESI
00402f02  5f                   POP EDI
00402f03  c9                   LEAVE
00402f04  c3                   RET

; ==== FUNCTION FUN_00402f05 entry=00402f05 sig=undefined FUN_00402f05(void)
00402f05  8d4900               LEA ECX,[ECX]
switchD_00402db7::caseD_2:
00402f08  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402f0b  884703               MOV byte ptr [EDI + 0x3],AL
00402f0e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402f11  884702               MOV byte ptr [EDI + 0x2],AL
00402f14  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402f17  5e                   POP ESI
00402f18  5f                   POP EDI
00402f19  c9                   LEAVE
00402f1a  c3                   RET
; undefined 1 bytes at 00402f1b
switchD_00402db7::caseD_3:
00402f1c  8a4603               MOV AL,byte ptr [ESI + 0x3]
00402f1f  884703               MOV byte ptr [EDI + 0x3],AL
00402f22  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402f25  884702               MOV byte ptr [EDI + 0x2],AL
00402f28  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402f2b  884701               MOV byte ptr [EDI + 0x1],AL
00402f2e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402f31  5e                   POP ESI
00402f32  5f                   POP EDI
00402f33  c9                   LEAVE
00402f34  c3                   RET

; ==== FUNCTION FUN_00402f35 entry=00402f35 sig=undefined __stdcall FUN_00402f35(void)
00402f35  6a0a                 PUSH 0xa
00402f37  e825faffff           CALL 0x00402961
00402f3c  6a16                 PUSH 0x16
00402f3e  e85b130000           CALL 0x0040429e
00402f43  59                   POP ECX
00402f44  59                   POP ECX
00402f45  6a03                 PUSH 0x3
00402f47  e83af0ffff           CALL 0x00401f86

; ==== FUNCTION FUN_00402f4c entry=00402f4c sig=undefined __cdecl FUN_00402f4c(byte param_1)
00402f4c  6a04                 PUSH 0x4
00402f4e  6a00                 PUSH 0x0
00402f50  ff74240c             PUSH dword ptr [ESP + 0xc]
00402f54  e804000000           CALL 0x00402f5d
00402f59  83c40c               ADD ESP,0xc
00402f5c  c3                   RET

; ==== FUNCTION FUN_00402f5d entry=00402f5d sig=undefined4 __cdecl FUN_00402f5d(byte param_1, uint param_2, byte param_3)
00402f5d  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
00402f62  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00402f66  8488a1674000         TEST byte ptr [EAX + 0x4067a1],CL
00402f6c  751c                 JNZ 0x00402f8a
00402f6e  837c240800           CMP dword ptr [ESP + 0x8],0x0
00402f73  740e                 JZ 0x00402f83
00402f75  0fb704459a624000     MOVZX EAX,word ptr [EAX*0x2 + 0x40629a]
00402f7d  23442408             AND EAX,dword ptr [ESP + 0x8]
00402f81  eb02                 JMP 0x00402f85
00402f83  33c0                 XOR EAX,EAX
00402f85  85c0                 TEST EAX,EAX
00402f87  7501                 JNZ 0x00402f8a
00402f89  c3                   RET
00402f8a  6a01                 PUSH 0x1
00402f8c  58                   POP EAX
00402f8d  c3                   RET

; ==== FUNCTION FUN_00402f8e entry=00402f8e sig=undefined4 __cdecl FUN_00402f8e(int param_1)
00402f8e  55                   PUSH EBP
00402f8f  8bec                 MOV EBP,ESP
00402f91  83ec18               SUB ESP,0x18
00402f94  53                   PUSH EBX
00402f95  56                   PUSH ESI
00402f96  57                   PUSH EDI
00402f97  ff7508               PUSH dword ptr [EBP + 0x8]
00402f9a  e888010000           CALL 0x00403127
00402f9f  8bf0                 MOV ESI,EAX
00402fa1  59                   POP ECX
00402fa2  3b3588664000         CMP ESI,dword ptr [0x00406688]
00402fa8  897508               MOV dword ptr [EBP + 0x8],ESI
00402fab  0f846a010000         JZ 0x0040311b
00402fb1  33db                 XOR EBX,EBX
00402fb3  3bf3                 CMP ESI,EBX
00402fb5  0f8456010000         JZ 0x00403111
00402fbb  33d2                 XOR EDX,EDX
00402fbd  b888614000           MOV EAX,0x406188
00402fc2  3930                 CMP dword ptr [EAX],ESI
00402fc4  7472                 JZ 0x00403038
00402fc6  83c030               ADD EAX,0x30
00402fc9  42                   INC EDX
00402fca  3d78624000           CMP EAX,0x406278
00402fcf  7cf1                 JL 0x00402fc2
00402fd1  8d45e8               LEA EAX,[EBP + -0x18]
00402fd4  50                   PUSH EAX
00402fd5  56                   PUSH ESI
00402fd6  ff1578504000         CALL dword ptr [0x00405078]
00402fdc  83f801               CMP EAX,0x1
00402fdf  0f8524010000         JNZ 0x00403109
00402fe5  6a40                 PUSH 0x40
00402fe7  33c0                 XOR EAX,EAX
00402fe9  59                   POP ECX
00402fea  bfa0674000           MOV EDI,0x4067a0
00402fef  837de801             CMP dword ptr [EBP + -0x18],0x1
00402ff3  893588664000         MOV dword ptr [0x00406688],ESI
00402ff9  f3ab                 STOSD.REP ES:EDI
00402ffb  aa                   STOSB ES:EDI
00402ffc  891da4684000         MOV dword ptr [0x004068a4],EBX
00403002  0f86ef000000         JBE 0x004030f7
00403008  807dee00             CMP byte ptr [EBP + -0x12],0x0
0040300c  0f84bb000000         JZ 0x004030cd
00403012  8d4def               LEA ECX,[EBP + -0x11]
00403015  8a11                 MOV DL,byte ptr [ECX]
00403017  84d2                 TEST DL,DL
00403019  0f84ae000000         JZ 0x004030cd
0040301f  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
00403023  0fb6d2               MOVZX EDX,DL
00403026  3bc2                 CMP EAX,EDX
00403028  0f8793000000         JA 0x004030c1
0040302e  8088a167400004       OR byte ptr [EAX + 0x4067a1],0x4
00403035  40                   INC EAX
00403036  ebee                 JMP 0x00403026
00403038  6a40                 PUSH 0x40
0040303a  33c0                 XOR EAX,EAX
0040303c  59                   POP ECX
0040303d  bfa0674000           MOV EDI,0x4067a0
00403042  f3ab                 STOSD.REP ES:EDI
00403044  8d3452               LEA ESI,[EDX + EDX*0x2]
00403047  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040304a  c1e604               SHL ESI,0x4
0040304d  aa                   STOSB ES:EDI
0040304e  8d9e98614000         LEA EBX,[ESI + 0x406198]
00403054  803b00               CMP byte ptr [EBX],0x0
00403057  8bcb                 MOV ECX,EBX
00403059  742c                 JZ 0x00403087
0040305b  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040305e  84d2                 TEST DL,DL
00403060  7425                 JZ 0x00403087
00403062  0fb601               MOVZX EAX,byte ptr [ECX]
00403065  0fb6fa               MOVZX EDI,DL
00403068  3bc7                 CMP EAX,EDI
0040306a  7714                 JA 0x00403080
0040306c  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040306f  8a9280614000         MOV DL,byte ptr [EDX + 0x406180]
00403075  0890a1674000         OR byte ptr [EAX + 0x4067a1],DL
0040307b  40                   INC EAX
0040307c  3bc7                 CMP EAX,EDI
0040307e  76f5                 JBE 0x00403075
00403080  41                   INC ECX
00403081  41                   INC ECX
00403082  803900               CMP byte ptr [ECX],0x0
00403085  75d4                 JNZ 0x0040305b
00403087  ff45fc               INC dword ptr [EBP + -0x4]
0040308a  83c308               ADD EBX,0x8
0040308d  837dfc04             CMP dword ptr [EBP + -0x4],0x4
00403091  72c1                 JC 0x00403054
00403093  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403096  c7059c66400001000000 MOV dword ptr [0x0040669c],0x1
004030a0  50                   PUSH EAX
004030a1  a388664000           MOV [0x00406688],EAX
004030a6  e8c6000000           CALL 0x00403171
004030ab  8db68c614000         LEA ESI,[ESI + 0x40618c]
004030b1  bf90664000           MOV EDI,0x406690
004030b6  a5                   MOVSD ES:EDI,ESI
004030b7  a5                   MOVSD ES:EDI,ESI
004030b8  59                   POP ECX
004030b9  a3a4684000           MOV [0x004068a4],EAX
004030be  a5                   MOVSD ES:EDI,ESI
004030bf  eb55                 JMP 0x00403116
004030c1  41                   INC ECX
004030c2  41                   INC ECX
004030c3  8079ff00             CMP byte ptr [ECX + -0x1],0x0
004030c7  0f8548ffffff         JNZ 0x00403015
004030cd  6a01                 PUSH 0x1
004030cf  58                   POP EAX
004030d0  8088a167400008       OR byte ptr [EAX + 0x4067a1],0x8
004030d7  40                   INC EAX
004030d8  3dff000000           CMP EAX,0xff
004030dd  72f1                 JC 0x004030d0
004030df  56                   PUSH ESI
004030e0  e88c000000           CALL 0x00403171
004030e5  59                   POP ECX
004030e6  a3a4684000           MOV [0x004068a4],EAX
004030eb  c7059c66400001000000 MOV dword ptr [0x0040669c],0x1
004030f5  eb06                 JMP 0x004030fd
004030f7  891d9c664000         MOV dword ptr [0x0040669c],EBX
004030fd  33c0                 XOR EAX,EAX
004030ff  bf90664000           MOV EDI,0x406690
00403104  ab                   STOSD ES:EDI
00403105  ab                   STOSD ES:EDI
00403106  ab                   STOSD ES:EDI
00403107  eb0d                 JMP 0x00403116
00403109  391d1c664000         CMP dword ptr [0x0040661c],EBX
0040310f  740e                 JZ 0x0040311f
00403111  e88e000000           CALL 0x004031a4
00403116  e8b2000000           CALL 0x004031cd
0040311b  33c0                 XOR EAX,EAX
0040311d  eb03                 JMP 0x00403122
0040311f  83c8ff               OR EAX,0xffffffff
00403122  5f                   POP EDI
00403123  5e                   POP ESI
00403124  5b                   POP EBX
00403125  c9                   LEAVE
00403126  c3                   RET

; ==== FUNCTION FUN_00403127 entry=00403127 sig=int __cdecl FUN_00403127(int param_1)
00403127  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040312b  83251c66400000       AND dword ptr [0x0040661c],0x0
00403132  83f8fe               CMP EAX,-0x2
00403135  7510                 JNZ 0x00403147
00403137  c7051c66400001000000 MOV dword ptr [0x0040661c],0x1
00403141  ff255c504000         JMP dword ptr [0x0040505c]
00403147  83f8fd               CMP EAX,-0x3
0040314a  7510                 JNZ 0x0040315c
0040314c  c7051c66400001000000 MOV dword ptr [0x0040661c],0x1
00403156  ff257c504000         JMP dword ptr [0x0040507c]
0040315c  83f8fc               CMP EAX,-0x4
0040315f  750f                 JNZ 0x00403170
00403161  a158664000           MOV EAX,[0x00406658]
00403166  c7051c66400001000000 MOV dword ptr [0x0040661c],0x1
00403170  c3                   RET

; ==== FUNCTION FUN_00403171 entry=00403171 sig=undefined4 __cdecl FUN_00403171(int param_1)
00403171  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403175  2da4030000           SUB EAX,0x3a4
0040317a  7422                 JZ 0x0040319e
0040317c  83e804               SUB EAX,0x4
0040317f  7417                 JZ 0x00403198
00403181  83e80d               SUB EAX,0xd
00403184  740c                 JZ 0x00403192
00403186  48                   DEC EAX
00403187  7403                 JZ 0x0040318c
00403189  33c0                 XOR EAX,EAX
0040318b  c3                   RET
0040318c  b804040000           MOV EAX,0x404
00403191  c3                   RET
00403192  b812040000           MOV EAX,0x412
00403197  c3                   RET
00403198  b804080000           MOV EAX,0x804
0040319d  c3                   RET
0040319e  b811040000           MOV EAX,0x411
004031a3  c3                   RET

; ==== FUNCTION FUN_004031a4 entry=004031a4 sig=undefined __stdcall FUN_004031a4(void)
004031a4  57                   PUSH EDI
004031a5  6a40                 PUSH 0x40
004031a7  59                   POP ECX
004031a8  33c0                 XOR EAX,EAX
004031aa  bfa0674000           MOV EDI,0x4067a0
004031af  f3ab                 STOSD.REP ES:EDI
004031b1  aa                   STOSB ES:EDI
004031b2  33c0                 XOR EAX,EAX
004031b4  bf90664000           MOV EDI,0x406690
004031b9  a388664000           MOV [0x00406688],EAX
004031be  a39c664000           MOV [0x0040669c],EAX
004031c3  a3a4684000           MOV [0x004068a4],EAX
004031c8  ab                   STOSD ES:EDI
004031c9  ab                   STOSD ES:EDI
004031ca  ab                   STOSD ES:EDI
004031cb  5f                   POP EDI
004031cc  c3                   RET

; ==== FUNCTION FUN_004031cd entry=004031cd sig=undefined __stdcall FUN_004031cd(void)
004031cd  55                   PUSH EBP
004031ce  8bec                 MOV EBP,ESP
004031d0  81ec14050000         SUB ESP,0x514
004031d6  8d45ec               LEA EAX,[EBP + -0x14]
004031d9  56                   PUSH ESI
004031da  50                   PUSH EAX
004031db  ff3588664000         PUSH dword ptr [0x00406688]
004031e1  ff1578504000         CALL dword ptr [0x00405078]
004031e7  83f801               CMP EAX,0x1
004031ea  0f8516010000         JNZ 0x00403306
004031f0  33c0                 XOR EAX,EAX
004031f2  be00010000           MOV ESI,0x100
004031f7  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
004031fe  40                   INC EAX
004031ff  3bc6                 CMP EAX,ESI
00403201  72f4                 JC 0x004031f7
00403203  8a45f2               MOV AL,byte ptr [EBP + -0xe]
00403206  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
0040320d  84c0                 TEST AL,AL
0040320f  7437                 JZ 0x00403248
00403211  53                   PUSH EBX
00403212  57                   PUSH EDI
00403213  8d55f3               LEA EDX,[EBP + -0xd]
00403216  0fb60a               MOVZX ECX,byte ptr [EDX]
00403219  0fb6c0               MOVZX EAX,AL
0040321c  3bc1                 CMP EAX,ECX
0040321e  771d                 JA 0x0040323d
00403220  2bc8                 SUB ECX,EAX
00403222  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
00403229  41                   INC ECX
0040322a  b820202020           MOV EAX,0x20202020
0040322f  8bd9                 MOV EBX,ECX
00403231  c1e902               SHR ECX,0x2
00403234  f3ab                 STOSD.REP ES:EDI
00403236  8bcb                 MOV ECX,EBX
00403238  83e103               AND ECX,0x3
0040323b  f3aa                 STOSB.REP ES:EDI
0040323d  42                   INC EDX
0040323e  42                   INC EDX
0040323f  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00403242  84c0                 TEST AL,AL
00403244  75d0                 JNZ 0x00403216
00403246  5f                   POP EDI
00403247  5b                   POP EBX
00403248  6a00                 PUSH 0x0
0040324a  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
00403250  ff35a4684000         PUSH dword ptr [0x004068a4]
00403256  ff3588664000         PUSH dword ptr [0x00406688]
0040325c  50                   PUSH EAX
0040325d  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00403263  56                   PUSH ESI
00403264  50                   PUSH EAX
00403265  6a01                 PUSH 0x1
00403267  e8f3130000           CALL 0x0040465f
0040326c  6a00                 PUSH 0x0
0040326e  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
00403274  ff3588664000         PUSH dword ptr [0x00406688]
0040327a  56                   PUSH ESI
0040327b  50                   PUSH EAX
0040327c  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00403282  56                   PUSH ESI
00403283  50                   PUSH EAX
00403284  56                   PUSH ESI
00403285  ff35a4684000         PUSH dword ptr [0x004068a4]
0040328b  e880110000           CALL 0x00404410
00403290  6a00                 PUSH 0x0
00403292  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
00403298  ff3588664000         PUSH dword ptr [0x00406688]
0040329e  56                   PUSH ESI
0040329f  50                   PUSH EAX
004032a0  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
004032a6  56                   PUSH ESI
004032a7  50                   PUSH EAX
004032a8  6800020000           PUSH 0x200
004032ad  ff35a4684000         PUSH dword ptr [0x004068a4]
004032b3  e858110000           CALL 0x00404410
004032b8  83c45c               ADD ESP,0x5c
004032bb  33c0                 XOR EAX,EAX
004032bd  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
004032c3  668b11               MOV DX,word ptr [ECX]
004032c6  f6c201               TEST DL,0x1
004032c9  7416                 JZ 0x004032e1
004032cb  8088a167400010       OR byte ptr [EAX + 0x4067a1],0x10
004032d2  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
004032d9  8890a0664000         MOV byte ptr [EAX + 0x4066a0],DL
004032df  eb1c                 JMP 0x004032fd
004032e1  f6c202               TEST DL,0x2
004032e4  7410                 JZ 0x004032f6
004032e6  8088a167400020       OR byte ptr [EAX + 0x4067a1],0x20
004032ed  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
004032f4  ebe3                 JMP 0x004032d9
004032f6  80a0a066400000       AND byte ptr [EAX + 0x4066a0],0x0
004032fd  40                   INC EAX
004032fe  41                   INC ECX
004032ff  41                   INC ECX
00403300  3bc6                 CMP EAX,ESI
00403302  72bf                 JC 0x004032c3
00403304  eb49                 JMP 0x0040334f
00403306  33c0                 XOR EAX,EAX
00403308  be00010000           MOV ESI,0x100
0040330d  83f841               CMP EAX,0x41
00403310  7219                 JC 0x0040332b
00403312  83f85a               CMP EAX,0x5a
00403315  7714                 JA 0x0040332b
00403317  8088a167400010       OR byte ptr [EAX + 0x4067a1],0x10
0040331e  8ac8                 MOV CL,AL
00403320  80c120               ADD CL,0x20
00403323  8888a0664000         MOV byte ptr [EAX + 0x4066a0],CL
00403329  eb1f                 JMP 0x0040334a
0040332b  83f861               CMP EAX,0x61
0040332e  7213                 JC 0x00403343
00403330  83f87a               CMP EAX,0x7a
00403333  770e                 JA 0x00403343
00403335  8088a167400020       OR byte ptr [EAX + 0x4067a1],0x20
0040333c  8ac8                 MOV CL,AL
0040333e  80e920               SUB CL,0x20
00403341  ebe0                 JMP 0x00403323
00403343  80a0a066400000       AND byte ptr [EAX + 0x4066a0],0x0
0040334a  40                   INC EAX
0040334b  3bc6                 CMP EAX,ESI
0040334d  72be                 JC 0x0040330d
0040334f  5e                   POP ESI
00403350  c9                   LEAVE
00403351  c3                   RET

; ==== FUNCTION FUN_00403352 entry=00403352 sig=undefined __stdcall FUN_00403352(void)
00403352  833dc869400000       CMP dword ptr [0x004069c8],0x0
00403359  7512                 JNZ 0x0040336d
0040335b  6afd                 PUSH -0x3
0040335d  e82cfcffff           CALL 0x00402f8e
00403362  59                   POP ECX
00403363  c705c869400001000000 MOV dword ptr [0x004069c8],0x1
0040336d  c3                   RET

; ==== FUNCTION FUN_0040336e entry=0040336e sig=undefined __cdecl FUN_0040336e(LPVOID param_1)
0040336e  56                   PUSH ESI
0040336f  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403373  85f6                 TEST ESI,ESI
00403375  7424                 JZ 0x0040339b
00403377  56                   PUSH ESI
00403378  e886050000           CALL 0x00403903
0040337d  59                   POP ECX
0040337e  85c0                 TEST EAX,EAX
00403380  56                   PUSH ESI
00403381  740a                 JZ 0x0040338d
00403383  50                   PUSH EAX
00403384  e8a5050000           CALL 0x0040392e
00403389  59                   POP ECX
0040338a  59                   POP ECX
0040338b  5e                   POP ESI
0040338c  c3                   RET
0040338d  6a00                 PUSH 0x0
0040338f  ff35a8684000         PUSH dword ptr [0x004068a8]
00403395  ff1560504000         CALL dword ptr [0x00405060]
0040339b  5e                   POP ESI
0040339c  c3                   RET
; undefined 3 bytes at 0040339d

; ==== FUNCTION FUN_004033a0 entry=004033a0 sig=uint * __cdecl FUN_004033a0(uint * param_1, uint * param_2)
004033a0  57                   PUSH EDI
004033a1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004033a5  eb6a                 JMP 0x00403411

; ==== FUNCTION FUN_004033a7 entry=004033a7 sig=undefined FUN_004033a7(void)
004033a7  8da42400000000       LEA ESP,[ESP]
004033ae  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_004033b0 entry=004033b0 sig=uint * __cdecl FUN_004033b0(uint * param_1, uint * param_2)
004033b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004033b4  57                   PUSH EDI
004033b5  f7c103000000         TEST ECX,0x3
004033bb  740f                 JZ 0x004033cc
004033bd  8a01                 MOV AL,byte ptr [ECX]
004033bf  41                   INC ECX
004033c0  84c0                 TEST AL,AL
004033c2  743b                 JZ 0x004033ff
004033c4  f7c103000000         TEST ECX,0x3
004033ca  75f1                 JNZ 0x004033bd
004033cc  8b01                 MOV EAX,dword ptr [ECX]
004033ce  bafffefe7e           MOV EDX,0x7efefeff
004033d3  03d0                 ADD EDX,EAX
004033d5  83f0ff               XOR EAX,0xffffffff
004033d8  33c2                 XOR EAX,EDX
004033da  83c104               ADD ECX,0x4
004033dd  a900010181           TEST EAX,0x81010100
004033e2  74e8                 JZ 0x004033cc
004033e4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
004033e7  84c0                 TEST AL,AL
004033e9  7423                 JZ 0x0040340e
004033eb  84e4                 TEST AH,AH
004033ed  741a                 JZ 0x00403409
004033ef  a90000ff00           TEST EAX,0xff0000
004033f4  740e                 JZ 0x00403404
004033f6  a9000000ff           TEST EAX,0xff000000
004033fb  7402                 JZ 0x004033ff
004033fd  ebcd                 JMP 0x004033cc
004033ff  8d79ff               LEA EDI,[ECX + -0x1]
00403402  eb0d                 JMP 0x00403411
00403404  8d79fe               LEA EDI,[ECX + -0x2]
00403407  eb08                 JMP 0x00403411
00403409  8d79fd               LEA EDI,[ECX + -0x3]
0040340c  eb03                 JMP 0x00403411
0040340e  8d79fc               LEA EDI,[ECX + -0x4]
00403411  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00403415  f7c103000000         TEST ECX,0x3
0040341b  7419                 JZ 0x00403436
0040341d  8a11                 MOV DL,byte ptr [ECX]
0040341f  41                   INC ECX
00403420  84d2                 TEST DL,DL
00403422  7464                 JZ 0x00403488
00403424  8817                 MOV byte ptr [EDI],DL
00403426  47                   INC EDI
00403427  f7c103000000         TEST ECX,0x3
0040342d  75ee                 JNZ 0x0040341d
0040342f  eb05                 JMP 0x00403436
00403431  8917                 MOV dword ptr [EDI],EDX
00403433  83c704               ADD EDI,0x4
00403436  bafffefe7e           MOV EDX,0x7efefeff
0040343b  8b01                 MOV EAX,dword ptr [ECX]
0040343d  03d0                 ADD EDX,EAX
0040343f  83f0ff               XOR EAX,0xffffffff
00403442  33c2                 XOR EAX,EDX
00403444  8b11                 MOV EDX,dword ptr [ECX]
00403446  83c104               ADD ECX,0x4
00403449  a900010181           TEST EAX,0x81010100
0040344e  74e1                 JZ 0x00403431
00403450  84d2                 TEST DL,DL
00403452  7434                 JZ 0x00403488
00403454  84f6                 TEST DH,DH
00403456  7427                 JZ 0x0040347f
00403458  f7c20000ff00         TEST EDX,0xff0000
0040345e  7412                 JZ 0x00403472
00403460  f7c2000000ff         TEST EDX,0xff000000
00403466  7402                 JZ 0x0040346a
00403468  ebc7                 JMP 0x00403431
0040346a  8917                 MOV dword ptr [EDI],EDX
0040346c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403470  5f                   POP EDI
00403471  c3                   RET
00403472  668917               MOV word ptr [EDI],DX
00403475  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403479  c6470200             MOV byte ptr [EDI + 0x2],0x0
0040347d  5f                   POP EDI
0040347e  c3                   RET
0040347f  668917               MOV word ptr [EDI],DX
00403482  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403486  5f                   POP EDI
00403487  c3                   RET
00403488  8817                 MOV byte ptr [EDI],DL
0040348a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040348e  5f                   POP EDI
0040348f  c3                   RET

; ==== FUNCTION _malloc entry=00403490 sig=void * __cdecl _malloc(size_t _Size)
00403490  ff3568664000         PUSH dword ptr [0x00406668]
00403496  ff742408             PUSH dword ptr [ESP + 0x8]
0040349a  e803000000           CALL 0x004034a2
0040349f  59                   POP ECX
004034a0  59                   POP ECX
004034a1  c3                   RET

; ==== FUNCTION __nh_malloc entry=004034a2 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
004034a2  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
004034a7  7722                 JA 0x004034cb
004034a9  ff742404             PUSH dword ptr [ESP + 0x4]
004034ad  e81c000000           CALL 0x004034ce
004034b2  85c0                 TEST EAX,EAX
004034b4  59                   POP ECX
004034b5  7516                 JNZ 0x004034cd
004034b7  39442408             CMP dword ptr [ESP + 0x8],EAX
004034bb  7410                 JZ 0x004034cd
004034bd  ff742404             PUSH dword ptr [ESP + 0x4]
004034c1  e8e2120000           CALL 0x004047a8
004034c6  85c0                 TEST EAX,EAX
004034c8  59                   POP ECX
004034c9  75de                 JNZ 0x004034a9
004034cb  33c0                 XOR EAX,EAX
004034cd  c3                   RET

; ==== FUNCTION FUN_004034ce entry=004034ce sig=undefined __cdecl FUN_004034ce(uint * param_1)
004034ce  56                   PUSH ESI
004034cf  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004034d3  3b3580624000         CMP ESI,dword ptr [0x00406280]
004034d9  770b                 JA 0x004034e6
004034db  56                   PUSH ESI
004034dc  e878070000           CALL 0x00403c59
004034e1  85c0                 TEST EAX,EAX
004034e3  59                   POP ECX
004034e4  751c                 JNZ 0x00403502
004034e6  85f6                 TEST ESI,ESI
004034e8  7503                 JNZ 0x004034ed
004034ea  6a01                 PUSH 0x1
004034ec  5e                   POP ESI
004034ed  83c60f               ADD ESI,0xf
004034f0  83e6f0               AND ESI,0xfffffff0
004034f3  56                   PUSH ESI
004034f4  6a00                 PUSH 0x0
004034f6  ff35a8684000         PUSH dword ptr [0x004068a8]
004034fc  ff1584504000         CALL dword ptr [0x00405084]
00403502  5e                   POP ESI
00403503  c3                   RET
; undefined 12 bytes at 00403504

; ==== FUNCTION _strlen entry=00403510 sig=size_t __cdecl _strlen(char * _Str)
00403510  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403514  f7c103000000         TEST ECX,0x3
0040351a  7414                 JZ 0x00403530
0040351c  8a01                 MOV AL,byte ptr [ECX]
0040351e  41                   INC ECX
0040351f  84c0                 TEST AL,AL
00403521  7440                 JZ 0x00403563
00403523  f7c103000000         TEST ECX,0x3
00403529  75f1                 JNZ 0x0040351c
0040352b  0500000000           ADD EAX,0x0
00403530  8b01                 MOV EAX,dword ptr [ECX]
00403532  bafffefe7e           MOV EDX,0x7efefeff
00403537  03d0                 ADD EDX,EAX
00403539  83f0ff               XOR EAX,0xffffffff
0040353c  33c2                 XOR EAX,EDX
0040353e  83c104               ADD ECX,0x4
00403541  a900010181           TEST EAX,0x81010100
00403546  74e8                 JZ 0x00403530
00403548  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040354b  84c0                 TEST AL,AL
0040354d  7432                 JZ 0x00403581
0040354f  84e4                 TEST AH,AH
00403551  7424                 JZ 0x00403577
00403553  a90000ff00           TEST EAX,0xff0000
00403558  7413                 JZ 0x0040356d
0040355a  a9000000ff           TEST EAX,0xff000000
0040355f  7402                 JZ 0x00403563
00403561  ebcd                 JMP 0x00403530
00403563  8d41ff               LEA EAX,[ECX + -0x1]
00403566  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040356a  2bc1                 SUB EAX,ECX
0040356c  c3                   RET
0040356d  8d41fe               LEA EAX,[ECX + -0x2]
00403570  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403574  2bc1                 SUB EAX,ECX
00403576  c3                   RET
00403577  8d41fd               LEA EAX,[ECX + -0x3]
0040357a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040357e  2bc1                 SUB EAX,ECX
00403580  c3                   RET
00403581  8d41fc               LEA EAX,[ECX + -0x4]
00403584  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403588  2bc1                 SUB EAX,ECX
0040358a  c3                   RET
; undefined 5 bytes at 0040358b

; ==== FUNCTION FUN_00403590 entry=00403590 sig=undefined4 * __cdecl FUN_00403590(undefined4 * param_1, undefined4 * param_2, uint param_3)
00403590  55                   PUSH EBP
00403591  8bec                 MOV EBP,ESP
00403593  57                   PUSH EDI
00403594  56                   PUSH ESI
00403595  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00403598  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040359b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040359e  8bc1                 MOV EAX,ECX
004035a0  8bd1                 MOV EDX,ECX
004035a2  03c6                 ADD EAX,ESI
004035a4  3bfe                 CMP EDI,ESI
004035a6  7608                 JBE 0x004035b0
004035a8  3bf8                 CMP EDI,EAX
004035aa  0f8278010000         JC 0x00403728
004035b0  f7c703000000         TEST EDI,0x3
004035b6  7514                 JNZ 0x004035cc
004035b8  c1e902               SHR ECX,0x2
004035bb  83e203               AND EDX,0x3
004035be  83f908               CMP ECX,0x8
004035c1  7229                 JC 0x004035ec
004035c3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004035c5::switchD:
004035c5  ff2495d8364000       JMP dword ptr [EDX*0x4 + 0x4036d8]
004035cc  8bc7                 MOV EAX,EDI
004035ce  ba03000000           MOV EDX,0x3
004035d3  83e904               SUB ECX,0x4
004035d6  720c                 JC 0x004035e4
switchD_004035e4::default:
004035d8  83e003               AND EAX,0x3
004035db  03c8                 ADD ECX,EAX
switchD_004035dd::switchD:
004035dd  ff2485f0354000       JMP dword ptr [EAX*0x4 + 0x4035f0]
switchD_004035e4::switchD:
004035e4  ff248de8364000       JMP dword ptr [ECX*0x4 + 0x4036e8]
; undefined 1 bytes at 004035eb
switchD_004035ec::switchD:
004035ec  ff248d6c364000       JMP dword ptr [ECX*0x4 + 0x40366c]
; undefined 1 bytes at 004035f3
switchD_004035dd::switchdataD_004035f4:
004035f4  addr 00403600
004035f8  addr 0040362c
004035fc  addr 00403650
switchD_004035dd::caseD_1:
00403600  23d1                 AND EDX,ECX
00403602  8a06                 MOV AL,byte ptr [ESI]
00403604  8807                 MOV byte ptr [EDI],AL
00403606  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403609  884701               MOV byte ptr [EDI + 0x1],AL
0040360c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040360f  c1e902               SHR ECX,0x2
00403612  884702               MOV byte ptr [EDI + 0x2],AL
00403615  83c603               ADD ESI,0x3
00403618  83c703               ADD EDI,0x3
0040361b  83f908               CMP ECX,0x8
0040361e  72cc                 JC 0x004035ec
00403620  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403622::switchD:
00403622  ff2495d8364000       JMP dword ptr [EDX*0x4 + 0x4036d8]

; ==== FUNCTION FUN_00403629 entry=00403629 sig=undefined FUN_00403629(void)
00403629  8d4900               LEA ECX,[ECX]
switchD_004035dd::caseD_2:
0040362c  23d1                 AND EDX,ECX
0040362e  8a06                 MOV AL,byte ptr [ESI]
00403630  8807                 MOV byte ptr [EDI],AL
00403632  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403635  c1e902               SHR ECX,0x2
00403638  884701               MOV byte ptr [EDI + 0x1],AL
0040363b  83c602               ADD ESI,0x2
0040363e  83c702               ADD EDI,0x2
00403641  83f908               CMP ECX,0x8
00403644  72a6                 JC 0x004035ec
00403646  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403648::switchD:
00403648  ff2495d8364000       JMP dword ptr [EDX*0x4 + 0x4036d8]
; undefined 1 bytes at 0040364f

; ==== FUNCTION switchD_004035dd::caseD_3 entry=00403650 sig=undefined caseD_3(void)
00403650  23d1                 AND EDX,ECX
00403652  8a06                 MOV AL,byte ptr [ESI]
00403654  8807                 MOV byte ptr [EDI],AL
00403656  46                   INC ESI
00403657  c1e902               SHR ECX,0x2
0040365a  47                   INC EDI
0040365b  83f908               CMP ECX,0x8
0040365e  728c                 JC 0x004035ec
00403660  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403662::switchD:
00403662  ff2495d8364000       JMP dword ptr [EDX*0x4 + 0x4036d8]

; ==== FUNCTION FUN_00403669 entry=00403669 sig=undefined FUN_00403669(void)
00403669  8d4900               LEA ECX,[ECX]
switchD_004035ec::switchdataD_0040366c:
0040366c  addr 004036cf
00403670  addr 004036bc
00403674  addr 004036b4
00403678  addr 004036ac
0040367c  addr 004036a4
00403680  addr 0040369c
00403684  addr 00403694
00403688  addr 0040368c
switchD_004035ec::caseD_7:
0040368c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00403690  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004035ec::caseD_6:
00403694  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00403698  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004035ec::caseD_5:
0040369c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004036a0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004035ec::caseD_4:
004036a4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004036a8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004035ec::caseD_3:
004036ac  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004036b0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004035ec::caseD_2:
004036b4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004036b8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004035ec::caseD_1:
004036bc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004036c0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004036c4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004036cb  03f0                 ADD ESI,EAX
004036cd  03f8                 ADD EDI,EAX
switchD_004035ec::caseD_0:
004036cf  ff2495d8364000       JMP dword ptr [EDX*0x4 + 0x4036d8]

; ==== FUNCTION FUN_004036d6 entry=004036d6 sig=undefined FUN_004036d6(void)
004036d6  8bff                 MOV EDI,EDI
switchD_004035c5::switchdataD_004036d8:
004036d8  addr 004036e8
004036dc  addr 004036f0
004036e0  addr 004036fc
004036e4  addr 00403710
switchD_004035c5::caseD_0:
004036e8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004036eb  5e                   POP ESI
004036ec  5f                   POP EDI
004036ed  c9                   LEAVE
004036ee  c3                   RET
; undefined 1 bytes at 004036ef
switchD_004035c5::caseD_1:
004036f0  8a06                 MOV AL,byte ptr [ESI]
004036f2  8807                 MOV byte ptr [EDI],AL
004036f4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004036f7  5e                   POP ESI
004036f8  5f                   POP EDI
004036f9  c9                   LEAVE
004036fa  c3                   RET
; undefined 1 bytes at 004036fb
switchD_004035c5::caseD_2:
004036fc  8a06                 MOV AL,byte ptr [ESI]
004036fe  8807                 MOV byte ptr [EDI],AL
00403700  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403703  884701               MOV byte ptr [EDI + 0x1],AL
00403706  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403709  5e                   POP ESI
0040370a  5f                   POP EDI
0040370b  c9                   LEAVE
0040370c  c3                   RET

; ==== FUNCTION FUN_0040370d entry=0040370d sig=undefined FUN_0040370d(void)
0040370d  8d4900               LEA ECX,[ECX]
switchD_004035c5::caseD_3:
00403710  8a06                 MOV AL,byte ptr [ESI]
00403712  8807                 MOV byte ptr [EDI],AL
00403714  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403717  884701               MOV byte ptr [EDI + 0x1],AL
0040371a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040371d  884702               MOV byte ptr [EDI + 0x2],AL
00403720  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403723  5e                   POP ESI
00403724  5f                   POP EDI
00403725  c9                   LEAVE
00403726  c3                   RET
; undefined 1 bytes at 00403727
00403728  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040372c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00403730  f7c703000000         TEST EDI,0x3
00403736  7524                 JNZ 0x0040375c
00403738  c1e902               SHR ECX,0x2
0040373b  83e203               AND EDX,0x3
0040373e  83f908               CMP ECX,0x8
00403741  720d                 JC 0x00403750
00403743  fd                   STD
00403744  f3a5                 MOVSD.REP ES:EDI,ESI
00403746  fc                   CLD
switchD_00403747::switchD:
00403747  ff249570384000       JMP dword ptr [EDX*0x4 + 0x403870]

; ==== FUNCTION FUN_0040374e entry=0040374e sig=undefined FUN_0040374e(void)
0040374e  8bff                 MOV EDI,EDI
00403750  f7d9                 NEG ECX
switchD_00403752::switchD:
00403752  ff248d20384000       JMP dword ptr [ECX*0x4 + 0x403820]

; ==== FUNCTION FUN_00403759 entry=00403759 sig=undefined FUN_00403759(void)
00403759  8d4900               LEA ECX,[ECX]
0040375c  8bc7                 MOV EAX,EDI
0040375e  ba03000000           MOV EDX,0x3
00403763  83f904               CMP ECX,0x4
00403766  720c                 JC 0x00403774
switchD_00403774::default:
00403768  83e003               AND EAX,0x3
0040376b  2bc8                 SUB ECX,EAX
switchD_0040376d::switchD:
0040376d  ff248578374000       JMP dword ptr [EAX*0x4 + 0x403778]
switchD_00403774::switchD:
00403774  ff248d70384000       JMP dword ptr [ECX*0x4 + 0x403870]
; undefined 1 bytes at 0040377b
switchD_0040376d::switchdataD_0040377c:
0040377c  addr 00403788
00403780  addr 004037a8
00403784  addr 004037d0
switchD_0040376d::caseD_1:
00403788  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040378b  23d1                 AND EDX,ECX
0040378d  884703               MOV byte ptr [EDI + 0x3],AL
00403790  4e                   DEC ESI
00403791  c1e902               SHR ECX,0x2
00403794  4f                   DEC EDI
00403795  83f908               CMP ECX,0x8
00403798  72b6                 JC 0x00403750
0040379a  fd                   STD
0040379b  f3a5                 MOVSD.REP ES:EDI,ESI
0040379d  fc                   CLD
switchD_0040379e::switchD:
0040379e  ff249570384000       JMP dword ptr [EDX*0x4 + 0x403870]

; ==== FUNCTION FUN_004037a5 entry=004037a5 sig=undefined FUN_004037a5(void)
004037a5  8d4900               LEA ECX,[ECX]
switchD_0040376d::caseD_2:
004037a8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004037ab  23d1                 AND EDX,ECX
004037ad  884703               MOV byte ptr [EDI + 0x3],AL
004037b0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004037b3  c1e902               SHR ECX,0x2
004037b6  884702               MOV byte ptr [EDI + 0x2],AL
004037b9  83ee02               SUB ESI,0x2
004037bc  83ef02               SUB EDI,0x2
004037bf  83f908               CMP ECX,0x8
004037c2  728c                 JC 0x00403750
004037c4  fd                   STD
004037c5  f3a5                 MOVSD.REP ES:EDI,ESI
004037c7  fc                   CLD
switchD_004037c8::switchD:
004037c8  ff249570384000       JMP dword ptr [EDX*0x4 + 0x403870]
; undefined 1 bytes at 004037cf

; ==== FUNCTION switchD_0040376d::caseD_3 entry=004037d0 sig=undefined caseD_3(void)
004037d0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004037d3  23d1                 AND EDX,ECX
004037d5  884703               MOV byte ptr [EDI + 0x3],AL
004037d8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004037db  884702               MOV byte ptr [EDI + 0x2],AL
004037de  8a4601               MOV AL,byte ptr [ESI + 0x1]
004037e1  c1e902               SHR ECX,0x2
004037e4  884701               MOV byte ptr [EDI + 0x1],AL
004037e7  83ee03               SUB ESI,0x3
004037ea  83ef03               SUB EDI,0x3
004037ed  83f908               CMP ECX,0x8
004037f0  0f825affffff         JC 0x00403750
004037f6  fd                   STD
004037f7  f3a5                 MOVSD.REP ES:EDI,ESI
004037f9  fc                   CLD
switchD_004037fa::switchD:
004037fa  ff249570384000       JMP dword ptr [EDX*0x4 + 0x403870]

; ==== FUNCTION FUN_00403801 entry=00403801 sig=undefined FUN_00403801(void)
00403801  8d4900               LEA ECX,[ECX]
switchD_00403752::switchdataD_00403804:
00403804  addr 00403824
00403808  addr 0040382c
0040380c  addr 00403834
00403810  addr 0040383c
00403814  addr 00403844
00403818  addr 0040384c
0040381c  addr 00403854
00403820  addr 00403867
switchD_00403752::caseD_7:
00403824  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00403828  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00403752::caseD_6:
0040382c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00403830  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00403752::caseD_5:
00403834  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00403838  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00403752::caseD_4:
0040383c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00403840  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00403752::caseD_3:
00403844  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00403848  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00403752::caseD_2:
0040384c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00403850  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00403752::caseD_1:
00403854  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00403858  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040385c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00403863  03f0                 ADD ESI,EAX
00403865  03f8                 ADD EDI,EAX
switchD_00403752::caseD_0:
00403867  ff249570384000       JMP dword ptr [EDX*0x4 + 0x403870]

; ==== FUNCTION FUN_0040386e entry=0040386e sig=undefined FUN_0040386e(void)
0040386e  8bff                 MOV EDI,EDI
switchD_00403747::switchdataD_00403870:
00403870  addr 00403880
00403874  addr 00403888
00403878  addr 00403898
0040387c  addr 004038ac
switchD_00403747::caseD_0:
00403880  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403883  5e                   POP ESI
00403884  5f                   POP EDI
00403885  c9                   LEAVE
00403886  c3                   RET
; undefined 1 bytes at 00403887
switchD_00403747::caseD_1:
00403888  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040388b  884703               MOV byte ptr [EDI + 0x3],AL
0040388e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403891  5e                   POP ESI
00403892  5f                   POP EDI
00403893  c9                   LEAVE
00403894  c3                   RET

; ==== FUNCTION FUN_00403895 entry=00403895 sig=undefined FUN_00403895(void)
00403895  8d4900               LEA ECX,[ECX]
switchD_00403747::caseD_2:
00403898  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040389b  884703               MOV byte ptr [EDI + 0x3],AL
0040389e  8a4602               MOV AL,byte ptr [ESI + 0x2]
004038a1  884702               MOV byte ptr [EDI + 0x2],AL
004038a4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004038a7  5e                   POP ESI
004038a8  5f                   POP EDI
004038a9  c9                   LEAVE
004038aa  c3                   RET
; undefined 1 bytes at 004038ab
switchD_00403747::caseD_3:
004038ac  8a4603               MOV AL,byte ptr [ESI + 0x3]
004038af  884703               MOV byte ptr [EDI + 0x3],AL
004038b2  8a4602               MOV AL,byte ptr [ESI + 0x2]
004038b5  884702               MOV byte ptr [EDI + 0x2],AL
004038b8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004038bb  884701               MOV byte ptr [EDI + 0x1],AL
004038be  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004038c1  5e                   POP ESI
004038c2  5f                   POP EDI
004038c3  c9                   LEAVE
004038c4  c3                   RET

; ==== FUNCTION FUN_004038c5 entry=004038c5 sig=undefined4 __stdcall FUN_004038c5(void)
004038c5  6840010000           PUSH 0x140
004038ca  6a00                 PUSH 0x0
004038cc  ff35a8684000         PUSH dword ptr [0x004068a8]
004038d2  ff1584504000         CALL dword ptr [0x00405084]
004038d8  85c0                 TEST EAX,EAX
004038da  a384664000           MOV [0x00406684],EAX
004038df  7501                 JNZ 0x004038e2
004038e1  c3                   RET
004038e2  83257c66400000       AND dword ptr [0x0040667c],0x0
004038e9  83258066400000       AND dword ptr [0x00406680],0x0
004038f0  6a01                 PUSH 0x1
004038f2  a378664000           MOV [0x00406678],EAX
004038f7  c7057066400010000000 MOV dword ptr [0x00406670],0x10
00403901  58                   POP EAX
00403902  c3                   RET

; ==== FUNCTION FUN_00403903 entry=00403903 sig=uint __cdecl FUN_00403903(int param_1)
00403903  a180664000           MOV EAX,[0x00406680]
00403908  8d0c80               LEA ECX,[EAX + EAX*0x4]
0040390b  a184664000           MOV EAX,[0x00406684]
00403910  8d0c88               LEA ECX,[EAX + ECX*0x4]
00403913  3bc1                 CMP EAX,ECX
00403915  7314                 JNC 0x0040392b
00403917  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040391b  2b500c               SUB EDX,dword ptr [EAX + 0xc]
0040391e  81fa00001000         CMP EDX,0x100000
00403924  7207                 JC 0x0040392d
00403926  83c014               ADD EAX,0x14
00403929  ebe8                 JMP 0x00403913
0040392b  33c0                 XOR EAX,EAX
0040392d  c3                   RET

; ==== FUNCTION FUN_0040392e entry=0040392e sig=undefined __cdecl FUN_0040392e(uint * param_1, uint param_2)
0040392e  55                   PUSH EBP
0040392f  8bec                 MOV EBP,ESP
00403931  83ec14               SUB ESP,0x14
00403934  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00403937  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040393a  53                   PUSH EBX
0040393b  56                   PUSH ESI
0040393c  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040393f  8bf2                 MOV ESI,EDX
00403941  2b710c               SUB ESI,dword ptr [ECX + 0xc]
00403944  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
00403947  83c2fc               ADD EDX,-0x4
0040394a  57                   PUSH EDI
0040394b  c1ee0f               SHR ESI,0xf
0040394e  8bce                 MOV ECX,ESI
00403950  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
00403953  69c904020000         IMUL ECX,ECX,0x204
00403959  4b                   DEC EBX
0040395a  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040395d  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00403964  895df4               MOV dword ptr [EBP + -0xc],EBX
00403967  894df0               MOV dword ptr [EBP + -0x10],ECX
0040396a  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
0040396d  f6c101               TEST CL,0x1
00403970  894df8               MOV dword ptr [EBP + -0x8],ECX
00403973  757f                 JNZ 0x004039f4
00403975  c1f904               SAR ECX,0x4
00403978  6a3f                 PUSH 0x3f
0040397a  49                   DEC ECX
0040397b  5f                   POP EDI
0040397c  894d0c               MOV dword ptr [EBP + 0xc],ECX
0040397f  3bcf                 CMP ECX,EDI
00403981  7603                 JBE 0x00403986
00403983  897d0c               MOV dword ptr [EBP + 0xc],EDI
00403986  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
0040398a  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
0040398e  7548                 JNZ 0x004039d8
00403990  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403993  83f920               CMP ECX,0x20
00403996  731c                 JNC 0x004039b4
00403998  bf00000080           MOV EDI,0x80000000
0040399d  d3ef                 SHR EDI,CL
0040399f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
004039a3  f7d7                 NOT EDI
004039a5  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
004039a9  fe09                 DEC byte ptr [ECX]
004039ab  752b                 JNZ 0x004039d8
004039ad  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004039b0  2139                 AND dword ptr [ECX],EDI
004039b2  eb24                 JMP 0x004039d8
004039b4  83c1e0               ADD ECX,-0x20
004039b7  bf00000080           MOV EDI,0x80000000
004039bc  d3ef                 SHR EDI,CL
004039be  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004039c1  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
004039c5  f7d7                 NOT EDI
004039c7  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
004039ce  fe09                 DEC byte ptr [ECX]
004039d0  7506                 JNZ 0x004039d8
004039d2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004039d5  217904               AND dword ptr [ECX + 0x4],EDI
004039d8  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
004039dc  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
004039e0  897904               MOV dword ptr [ECX + 0x4],EDI
004039e3  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
004039e7  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
004039eb  035df8               ADD EBX,dword ptr [EBP + -0x8]
004039ee  897908               MOV dword ptr [ECX + 0x8],EDI
004039f1  895df4               MOV dword ptr [EBP + -0xc],EBX
004039f4  8bfb                 MOV EDI,EBX
004039f6  c1ff04               SAR EDI,0x4
004039f9  4f                   DEC EDI
004039fa  83ff3f               CMP EDI,0x3f
004039fd  7603                 JBE 0x00403a02
004039ff  6a3f                 PUSH 0x3f
00403a01  5f                   POP EDI
00403a02  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403a05  83e101               AND ECX,0x1
00403a08  894dec               MOV dword ptr [EBP + -0x14],ECX
00403a0b  0f85a0000000         JNZ 0x00403ab1
00403a11  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
00403a14  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403a17  c1f904               SAR ECX,0x4
00403a1a  6a3f                 PUSH 0x3f
00403a1c  8955f8               MOV dword ptr [EBP + -0x8],EDX
00403a1f  49                   DEC ECX
00403a20  5a                   POP EDX
00403a21  3bca                 CMP ECX,EDX
00403a23  894d0c               MOV dword ptr [EBP + 0xc],ECX
00403a26  7605                 JBE 0x00403a2d
00403a28  89550c               MOV dword ptr [EBP + 0xc],EDX
00403a2b  8bca                 MOV ECX,EDX
00403a2d  035dfc               ADD EBX,dword ptr [EBP + -0x4]
00403a30  8bfb                 MOV EDI,EBX
00403a32  895df4               MOV dword ptr [EBP + -0xc],EBX
00403a35  c1ff04               SAR EDI,0x4
00403a38  4f                   DEC EDI
00403a39  3bfa                 CMP EDI,EDX
00403a3b  7602                 JBE 0x00403a3f
00403a3d  8bfa                 MOV EDI,EDX
00403a3f  3bcf                 CMP ECX,EDI
00403a41  746b                 JZ 0x00403aae
00403a43  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403a46  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00403a49  3b5108               CMP EDX,dword ptr [ECX + 0x8]
00403a4c  7548                 JNZ 0x00403a96
00403a4e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403a51  83f920               CMP ECX,0x20
00403a54  731c                 JNC 0x00403a72
00403a56  ba00000080           MOV EDX,0x80000000
00403a5b  d3ea                 SHR EDX,CL
00403a5d  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00403a61  f7d2                 NOT EDX
00403a63  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
00403a67  fe09                 DEC byte ptr [ECX]
00403a69  752b                 JNZ 0x00403a96
00403a6b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403a6e  2111                 AND dword ptr [ECX],EDX
00403a70  eb24                 JMP 0x00403a96
00403a72  83c1e0               ADD ECX,-0x20
00403a75  ba00000080           MOV EDX,0x80000000
00403a7a  d3ea                 SHR EDX,CL
00403a7c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00403a7f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00403a83  f7d2                 NOT EDX
00403a85  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
00403a8c  fe09                 DEC byte ptr [ECX]
00403a8e  7506                 JNZ 0x00403a96
00403a90  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403a93  215104               AND dword ptr [ECX + 0x4],EDX
00403a96  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403a99  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00403a9c  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00403a9f  894a04               MOV dword ptr [EDX + 0x4],ECX
00403aa2  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403aa5  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00403aa8  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00403aab  894a08               MOV dword ptr [EDX + 0x8],ECX
00403aae  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00403ab1  837dec00             CMP dword ptr [EBP + -0x14],0x0
00403ab5  7509                 JNZ 0x00403ac0
00403ab7  397d0c               CMP dword ptr [EBP + 0xc],EDI
00403aba  0f8489000000         JZ 0x00403b49
00403ac0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00403ac3  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00403ac6  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00403ac9  894a04               MOV dword ptr [EDX + 0x4],ECX
00403acc  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00403acf  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00403ad2  894a08               MOV dword ptr [EDX + 0x8],ECX
00403ad5  895104               MOV dword ptr [ECX + 0x4],EDX
00403ad8  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403adb  895108               MOV dword ptr [ECX + 0x8],EDX
00403ade  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403ae1  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00403ae4  7563                 JNZ 0x00403b49
00403ae6  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
00403aea  83ff20               CMP EDI,0x20
00403aed  884d0f               MOV byte ptr [EBP + 0xf],CL
00403af0  fec1                 INC CL
00403af2  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
00403af6  7325                 JNC 0x00403b1d
00403af8  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00403afc  750e                 JNZ 0x00403b0c
00403afe  bb00000080           MOV EBX,0x80000000
00403b03  8bcf                 MOV ECX,EDI
00403b05  d3eb                 SHR EBX,CL
00403b07  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403b0a  0919                 OR dword ptr [ECX],EBX
00403b0c  bb00000080           MOV EBX,0x80000000
00403b11  8bcf                 MOV ECX,EDI
00403b13  d3eb                 SHR EBX,CL
00403b15  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
00403b19  0918                 OR dword ptr [EAX],EBX
00403b1b  eb29                 JMP 0x00403b46
00403b1d  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00403b21  7510                 JNZ 0x00403b33
00403b23  8d4fe0               LEA ECX,[EDI + -0x20]
00403b26  bb00000080           MOV EBX,0x80000000
00403b2b  d3eb                 SHR EBX,CL
00403b2d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403b30  095904               OR dword ptr [ECX + 0x4],EBX
00403b33  8d4fe0               LEA ECX,[EDI + -0x20]
00403b36  bf00000080           MOV EDI,0x80000000
00403b3b  d3ef                 SHR EDI,CL
00403b3d  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
00403b44  0938                 OR dword ptr [EAX],EDI
00403b46  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00403b49  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00403b4c  891a                 MOV dword ptr [EDX],EBX
00403b4e  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
00403b52  ff08                 DEC dword ptr [EAX]
00403b54  0f85fa000000         JNZ 0x00403c54
00403b5a  a17c664000           MOV EAX,[0x0040667c]
00403b5f  85c0                 TEST EAX,EAX
00403b61  0f84df000000         JZ 0x00403c46
00403b67  8b0d74664000         MOV ECX,dword ptr [0x00406674]
00403b6d  8b3d04504000         MOV EDI,dword ptr [0x00405004]
00403b73  c1e10f               SHL ECX,0xf
00403b76  03480c               ADD ECX,dword ptr [EAX + 0xc]
00403b79  bb00800000           MOV EBX,0x8000
00403b7e  6800400000           PUSH 0x4000
00403b83  53                   PUSH EBX
00403b84  51                   PUSH ECX
00403b85  ffd7                 CALL EDI
00403b87  8b0d74664000         MOV ECX,dword ptr [0x00406674]
00403b8d  a17c664000           MOV EAX,[0x0040667c]
00403b92  ba00000080           MOV EDX,0x80000000
00403b97  d3ea                 SHR EDX,CL
00403b99  095008               OR dword ptr [EAX + 0x8],EDX
00403b9c  a17c664000           MOV EAX,[0x0040667c]
00403ba1  8b0d74664000         MOV ECX,dword ptr [0x00406674]
00403ba7  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00403baa  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
00403bb2  a17c664000           MOV EAX,[0x0040667c]
00403bb7  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00403bba  fe4843               DEC byte ptr [EAX + 0x43]
00403bbd  a17c664000           MOV EAX,[0x0040667c]
00403bc2  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00403bc5  80794300             CMP byte ptr [ECX + 0x43],0x0
00403bc9  7509                 JNZ 0x00403bd4
00403bcb  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
00403bcf  a17c664000           MOV EAX,[0x0040667c]
00403bd4  837808ff             CMP dword ptr [EAX + 0x8],-0x1
00403bd8  756c                 JNZ 0x00403c46
00403bda  53                   PUSH EBX
00403bdb  6a00                 PUSH 0x0
00403bdd  ff700c               PUSH dword ptr [EAX + 0xc]
00403be0  ffd7                 CALL EDI
00403be2  a17c664000           MOV EAX,[0x0040667c]
00403be7  ff7010               PUSH dword ptr [EAX + 0x10]
00403bea  6a00                 PUSH 0x0
00403bec  ff35a8684000         PUSH dword ptr [0x004068a8]
00403bf2  ff1560504000         CALL dword ptr [0x00405060]
00403bf8  a180664000           MOV EAX,[0x00406680]
00403bfd  8b1584664000         MOV EDX,dword ptr [0x00406684]
00403c03  8d0480               LEA EAX,[EAX + EAX*0x4]
00403c06  c1e002               SHL EAX,0x2
00403c09  8bc8                 MOV ECX,EAX
00403c0b  a17c664000           MOV EAX,[0x0040667c]
00403c10  2bc8                 SUB ECX,EAX
00403c12  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
00403c16  51                   PUSH ECX
00403c17  8d4814               LEA ECX,[EAX + 0x14]
00403c1a  51                   PUSH ECX
00403c1b  50                   PUSH EAX
00403c1c  e8dfefffff           CALL 0x00402c00
00403c21  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403c24  83c40c               ADD ESP,0xc
00403c27  ff0d80664000         DEC dword ptr [0x00406680]
00403c2d  3b057c664000         CMP EAX,dword ptr [0x0040667c]
00403c33  7603                 JBE 0x00403c38
00403c35  83e814               SUB EAX,0x14
00403c38  8b0d84664000         MOV ECX,dword ptr [0x00406684]
00403c3e  890d78664000         MOV dword ptr [0x00406678],ECX
00403c44  eb03                 JMP 0x00403c49
00403c46  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403c49  a37c664000           MOV [0x0040667c],EAX
00403c4e  893574664000         MOV dword ptr [0x00406674],ESI
00403c54  5f                   POP EDI
00403c55  5e                   POP ESI
00403c56  5b                   POP EBX
00403c57  c9                   LEAVE
00403c58  c3                   RET

; ==== FUNCTION FUN_00403c59 entry=00403c59 sig=int * __cdecl FUN_00403c59(uint * param_1)
00403c59  55                   PUSH EBP
00403c5a  8bec                 MOV EBP,ESP
00403c5c  83ec14               SUB ESP,0x14
00403c5f  a180664000           MOV EAX,[0x00406680]
00403c64  8b1584664000         MOV EDX,dword ptr [0x00406684]
00403c6a  53                   PUSH EBX
00403c6b  56                   PUSH ESI
00403c6c  8d0480               LEA EAX,[EAX + EAX*0x4]
00403c6f  57                   PUSH EDI
00403c70  8d3c82               LEA EDI,[EDX + EAX*0x4]
00403c73  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403c76  897dfc               MOV dword ptr [EBP + -0x4],EDI
00403c79  8d4817               LEA ECX,[EAX + 0x17]
00403c7c  83e1f0               AND ECX,0xfffffff0
00403c7f  894df0               MOV dword ptr [EBP + -0x10],ECX
00403c82  c1f904               SAR ECX,0x4
00403c85  49                   DEC ECX
00403c86  83f920               CMP ECX,0x20
00403c89  7d0e                 JGE 0x00403c99
00403c8b  83ceff               OR ESI,0xffffffff
00403c8e  d3ee                 SHR ESI,CL
00403c90  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
00403c94  8975f4               MOV dword ptr [EBP + -0xc],ESI
00403c97  eb10                 JMP 0x00403ca9
00403c99  83c1e0               ADD ECX,-0x20
00403c9c  83c8ff               OR EAX,0xffffffff
00403c9f  33f6                 XOR ESI,ESI
00403ca1  d3e8                 SHR EAX,CL
00403ca3  8975f4               MOV dword ptr [EBP + -0xc],ESI
00403ca6  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403ca9  a178664000           MOV EAX,[0x00406678]
00403cae  8bd8                 MOV EBX,EAX
00403cb0  3bdf                 CMP EBX,EDI
00403cb2  895d08               MOV dword ptr [EBP + 0x8],EBX
00403cb5  7319                 JNC 0x00403cd0
00403cb7  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00403cba  8b3b                 MOV EDI,dword ptr [EBX]
00403cbc  234df8               AND ECX,dword ptr [EBP + -0x8]
00403cbf  23fe                 AND EDI,ESI
00403cc1  0bcf                 OR ECX,EDI
00403cc3  750b                 JNZ 0x00403cd0
00403cc5  83c314               ADD EBX,0x14
00403cc8  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403ccb  895d08               MOV dword ptr [EBP + 0x8],EBX
00403cce  72e7                 JC 0x00403cb7
00403cd0  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403cd3  7579                 JNZ 0x00403d4e
00403cd5  8bda                 MOV EBX,EDX
00403cd7  3bd8                 CMP EBX,EAX
00403cd9  895d08               MOV dword ptr [EBP + 0x8],EBX
00403cdc  7315                 JNC 0x00403cf3
00403cde  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00403ce1  8b3b                 MOV EDI,dword ptr [EBX]
00403ce3  234df8               AND ECX,dword ptr [EBP + -0x8]
00403ce6  23fe                 AND EDI,ESI
00403ce8  0bcf                 OR ECX,EDI
00403cea  7505                 JNZ 0x00403cf1
00403cec  83c314               ADD EBX,0x14
00403cef  ebe6                 JMP 0x00403cd7
00403cf1  3bd8                 CMP EBX,EAX
00403cf3  7559                 JNZ 0x00403d4e
00403cf5  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403cf8  7311                 JNC 0x00403d0b
00403cfa  837b0800             CMP dword ptr [EBX + 0x8],0x0
00403cfe  7508                 JNZ 0x00403d08
00403d00  83c314               ADD EBX,0x14
00403d03  895d08               MOV dword ptr [EBP + 0x8],EBX
00403d06  ebed                 JMP 0x00403cf5
00403d08  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00403d0b  7526                 JNZ 0x00403d33
00403d0d  8bda                 MOV EBX,EDX
00403d0f  3bd8                 CMP EBX,EAX
00403d11  895d08               MOV dword ptr [EBP + 0x8],EBX
00403d14  730d                 JNC 0x00403d23
00403d16  837b0800             CMP dword ptr [EBX + 0x8],0x0
00403d1a  7505                 JNZ 0x00403d21
00403d1c  83c314               ADD EBX,0x14
00403d1f  ebee                 JMP 0x00403d0f
00403d21  3bd8                 CMP EBX,EAX
00403d23  750e                 JNZ 0x00403d33
00403d25  e838020000           CALL 0x00403f62
00403d2a  8bd8                 MOV EBX,EAX
00403d2c  85db                 TEST EBX,EBX
00403d2e  895d08               MOV dword ptr [EBP + 0x8],EBX
00403d31  7414                 JZ 0x00403d47
00403d33  53                   PUSH EBX
00403d34  e8da020000           CALL 0x00404013
00403d39  59                   POP ECX
00403d3a  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
00403d3d  8901                 MOV dword ptr [ECX],EAX
00403d3f  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00403d42  8338ff               CMP dword ptr [EAX],-0x1
00403d45  7507                 JNZ 0x00403d4e
00403d47  33c0                 XOR EAX,EAX
00403d49  e90f020000           JMP 0x00403f5d
00403d4e  891d78664000         MOV dword ptr [0x00406678],EBX
00403d54  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00403d57  8b10                 MOV EDX,dword ptr [EAX]
00403d59  83faff               CMP EDX,-0x1
00403d5c  8955fc               MOV dword ptr [EBP + -0x4],EDX
00403d5f  7414                 JZ 0x00403d75
00403d61  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00403d68  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
00403d6c  234df8               AND ECX,dword ptr [EBP + -0x8]
00403d6f  23fe                 AND EDI,ESI
00403d71  0bcf                 OR ECX,EDI
00403d73  7537                 JNZ 0x00403dac
00403d75  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
00403d7b  8b7044               MOV ESI,dword ptr [EAX + 0x44]
00403d7e  2355f8               AND EDX,dword ptr [EBP + -0x8]
00403d81  2375f4               AND ESI,dword ptr [EBP + -0xc]
00403d84  8365fc00             AND dword ptr [EBP + -0x4],0x0
00403d88  8d4844               LEA ECX,[EAX + 0x44]
00403d8b  0bd6                 OR EDX,ESI
00403d8d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00403d90  7517                 JNZ 0x00403da9
00403d92  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
00403d98  ff45fc               INC dword ptr [EBP + -0x4]
00403d9b  2355f8               AND EDX,dword ptr [EBP + -0x8]
00403d9e  83c104               ADD ECX,0x4
00403da1  8bfe                 MOV EDI,ESI
00403da3  2339                 AND EDI,dword ptr [ECX]
00403da5  0bd7                 OR EDX,EDI
00403da7  74e9                 JZ 0x00403d92
00403da9  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00403dac  8bca                 MOV ECX,EDX
00403dae  33ff                 XOR EDI,EDI
00403db0  69c904020000         IMUL ECX,ECX,0x204
00403db6  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00403dbd  894df4               MOV dword ptr [EBP + -0xc],ECX
00403dc0  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
00403dc4  23ce                 AND ECX,ESI
00403dc6  750d                 JNZ 0x00403dd5
00403dc8  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00403dcf  6a20                 PUSH 0x20
00403dd1  234df8               AND ECX,dword ptr [EBP + -0x8]
00403dd4  5f                   POP EDI
00403dd5  85c9                 TEST ECX,ECX
00403dd7  7c05                 JL 0x00403dde
00403dd9  d1e1                 SHL ECX,0x1
00403ddb  47                   INC EDI
00403ddc  ebf7                 JMP 0x00403dd5
00403dde  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00403de1  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
00403de5  8b0a                 MOV ECX,dword ptr [EDX]
00403de7  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00403dea  8bf1                 MOV ESI,ECX
00403dec  894df8               MOV dword ptr [EBP + -0x8],ECX
00403def  c1fe04               SAR ESI,0x4
00403df2  4e                   DEC ESI
00403df3  83fe3f               CMP ESI,0x3f
00403df6  7e03                 JLE 0x00403dfb
00403df8  6a3f                 PUSH 0x3f
00403dfa  5e                   POP ESI
00403dfb  3bf7                 CMP ESI,EDI
00403dfd  0f840d010000         JZ 0x00403f10
00403e03  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403e06  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00403e09  7561                 JNZ 0x00403e6c
00403e0b  83ff20               CMP EDI,0x20
00403e0e  7d2b                 JGE 0x00403e3b
00403e10  bb00000080           MOV EBX,0x80000000
00403e15  8bcf                 MOV ECX,EDI
00403e17  d3eb                 SHR EBX,CL
00403e19  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403e1c  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00403e20  f7d3                 NOT EBX
00403e22  895dec               MOV dword ptr [EBP + -0x14],EBX
00403e25  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
00403e29  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
00403e2d  fe0f                 DEC byte ptr [EDI]
00403e2f  7538                 JNZ 0x00403e69
00403e31  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403e34  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00403e37  210b                 AND dword ptr [EBX],ECX
00403e39  eb31                 JMP 0x00403e6c
00403e3b  8d4fe0               LEA ECX,[EDI + -0x20]
00403e3e  bb00000080           MOV EBX,0x80000000
00403e43  d3eb                 SHR EBX,CL
00403e45  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403e48  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00403e4c  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
00403e53  f7d3                 NOT EBX
00403e55  2119                 AND dword ptr [ECX],EBX
00403e57  fe0f                 DEC byte ptr [EDI]
00403e59  895dec               MOV dword ptr [EBP + -0x14],EBX
00403e5c  750b                 JNZ 0x00403e69
00403e5e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403e61  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00403e64  214b04               AND dword ptr [EBX + 0x4],ECX
00403e67  eb03                 JMP 0x00403e6c
00403e69  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403e6c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00403e6f  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
00403e72  837df800             CMP dword ptr [EBP + -0x8],0x0
00403e76  897904               MOV dword ptr [ECX + 0x4],EDI
00403e79  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403e7c  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
00403e7f  897908               MOV dword ptr [ECX + 0x8],EDI
00403e82  0f8494000000         JZ 0x00403f1c
00403e88  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00403e8b  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
00403e8f  8d0cf1               LEA ECX,[ECX + ESI*0x8]
00403e92  897a04               MOV dword ptr [EDX + 0x4],EDI
00403e95  894a08               MOV dword ptr [EDX + 0x8],ECX
00403e98  895104               MOV dword ptr [ECX + 0x4],EDX
00403e9b  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403e9e  895108               MOV dword ptr [ECX + 0x8],EDX
00403ea1  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00403ea4  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00403ea7  7564                 JNZ 0x00403f0d
00403ea9  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
00403ead  83fe20               CMP ESI,0x20
00403eb0  884d0b               MOV byte ptr [EBP + 0xb],CL
00403eb3  7d29                 JGE 0x00403ede
00403eb5  fec1                 INC CL
00403eb7  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00403ebb  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00403ebf  750b                 JNZ 0x00403ecc
00403ec1  bf00000080           MOV EDI,0x80000000
00403ec6  8bce                 MOV ECX,ESI
00403ec8  d3ef                 SHR EDI,CL
00403eca  093b                 OR dword ptr [EBX],EDI
00403ecc  bf00000080           MOV EDI,0x80000000
00403ed1  8bce                 MOV ECX,ESI
00403ed3  d3ef                 SHR EDI,CL
00403ed5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403ed8  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
00403edc  eb2f                 JMP 0x00403f0d
00403ede  fec1                 INC CL
00403ee0  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00403ee4  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00403ee8  750d                 JNZ 0x00403ef7
00403eea  8d4ee0               LEA ECX,[ESI + -0x20]
00403eed  bf00000080           MOV EDI,0x80000000
00403ef2  d3ef                 SHR EDI,CL
00403ef4  097b04               OR dword ptr [EBX + 0x4],EDI
00403ef7  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403efa  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
00403f01  8d4ee0               LEA ECX,[ESI + -0x20]
00403f04  be00000080           MOV ESI,0x80000000
00403f09  d3ee                 SHR ESI,CL
00403f0b  0937                 OR dword ptr [EDI],ESI
00403f0d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403f10  85c9                 TEST ECX,ECX
00403f12  740b                 JZ 0x00403f1f
00403f14  890a                 MOV dword ptr [EDX],ECX
00403f16  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
00403f1a  eb03                 JMP 0x00403f1f
00403f1c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00403f1f  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00403f22  03d1                 ADD EDX,ECX
00403f24  8d4e01               LEA ECX,[ESI + 0x1]
00403f27  890a                 MOV dword ptr [EDX],ECX
00403f29  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
00403f2d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00403f30  8b0e                 MOV ECX,dword ptr [ESI]
00403f32  85c9                 TEST ECX,ECX
00403f34  8d7901               LEA EDI,[ECX + 0x1]
00403f37  893e                 MOV dword ptr [ESI],EDI
00403f39  751a                 JNZ 0x00403f55
00403f3b  3b1d7c664000         CMP EBX,dword ptr [0x0040667c]
00403f41  7512                 JNZ 0x00403f55
00403f43  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403f46  3b0d74664000         CMP ECX,dword ptr [0x00406674]
00403f4c  7507                 JNZ 0x00403f55
00403f4e  83257c66400000       AND dword ptr [0x0040667c],0x0
00403f55  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403f58  8908                 MOV dword ptr [EAX],ECX
00403f5a  8d4204               LEA EAX,[EDX + 0x4]
00403f5d  5f                   POP EDI
00403f5e  5e                   POP ESI
00403f5f  5b                   POP EBX
00403f60  c9                   LEAVE
00403f61  c3                   RET

; ==== FUNCTION FUN_00403f62 entry=00403f62 sig=undefined4 * __stdcall FUN_00403f62(void)
00403f62  a180664000           MOV EAX,[0x00406680]
00403f67  8b0d70664000         MOV ECX,dword ptr [0x00406670]
00403f6d  56                   PUSH ESI
00403f6e  57                   PUSH EDI
00403f6f  33ff                 XOR EDI,EDI
00403f71  3bc1                 CMP EAX,ECX
00403f73  7530                 JNZ 0x00403fa5
00403f75  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
00403f79  c1e002               SHL EAX,0x2
00403f7c  50                   PUSH EAX
00403f7d  ff3584664000         PUSH dword ptr [0x00406684]
00403f83  57                   PUSH EDI
00403f84  ff35a8684000         PUSH dword ptr [0x004068a8]
00403f8a  ff158c504000         CALL dword ptr [0x0040508c]
00403f90  3bc7                 CMP EAX,EDI
00403f92  7461                 JZ 0x00403ff5
00403f94  83057066400010       ADD dword ptr [0x00406670],0x10
00403f9b  a384664000           MOV [0x00406684],EAX
00403fa0  a180664000           MOV EAX,[0x00406680]
00403fa5  8b0d84664000         MOV ECX,dword ptr [0x00406684]
00403fab  68c4410000           PUSH 0x41c4
00403fb0  6a08                 PUSH 0x8
00403fb2  8d0480               LEA EAX,[EAX + EAX*0x4]
00403fb5  ff35a8684000         PUSH dword ptr [0x004068a8]
00403fbb  8d3481               LEA ESI,[ECX + EAX*0x4]
00403fbe  ff1584504000         CALL dword ptr [0x00405084]
00403fc4  3bc7                 CMP EAX,EDI
00403fc6  894610               MOV dword ptr [ESI + 0x10],EAX
00403fc9  742a                 JZ 0x00403ff5
00403fcb  6a04                 PUSH 0x4
00403fcd  6800200000           PUSH 0x2000
00403fd2  6800001000           PUSH 0x100000
00403fd7  57                   PUSH EDI
00403fd8  ff1588504000         CALL dword ptr [0x00405088]
00403fde  3bc7                 CMP EAX,EDI
00403fe0  89460c               MOV dword ptr [ESI + 0xc],EAX
00403fe3  7514                 JNZ 0x00403ff9
00403fe5  ff7610               PUSH dword ptr [ESI + 0x10]
00403fe8  57                   PUSH EDI
00403fe9  ff35a8684000         PUSH dword ptr [0x004068a8]
00403fef  ff1560504000         CALL dword ptr [0x00405060]
00403ff5  33c0                 XOR EAX,EAX
00403ff7  eb17                 JMP 0x00404010
00403ff9  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
00403ffd  893e                 MOV dword ptr [ESI],EDI
00403fff  897e04               MOV dword ptr [ESI + 0x4],EDI
00404002  ff0580664000         INC dword ptr [0x00406680]
00404008  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040400b  8308ff               OR dword ptr [EAX],0xffffffff
0040400e  8bc6                 MOV EAX,ESI
00404010  5f                   POP EDI
00404011  5e                   POP ESI
00404012  c3                   RET

; ==== FUNCTION FUN_00404013 entry=00404013 sig=int __cdecl FUN_00404013(int param_1)
00404013  55                   PUSH EBP
00404014  8bec                 MOV EBP,ESP
00404016  51                   PUSH ECX
00404017  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040401a  53                   PUSH EBX
0040401b  56                   PUSH ESI
0040401c  57                   PUSH EDI
0040401d  8b7110               MOV ESI,dword ptr [ECX + 0x10]
00404020  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00404023  33db                 XOR EBX,EBX
00404025  85c0                 TEST EAX,EAX
00404027  7c05                 JL 0x0040402e
00404029  d1e0                 SHL EAX,0x1
0040402b  43                   INC EBX
0040402c  ebf7                 JMP 0x00404025
0040402e  8bc3                 MOV EAX,EBX
00404030  6a3f                 PUSH 0x3f
00404032  69c004020000         IMUL EAX,EAX,0x204
00404038  5a                   POP EDX
00404039  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
00404040  8945fc               MOV dword ptr [EBP + -0x4],EAX
00404043  894008               MOV dword ptr [EAX + 0x8],EAX
00404046  894004               MOV dword ptr [EAX + 0x4],EAX
00404049  83c008               ADD EAX,0x8
0040404c  4a                   DEC EDX
0040404d  75f4                 JNZ 0x00404043
0040404f  8bfb                 MOV EDI,EBX
00404051  6a04                 PUSH 0x4
00404053  c1e70f               SHL EDI,0xf
00404056  03790c               ADD EDI,dword ptr [ECX + 0xc]
00404059  6800100000           PUSH 0x1000
0040405e  6800800000           PUSH 0x8000
00404063  57                   PUSH EDI
00404064  ff1588504000         CALL dword ptr [0x00405088]
0040406a  85c0                 TEST EAX,EAX
0040406c  7508                 JNZ 0x00404076
0040406e  83c8ff               OR EAX,0xffffffff
00404071  e993000000           JMP 0x00404109
00404076  8d9700700000         LEA EDX,[EDI + 0x7000]
0040407c  3bfa                 CMP EDI,EDX
0040407e  773c                 JA 0x004040bc
00404080  8d4710               LEA EAX,[EDI + 0x10]
00404083  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
00404087  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
0040408e  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
00404094  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
0040409b  8908                 MOV dword ptr [EAX],ECX
0040409d  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
004040a3  894804               MOV dword ptr [EAX + 0x4],ECX
004040a6  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
004040b0  0500100000           ADD EAX,0x1000
004040b5  8d48f0               LEA ECX,[EAX + -0x10]
004040b8  3bca                 CMP ECX,EDX
004040ba  76c7                 JBE 0x00404083
004040bc  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004040bf  8d4f0c               LEA ECX,[EDI + 0xc]
004040c2  05f8010000           ADD EAX,0x1f8
004040c7  6a01                 PUSH 0x1
004040c9  5f                   POP EDI
004040ca  894804               MOV dword ptr [EAX + 0x4],ECX
004040cd  894108               MOV dword ptr [ECX + 0x8],EAX
004040d0  8d4a0c               LEA ECX,[EDX + 0xc]
004040d3  894808               MOV dword ptr [EAX + 0x8],ECX
004040d6  894104               MOV dword ptr [ECX + 0x4],EAX
004040d9  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
004040de  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
004040e5  8a4643               MOV AL,byte ptr [ESI + 0x43]
004040e8  8ac8                 MOV CL,AL
004040ea  fec1                 INC CL
004040ec  84c0                 TEST AL,AL
004040ee  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004040f1  884e43               MOV byte ptr [ESI + 0x43],CL
004040f4  7503                 JNZ 0x004040f9
004040f6  097804               OR dword ptr [EAX + 0x4],EDI
004040f9  ba00000080           MOV EDX,0x80000000
004040fe  8bcb                 MOV ECX,EBX
00404100  d3ea                 SHR EDX,CL
00404102  f7d2                 NOT EDX
00404104  215008               AND dword ptr [EAX + 0x8],EDX
00404107  8bc3                 MOV EAX,EBX
00404109  5f                   POP EDI
0040410a  5e                   POP ESI
0040410b  5b                   POP EBX
0040410c  c9                   LEAVE
0040410d  c3                   RET

; ==== FUNCTION FUN_0040410e entry=0040410e sig=int __cdecl FUN_0040410e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040410e  53                   PUSH EBX
0040410f  33db                 XOR EBX,EBX
00404111  391d20664000         CMP dword ptr [0x00406620],EBX
00404117  56                   PUSH ESI
00404118  57                   PUSH EDI
00404119  7542                 JNZ 0x0040415d
0040411b  6810564000           PUSH 0x405610
00404120  ff1580504000         CALL dword ptr [0x00405080]
00404126  8bf8                 MOV EDI,EAX
00404128  3bfb                 CMP EDI,EBX
0040412a  7467                 JZ 0x00404193
0040412c  8b3590504000         MOV ESI,dword ptr [0x00405090]
00404132  6804564000           PUSH 0x405604
00404137  57                   PUSH EDI
00404138  ffd6                 CALL ESI
0040413a  85c0                 TEST EAX,EAX
0040413c  a320664000           MOV [0x00406620],EAX
00404141  7450                 JZ 0x00404193
00404143  68f4554000           PUSH 0x4055f4
00404148  57                   PUSH EDI
00404149  ffd6                 CALL ESI
0040414b  68e0554000           PUSH 0x4055e0
00404150  57                   PUSH EDI
00404151  a324664000           MOV [0x00406624],EAX
00404156  ffd6                 CALL ESI
00404158  a328664000           MOV [0x00406628],EAX
0040415d  a124664000           MOV EAX,[0x00406624]
00404162  85c0                 TEST EAX,EAX
00404164  7416                 JZ 0x0040417c
00404166  ffd0                 CALL EAX
00404168  8bd8                 MOV EBX,EAX
0040416a  85db                 TEST EBX,EBX
0040416c  740e                 JZ 0x0040417c
0040416e  a128664000           MOV EAX,[0x00406628]
00404173  85c0                 TEST EAX,EAX
00404175  7405                 JZ 0x0040417c
00404177  53                   PUSH EBX
00404178  ffd0                 CALL EAX
0040417a  8bd8                 MOV EBX,EAX
0040417c  ff742418             PUSH dword ptr [ESP + 0x18]
00404180  ff742418             PUSH dword ptr [ESP + 0x18]
00404184  ff742418             PUSH dword ptr [ESP + 0x18]
00404188  53                   PUSH EBX
00404189  ff1520664000         CALL dword ptr [0x00406620]
0040418f  5f                   POP EDI
00404190  5e                   POP ESI
00404191  5b                   POP EBX
00404192  c3                   RET
00404193  33c0                 XOR EAX,EAX
00404195  ebf8                 JMP 0x0040418f
; undefined 9 bytes at 00404197

; ==== FUNCTION _strncpy entry=004041a0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
004041a0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004041a4  57                   PUSH EDI
004041a5  85c9                 TEST ECX,ECX
004041a7  747a                 JZ 0x00404223
004041a9  56                   PUSH ESI
004041aa  53                   PUSH EBX
004041ab  8bd9                 MOV EBX,ECX
004041ad  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004041b1  f7c603000000         TEST ESI,0x3
004041b7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004041bb  7507                 JNZ 0x004041c4
004041bd  c1e902               SHR ECX,0x2
004041c0  756f                 JNZ 0x00404231
004041c2  eb21                 JMP 0x004041e5
004041c4  8a06                 MOV AL,byte ptr [ESI]
004041c6  46                   INC ESI
004041c7  8807                 MOV byte ptr [EDI],AL
004041c9  47                   INC EDI
004041ca  49                   DEC ECX
004041cb  7425                 JZ 0x004041f2
004041cd  84c0                 TEST AL,AL
004041cf  7429                 JZ 0x004041fa
004041d1  f7c603000000         TEST ESI,0x3
004041d7  75eb                 JNZ 0x004041c4
004041d9  8bd9                 MOV EBX,ECX
004041db  c1e902               SHR ECX,0x2
004041de  7551                 JNZ 0x00404231
004041e0  83e303               AND EBX,0x3
004041e3  740d                 JZ 0x004041f2
004041e5  8a06                 MOV AL,byte ptr [ESI]
004041e7  46                   INC ESI
004041e8  8807                 MOV byte ptr [EDI],AL
004041ea  47                   INC EDI
004041eb  84c0                 TEST AL,AL
004041ed  742f                 JZ 0x0040421e
004041ef  4b                   DEC EBX
004041f0  75f3                 JNZ 0x004041e5
004041f2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004041f6  5b                   POP EBX
004041f7  5e                   POP ESI
004041f8  5f                   POP EDI
004041f9  c3                   RET
004041fa  f7c703000000         TEST EDI,0x3
00404200  7412                 JZ 0x00404214
00404202  8807                 MOV byte ptr [EDI],AL
00404204  47                   INC EDI
00404205  49                   DEC ECX
00404206  0f848a000000         JZ 0x00404296
0040420c  f7c703000000         TEST EDI,0x3
00404212  75ee                 JNZ 0x00404202
00404214  8bd9                 MOV EBX,ECX
00404216  c1e902               SHR ECX,0x2
00404219  756c                 JNZ 0x00404287
0040421b  8807                 MOV byte ptr [EDI],AL
0040421d  47                   INC EDI
0040421e  4b                   DEC EBX
0040421f  75fa                 JNZ 0x0040421b
00404221  5b                   POP EBX
00404222  5e                   POP ESI
00404223  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404227  5f                   POP EDI
00404228  c3                   RET
00404229  8917                 MOV dword ptr [EDI],EDX
0040422b  83c704               ADD EDI,0x4
0040422e  49                   DEC ECX
0040422f  74af                 JZ 0x004041e0
00404231  bafffefe7e           MOV EDX,0x7efefeff
00404236  8b06                 MOV EAX,dword ptr [ESI]
00404238  03d0                 ADD EDX,EAX
0040423a  83f0ff               XOR EAX,0xffffffff
0040423d  33c2                 XOR EAX,EDX
0040423f  8b16                 MOV EDX,dword ptr [ESI]
00404241  83c604               ADD ESI,0x4
00404244  a900010181           TEST EAX,0x81010100
00404249  74de                 JZ 0x00404229
0040424b  84d2                 TEST DL,DL
0040424d  742c                 JZ 0x0040427b
0040424f  84f6                 TEST DH,DH
00404251  741e                 JZ 0x00404271
00404253  f7c20000ff00         TEST EDX,0xff0000
00404259  740c                 JZ 0x00404267
0040425b  f7c2000000ff         TEST EDX,0xff000000
00404261  75c6                 JNZ 0x00404229
00404263  8917                 MOV dword ptr [EDI],EDX
00404265  eb18                 JMP 0x0040427f
00404267  81e2ffff0000         AND EDX,0xffff
0040426d  8917                 MOV dword ptr [EDI],EDX
0040426f  eb0e                 JMP 0x0040427f
00404271  81e2ff000000         AND EDX,0xff
00404277  8917                 MOV dword ptr [EDI],EDX
00404279  eb04                 JMP 0x0040427f
0040427b  33d2                 XOR EDX,EDX
0040427d  8917                 MOV dword ptr [EDI],EDX
0040427f  83c704               ADD EDI,0x4
00404282  33c0                 XOR EAX,EAX
00404284  49                   DEC ECX
00404285  740a                 JZ 0x00404291
00404287  33c0                 XOR EAX,EAX
00404289  8907                 MOV dword ptr [EDI],EAX
0040428b  83c704               ADD EDI,0x4
0040428e  49                   DEC ECX
0040428f  75f8                 JNZ 0x00404289
00404291  83e303               AND EBX,0x3
00404294  7585                 JNZ 0x0040421b
00404296  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040429a  5b                   POP EBX
0040429b  5e                   POP ESI
0040429c  5f                   POP EDI
0040429d  c3                   RET

; ==== FUNCTION FUN_0040429e entry=0040429e sig=undefined4 __cdecl FUN_0040429e(int param_1)
0040429e  55                   PUSH EBP
0040429f  8bec                 MOV EBP,ESP
004042a1  56                   PUSH ESI
004042a2  57                   PUSH EDI
004042a3  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004042a6  8bc7                 MOV EAX,EDI
004042a8  48                   DEC EAX
004042a9  48                   DEC EAX
004042aa  7459                 JZ 0x00404305
004042ac  48                   DEC EAX
004042ad  48                   DEC EAX
004042ae  7446                 JZ 0x004042f6
004042b0  83e804               SUB EAX,0x4
004042b3  7441                 JZ 0x004042f6
004042b5  83e803               SUB EAX,0x3
004042b8  743c                 JZ 0x004042f6
004042ba  83e804               SUB EAX,0x4
004042bd  742a                 JZ 0x004042e9
004042bf  83e806               SUB EAX,0x6
004042c2  7418                 JZ 0x004042dc
004042c4  48                   DEC EAX
004042c5  7408                 JZ 0x004042cf
004042c7  83c8ff               OR EAX,0xffffffff
004042ca  e9f8000000           JMP 0x004043c7
004042cf  8b3534664000         MOV ESI,dword ptr [0x00406634]
004042d5  b834664000           MOV EAX,0x406634
004042da  eb34                 JMP 0x00404310
004042dc  8b3530664000         MOV ESI,dword ptr [0x00406630]
004042e2  b830664000           MOV EAX,0x406630
004042e7  eb27                 JMP 0x00404310
004042e9  8b3538664000         MOV ESI,dword ptr [0x00406638]
004042ef  b838664000           MOV EAX,0x406638
004042f4  eb1a                 JMP 0x00404310
004042f6  57                   PUSH EDI
004042f7  e8cf000000           CALL 0x004043cb
004042fc  8b7008               MOV ESI,dword ptr [EAX + 0x8]
004042ff  83c008               ADD EAX,0x8
00404302  59                   POP ECX
00404303  eb0b                 JMP 0x00404310
00404305  8b352c664000         MOV ESI,dword ptr [0x0040662c]
0040430b  b82c664000           MOV EAX,0x40662c
00404310  83fe01               CMP ESI,0x1
00404313  7507                 JNZ 0x0040431c
00404315  33c0                 XOR EAX,EAX
00404317  e9ab000000           JMP 0x004043c7
0040431c  85f6                 TEST ESI,ESI
0040431e  7507                 JNZ 0x00404327
00404320  6a03                 PUSH 0x3
00404322  e85fdcffff           CALL 0x00401f86
00404327  53                   PUSH EBX
00404328  6a08                 PUSH 0x8
0040432a  59                   POP ECX
0040432b  3bf9                 CMP EDI,ECX
0040432d  740a                 JZ 0x00404339
0040432f  83ff0b               CMP EDI,0xb
00404332  7405                 JZ 0x00404339
00404334  83ff04               CMP EDI,0x4
00404337  7526                 JNZ 0x0040435f
00404339  8b1d08654000         MOV EBX,dword ptr [0x00406508]
0040433f  83250865400000       AND dword ptr [0x00406508],0x0
00404346  3bf9                 CMP EDI,ECX
00404348  7544                 JNZ 0x0040438e
0040434a  8b15dc604000         MOV EDX,dword ptr [0x004060dc]
00404350  c705dc6040008c000000 MOV dword ptr [0x004060dc],0x8c
0040435a  895508               MOV dword ptr [EBP + 0x8],EDX
0040435d  eb03                 JMP 0x00404362
0040435f  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00404362  3bf9                 CMP EDI,ECX
00404364  7528                 JNZ 0x0040438e
00404366  a1d0604000           MOV EAX,[0x004060d0]
0040436b  8b0dd4604000         MOV ECX,dword ptr [0x004060d4]
00404371  03c8                 ADD ECX,EAX
00404373  3bc1                 CMP EAX,ECX
00404375  7d1e                 JGE 0x00404395
00404377  8d1440               LEA EDX,[EAX + EAX*0x2]
0040437a  2bc8                 SUB ECX,EAX
0040437c  8d149560604000       LEA EDX,[EDX*0x4 + 0x406060]
00404383  832200               AND dword ptr [EDX],0x0
00404386  83c20c               ADD EDX,0xc
00404389  49                   DEC ECX
0040438a  75f7                 JNZ 0x00404383
0040438c  eb07                 JMP 0x00404395
0040438e  832000               AND dword ptr [EAX],0x0
00404391  3bf9                 CMP EDI,ECX
00404393  750e                 JNZ 0x004043a3
00404395  ff35dc604000         PUSH dword ptr [0x004060dc]
0040439b  6a08                 PUSH 0x8
0040439d  ffd6                 CALL ESI
0040439f  59                   POP ECX
004043a0  59                   POP ECX
004043a1  eb0e                 JMP 0x004043b1
004043a3  57                   PUSH EDI
004043a4  ffd6                 CALL ESI
004043a6  83ff0b               CMP EDI,0xb
004043a9  59                   POP ECX
004043aa  7405                 JZ 0x004043b1
004043ac  83ff04               CMP EDI,0x4
004043af  7513                 JNZ 0x004043c4
004043b1  83ff08               CMP EDI,0x8
004043b4  891d08654000         MOV dword ptr [0x00406508],EBX
004043ba  7508                 JNZ 0x004043c4
004043bc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004043bf  a3dc604000           MOV [0x004060dc],EAX
004043c4  33c0                 XOR EAX,EAX
004043c6  5b                   POP EBX
004043c7  5f                   POP EDI
004043c8  5e                   POP ESI
004043c9  5d                   POP EBP
004043ca  c3                   RET

; ==== FUNCTION FUN_004043cb entry=004043cb sig=undefined4 * __cdecl FUN_004043cb(int param_1)
004043cb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004043cf  8b0dd8604000         MOV ECX,dword ptr [0x004060d8]
004043d5  39155c604000         CMP dword ptr [0x0040605c],EDX
004043db  56                   PUSH ESI
004043dc  b858604000           MOV EAX,0x406058
004043e1  7416                 JZ 0x004043f9
004043e3  8d3449               LEA ESI,[ECX + ECX*0x2]
004043e6  8d34b558604000       LEA ESI,[ESI*0x4 + 0x406058]
004043ed  83c00c               ADD EAX,0xc
004043f0  3bc6                 CMP EAX,ESI
004043f2  7305                 JNC 0x004043f9
004043f4  395004               CMP dword ptr [EAX + 0x4],EDX
004043f7  75f4                 JNZ 0x004043ed
004043f9  8d0c49               LEA ECX,[ECX + ECX*0x2]
004043fc  5e                   POP ESI
004043fd  8d0c8d58604000       LEA ECX,[ECX*0x4 + 0x406058]
00404404  3bc1                 CMP EAX,ECX
00404406  7305                 JNC 0x0040440d
00404408  395004               CMP dword ptr [EAX + 0x4],EDX
0040440b  7402                 JZ 0x0040440f
0040440d  33c0                 XOR EAX,EAX
0040440f  c3                   RET

; ==== FUNCTION FUN_00404410 entry=00404410 sig=int __cdecl FUN_00404410(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
00404410  55                   PUSH EBP
00404411  8bec                 MOV EBP,ESP
00404413  6aff                 PUSH -0x1
00404415  6828564000           PUSH 0x405628
0040441a  6850284000           PUSH 0x402850
0040441f  64a100000000         MOV EAX,FS:[0x0]
00404425  50                   PUSH EAX
00404426  64892500000000       MOV dword ptr FS:[0x0],ESP
0040442d  83ec1c               SUB ESP,0x1c
00404430  53                   PUSH EBX
00404431  56                   PUSH ESI
00404432  57                   PUSH EDI
00404433  8965e8               MOV dword ptr [EBP + -0x18],ESP
00404436  33ff                 XOR EDI,EDI
00404438  393d60664000         CMP dword ptr [0x00406660],EDI
0040443e  7546                 JNZ 0x00404486
00404440  57                   PUSH EDI
00404441  57                   PUSH EDI
00404442  6a01                 PUSH 0x1
00404444  5b                   POP EBX
00404445  53                   PUSH EBX
00404446  6820564000           PUSH 0x405620
0040444b  be00010000           MOV ESI,0x100
00404450  56                   PUSH ESI
00404451  57                   PUSH EDI
00404452  ff159c504000         CALL dword ptr [0x0040509c]
00404458  85c0                 TEST EAX,EAX
0040445a  7408                 JZ 0x00404464
0040445c  891d60664000         MOV dword ptr [0x00406660],EBX
00404462  eb22                 JMP 0x00404486
00404464  57                   PUSH EDI
00404465  57                   PUSH EDI
00404466  53                   PUSH EBX
00404467  681c564000           PUSH 0x40561c
0040446c  56                   PUSH ESI
0040446d  57                   PUSH EDI
0040446e  ff1598504000         CALL dword ptr [0x00405098]
00404474  85c0                 TEST EAX,EAX
00404476  0f8422010000         JZ 0x0040459e
0040447c  c7056066400002000000 MOV dword ptr [0x00406660],0x2
00404486  397d14               CMP dword ptr [EBP + 0x14],EDI
00404489  7e10                 JLE 0x0040449b
0040448b  ff7514               PUSH dword ptr [EBP + 0x14]
0040448e  ff7510               PUSH dword ptr [EBP + 0x10]
00404491  e89e010000           CALL 0x00404634
00404496  59                   POP ECX
00404497  59                   POP ECX
00404498  894514               MOV dword ptr [EBP + 0x14],EAX
0040449b  a160664000           MOV EAX,[0x00406660]
004044a0  83f802               CMP EAX,0x2
004044a3  751d                 JNZ 0x004044c2
004044a5  ff751c               PUSH dword ptr [EBP + 0x1c]
004044a8  ff7518               PUSH dword ptr [EBP + 0x18]
004044ab  ff7514               PUSH dword ptr [EBP + 0x14]
004044ae  ff7510               PUSH dword ptr [EBP + 0x10]
004044b1  ff750c               PUSH dword ptr [EBP + 0xc]
004044b4  ff7508               PUSH dword ptr [EBP + 0x8]
004044b7  ff1598504000         CALL dword ptr [0x00405098]
004044bd  e9de000000           JMP 0x004045a0
004044c2  83f801               CMP EAX,0x1
004044c5  0f85d3000000         JNZ 0x0040459e
004044cb  397d20               CMP dword ptr [EBP + 0x20],EDI
004044ce  7508                 JNZ 0x004044d8
004044d0  a158664000           MOV EAX,[0x00406658]
004044d5  894520               MOV dword ptr [EBP + 0x20],EAX
004044d8  57                   PUSH EDI
004044d9  57                   PUSH EDI
004044da  ff7514               PUSH dword ptr [EBP + 0x14]
004044dd  ff7510               PUSH dword ptr [EBP + 0x10]
004044e0  8b4524               MOV EAX,dword ptr [EBP + 0x24]
004044e3  f7d8                 NEG EAX
004044e5  1bc0                 SBB EAX,EAX
004044e7  83e008               AND EAX,0x8
004044ea  40                   INC EAX
004044eb  50                   PUSH EAX
004044ec  ff7520               PUSH dword ptr [EBP + 0x20]
004044ef  ff1594504000         CALL dword ptr [0x00405094]
004044f5  8bd8                 MOV EBX,EAX
004044f7  895de4               MOV dword ptr [EBP + -0x1c],EBX
004044fa  3bdf                 CMP EBX,EDI
004044fc  0f849c000000         JZ 0x0040459e
00404502  897dfc               MOV dword ptr [EBP + -0x4],EDI
00404505  8d041b               LEA EAX,[EBX + EBX*0x1]
00404508  83c003               ADD EAX,0x3
0040450b  24fc                 AND AL,0xfc
0040450d  e8be020000           CALL 0x004047d0
00404512  8965e8               MOV dword ptr [EBP + -0x18],ESP
00404515  8bc4                 MOV EAX,ESP
00404517  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040451a  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040451e  eb13                 JMP 0x00404533

; ==== FUNCTION FUN_00404520 entry=00404520 sig=undefined FUN_00404520(void)
00404520  6a01                 PUSH 0x1
00404522  58                   POP EAX
00404523  c3                   RET

; ==== FUNCTION FUN_00404524 entry=00404524 sig=undefined FUN_00404524(void)
00404524  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00404527  33ff                 XOR EDI,EDI
00404529  897ddc               MOV dword ptr [EBP + -0x24],EDI
0040452c  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00404530  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
00404533  397ddc               CMP dword ptr [EBP + -0x24],EDI
00404536  7466                 JZ 0x0040459e
00404538  53                   PUSH EBX
00404539  ff75dc               PUSH dword ptr [EBP + -0x24]
0040453c  ff7514               PUSH dword ptr [EBP + 0x14]
0040453f  ff7510               PUSH dword ptr [EBP + 0x10]
00404542  6a01                 PUSH 0x1
00404544  ff7520               PUSH dword ptr [EBP + 0x20]
00404547  ff1594504000         CALL dword ptr [0x00405094]
0040454d  85c0                 TEST EAX,EAX
0040454f  744d                 JZ 0x0040459e
00404551  57                   PUSH EDI
00404552  57                   PUSH EDI
00404553  53                   PUSH EBX
00404554  ff75dc               PUSH dword ptr [EBP + -0x24]
00404557  ff750c               PUSH dword ptr [EBP + 0xc]
0040455a  ff7508               PUSH dword ptr [EBP + 0x8]
0040455d  ff159c504000         CALL dword ptr [0x0040509c]
00404563  8bf0                 MOV ESI,EAX
00404565  8975d8               MOV dword ptr [EBP + -0x28],ESI
00404568  3bf7                 CMP ESI,EDI
0040456a  7432                 JZ 0x0040459e
0040456c  f6450d04             TEST byte ptr [EBP + 0xd],0x4
00404570  7440                 JZ 0x004045b2
00404572  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00404575  0f84b2000000         JZ 0x0040462d
0040457b  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040457e  7f1e                 JG 0x0040459e
00404580  ff751c               PUSH dword ptr [EBP + 0x1c]
00404583  ff7518               PUSH dword ptr [EBP + 0x18]
00404586  53                   PUSH EBX
00404587  ff75dc               PUSH dword ptr [EBP + -0x24]
0040458a  ff750c               PUSH dword ptr [EBP + 0xc]
0040458d  ff7508               PUSH dword ptr [EBP + 0x8]
00404590  ff159c504000         CALL dword ptr [0x0040509c]
00404596  85c0                 TEST EAX,EAX
00404598  0f858f000000         JNZ 0x0040462d
0040459e  33c0                 XOR EAX,EAX
004045a0  8d65c8               LEA ESP,[EBP + -0x38]
004045a3  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004045a6  64890d00000000       MOV dword ptr FS:[0x0],ECX
004045ad  5f                   POP EDI
004045ae  5e                   POP ESI
004045af  5b                   POP EBX
004045b0  c9                   LEAVE
004045b1  c3                   RET
004045b2  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004045b9  8d0436               LEA EAX,[ESI + ESI*0x1]
004045bc  83c003               ADD EAX,0x3
004045bf  24fc                 AND AL,0xfc
004045c1  e80a020000           CALL 0x004047d0
004045c6  8965e8               MOV dword ptr [EBP + -0x18],ESP
004045c9  8bdc                 MOV EBX,ESP
004045cb  895de0               MOV dword ptr [EBP + -0x20],EBX
004045ce  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004045d2  eb12                 JMP 0x004045e6

; ==== FUNCTION FUN_004045d4 entry=004045d4 sig=undefined FUN_004045d4(void)
004045d4  6a01                 PUSH 0x1
004045d6  58                   POP EAX
004045d7  c3                   RET

; ==== FUNCTION FUN_004045d8 entry=004045d8 sig=undefined FUN_004045d8(void)
004045d8  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004045db  33ff                 XOR EDI,EDI
004045dd  33db                 XOR EBX,EBX
004045df  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004045e3  8b75d8               MOV ESI,dword ptr [EBP + -0x28]
004045e6  3bdf                 CMP EBX,EDI
004045e8  74b4                 JZ 0x0040459e
004045ea  56                   PUSH ESI
004045eb  53                   PUSH EBX
004045ec  ff75e4               PUSH dword ptr [EBP + -0x1c]
004045ef  ff75dc               PUSH dword ptr [EBP + -0x24]
004045f2  ff750c               PUSH dword ptr [EBP + 0xc]
004045f5  ff7508               PUSH dword ptr [EBP + 0x8]
004045f8  ff159c504000         CALL dword ptr [0x0040509c]
004045fe  85c0                 TEST EAX,EAX
00404600  749c                 JZ 0x0040459e
00404602  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00404605  57                   PUSH EDI
00404606  57                   PUSH EDI
00404607  7504                 JNZ 0x0040460d
00404609  57                   PUSH EDI
0040460a  57                   PUSH EDI
0040460b  eb06                 JMP 0x00404613
0040460d  ff751c               PUSH dword ptr [EBP + 0x1c]
00404610  ff7518               PUSH dword ptr [EBP + 0x18]
00404613  56                   PUSH ESI
00404614  53                   PUSH EBX
00404615  6820020000           PUSH 0x220
0040461a  ff7520               PUSH dword ptr [EBP + 0x20]
0040461d  ff1540504000         CALL dword ptr [0x00405040]
00404623  8bf0                 MOV ESI,EAX
00404625  3bf7                 CMP ESI,EDI
00404627  0f8471ffffff         JZ 0x0040459e
0040462d  8bc6                 MOV EAX,ESI
0040462f  e96cffffff           JMP 0x004045a0

; ==== FUNCTION FUN_00404634 entry=00404634 sig=int __cdecl FUN_00404634(char * param_1, int param_2)
00404634  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404638  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040463c  85d2                 TEST EDX,EDX
0040463e  56                   PUSH ESI
0040463f  8d4aff               LEA ECX,[EDX + -0x1]
00404642  740d                 JZ 0x00404651
00404644  803800               CMP byte ptr [EAX],0x0
00404647  7408                 JZ 0x00404651
00404649  40                   INC EAX
0040464a  8bf1                 MOV ESI,ECX
0040464c  49                   DEC ECX
0040464d  85f6                 TEST ESI,ESI
0040464f  75f3                 JNZ 0x00404644
00404651  803800               CMP byte ptr [EAX],0x0
00404654  5e                   POP ESI
00404655  7505                 JNZ 0x0040465c
00404657  2b442404             SUB EAX,dword ptr [ESP + 0x4]
0040465b  c3                   RET
0040465c  8bc2                 MOV EAX,EDX
0040465e  c3                   RET

; ==== FUNCTION FUN_0040465f entry=0040465f sig=BOOL __cdecl FUN_0040465f(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
0040465f  55                   PUSH EBP
00404660  8bec                 MOV EBP,ESP
00404662  6aff                 PUSH -0x1
00404664  6840564000           PUSH 0x405640
00404669  6850284000           PUSH 0x402850
0040466e  64a100000000         MOV EAX,FS:[0x0]
00404674  50                   PUSH EAX
00404675  64892500000000       MOV dword ptr FS:[0x0],ESP
0040467c  83ec18               SUB ESP,0x18
0040467f  53                   PUSH EBX
00404680  56                   PUSH ESI
00404681  57                   PUSH EDI
00404682  8965e8               MOV dword ptr [EBP + -0x18],ESP
00404685  a164664000           MOV EAX,[0x00406664]
0040468a  33db                 XOR EBX,EBX
0040468c  3bc3                 CMP EAX,EBX
0040468e  753e                 JNZ 0x004046ce
00404690  8d45e4               LEA EAX,[EBP + -0x1c]
00404693  50                   PUSH EAX
00404694  6a01                 PUSH 0x1
00404696  5e                   POP ESI
00404697  56                   PUSH ESI
00404698  6820564000           PUSH 0x405620
0040469d  56                   PUSH ESI
0040469e  ff1508504000         CALL dword ptr [0x00405008]
004046a4  85c0                 TEST EAX,EAX
004046a6  7404                 JZ 0x004046ac
004046a8  8bc6                 MOV EAX,ESI
004046aa  eb1d                 JMP 0x004046c9
004046ac  8d45e4               LEA EAX,[EBP + -0x1c]
004046af  50                   PUSH EAX
004046b0  56                   PUSH ESI
004046b1  681c564000           PUSH 0x40561c
004046b6  56                   PUSH ESI
004046b7  53                   PUSH EBX
004046b8  ff150c504000         CALL dword ptr [0x0040500c]
004046be  85c0                 TEST EAX,EAX
004046c0  0f84ce000000         JZ 0x00404794
004046c6  6a02                 PUSH 0x2
004046c8  58                   POP EAX
004046c9  a364664000           MOV [0x00406664],EAX
004046ce  83f802               CMP EAX,0x2
004046d1  7524                 JNZ 0x004046f7
004046d3  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
004046d6  3bc3                 CMP EAX,EBX
004046d8  7505                 JNZ 0x004046df
004046da  a148664000           MOV EAX,[0x00406648]
004046df  ff7514               PUSH dword ptr [EBP + 0x14]
004046e2  ff7510               PUSH dword ptr [EBP + 0x10]
004046e5  ff750c               PUSH dword ptr [EBP + 0xc]
004046e8  ff7508               PUSH dword ptr [EBP + 0x8]
004046eb  50                   PUSH EAX
004046ec  ff150c504000         CALL dword ptr [0x0040500c]
004046f2  e99f000000           JMP 0x00404796
004046f7  83f801               CMP EAX,0x1
004046fa  0f8594000000         JNZ 0x00404794
00404700  395d18               CMP dword ptr [EBP + 0x18],EBX
00404703  7508                 JNZ 0x0040470d
00404705  a158664000           MOV EAX,[0x00406658]
0040470a  894518               MOV dword ptr [EBP + 0x18],EAX
0040470d  53                   PUSH EBX
0040470e  53                   PUSH EBX
0040470f  ff7510               PUSH dword ptr [EBP + 0x10]
00404712  ff750c               PUSH dword ptr [EBP + 0xc]
00404715  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00404718  f7d8                 NEG EAX
0040471a  1bc0                 SBB EAX,EAX
0040471c  83e008               AND EAX,0x8
0040471f  40                   INC EAX
00404720  50                   PUSH EAX
00404721  ff7518               PUSH dword ptr [EBP + 0x18]
00404724  ff1594504000         CALL dword ptr [0x00405094]
0040472a  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040472d  3bc3                 CMP EAX,EBX
0040472f  7463                 JZ 0x00404794
00404731  895dfc               MOV dword ptr [EBP + -0x4],EBX
00404734  8d3c00               LEA EDI,[EAX + EAX*0x1]
00404737  8bc7                 MOV EAX,EDI
00404739  83c003               ADD EAX,0x3
0040473c  24fc                 AND AL,0xfc
0040473e  e88d000000           CALL 0x004047d0
00404743  8965e8               MOV dword ptr [EBP + -0x18],ESP
00404746  8bf4                 MOV ESI,ESP
00404748  8975dc               MOV dword ptr [EBP + -0x24],ESI
0040474b  57                   PUSH EDI
0040474c  53                   PUSH EBX
0040474d  56                   PUSH ESI
0040474e  e8ad000000           CALL 0x00404800
00404753  83c40c               ADD ESP,0xc
00404756  eb0b                 JMP 0x00404763

; ==== FUNCTION FUN_00404758 entry=00404758 sig=undefined FUN_00404758(void)
00404758  6a01                 PUSH 0x1
0040475a  58                   POP EAX
0040475b  c3                   RET

; ==== FUNCTION FUN_0040475c entry=0040475c sig=undefined FUN_0040475c(void)
0040475c  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040475f  33db                 XOR EBX,EBX
00404761  33f6                 XOR ESI,ESI
00404763  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00404767  3bf3                 CMP ESI,EBX
00404769  7429                 JZ 0x00404794
0040476b  ff75e0               PUSH dword ptr [EBP + -0x20]
0040476e  56                   PUSH ESI
0040476f  ff7510               PUSH dword ptr [EBP + 0x10]
00404772  ff750c               PUSH dword ptr [EBP + 0xc]
00404775  6a01                 PUSH 0x1
00404777  ff7518               PUSH dword ptr [EBP + 0x18]
0040477a  ff1594504000         CALL dword ptr [0x00405094]
00404780  3bc3                 CMP EAX,EBX
00404782  7410                 JZ 0x00404794
00404784  ff7514               PUSH dword ptr [EBP + 0x14]
00404787  50                   PUSH EAX
00404788  56                   PUSH ESI
00404789  ff7508               PUSH dword ptr [EBP + 0x8]
0040478c  ff1508504000         CALL dword ptr [0x00405008]
00404792  eb02                 JMP 0x00404796
00404794  33c0                 XOR EAX,EAX
00404796  8d65cc               LEA ESP,[EBP + -0x34]
00404799  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040479c  64890d00000000       MOV dword ptr FS:[0x0],ECX
004047a3  5f                   POP EDI
004047a4  5e                   POP ESI
004047a5  5b                   POP EBX
004047a6  c9                   LEAVE
004047a7  c3                   RET

; ==== FUNCTION FUN_004047a8 entry=004047a8 sig=undefined4 __cdecl FUN_004047a8(undefined4 param_1)
004047a8  a16c664000           MOV EAX,[0x0040666c]
004047ad  85c0                 TEST EAX,EAX
004047af  740f                 JZ 0x004047c0
004047b1  ff742404             PUSH dword ptr [ESP + 0x4]
004047b5  ffd0                 CALL EAX
004047b7  85c0                 TEST EAX,EAX
004047b9  59                   POP ECX
004047ba  7404                 JZ 0x004047c0
004047bc  6a01                 PUSH 0x1
004047be  58                   POP EAX
004047bf  c3                   RET
004047c0  33c0                 XOR EAX,EAX
004047c2  c3                   RET
; undefined 13 bytes at 004047c3

; ==== FUNCTION FUN_004047d0 entry=004047d0 sig=undefined __stdcall FUN_004047d0(void)
004047d0  51                   PUSH ECX
004047d1  3d00100000           CMP EAX,0x1000
004047d6  8d4c2408             LEA ECX,[ESP + 0x8]
004047da  7214                 JC 0x004047f0
004047dc  81e900100000         SUB ECX,0x1000
004047e2  2d00100000           SUB EAX,0x1000
004047e7  8501                 TEST dword ptr [ECX],EAX
004047e9  3d00100000           CMP EAX,0x1000
004047ee  73ec                 JNC 0x004047dc
004047f0  2bc8                 SUB ECX,EAX
004047f2  8bc4                 MOV EAX,ESP
004047f4  8501                 TEST dword ptr [ECX],EAX
004047f6  8be1                 MOV ESP,ECX
004047f8  8b08                 MOV ECX,dword ptr [EAX]
004047fa  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004047fd  50                   PUSH EAX
004047fe  c3                   RET
; undefined 1 bytes at 004047ff

; ==== FUNCTION _memset entry=00404800 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
00404800  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404804  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404808  85d2                 TEST EDX,EDX
0040480a  7447                 JZ 0x00404853
0040480c  33c0                 XOR EAX,EAX
0040480e  8a442408             MOV AL,byte ptr [ESP + 0x8]
00404812  57                   PUSH EDI
00404813  8bf9                 MOV EDI,ECX
00404815  83fa04               CMP EDX,0x4
00404818  722d                 JC 0x00404847
0040481a  f7d9                 NEG ECX
0040481c  83e103               AND ECX,0x3
0040481f  7408                 JZ 0x00404829
00404821  2bd1                 SUB EDX,ECX
00404823  8807                 MOV byte ptr [EDI],AL
00404825  47                   INC EDI
00404826  49                   DEC ECX
00404827  75fa                 JNZ 0x00404823
00404829  8bc8                 MOV ECX,EAX
0040482b  c1e008               SHL EAX,0x8
0040482e  03c1                 ADD EAX,ECX
00404830  8bc8                 MOV ECX,EAX
00404832  c1e010               SHL EAX,0x10
00404835  03c1                 ADD EAX,ECX
00404837  8bca                 MOV ECX,EDX
00404839  83e203               AND EDX,0x3
0040483c  c1e902               SHR ECX,0x2
0040483f  7406                 JZ 0x00404847
00404841  f3ab                 STOSD.REP ES:EDI
00404843  85d2                 TEST EDX,EDX
00404845  7406                 JZ 0x0040484d
00404847  8807                 MOV byte ptr [EDI],AL
00404849  47                   INC EDI
0040484a  4a                   DEC EDX
0040484b  75fa                 JNZ 0x00404847
0040484d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404851  5f                   POP EDI
00404852  c3                   RET
00404853  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404857  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00404858 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00404858  ff2510504000         JMP dword ptr [0x00405010]
; undefined 2 bytes at 0040485e

; ==== FUNCTION FUN_00404860 entry=00404860 sig=undefined FUN_00404860(void)
00404860  b850564000           MOV EAX,0x405650
00404865  e968c9ffff           JMP 0x004011d2
; undefined 1942 bytes at 0040486a
00405000  addr 0000597c
00405004  addr 0000598a
00405008  addr 00005ab4
0040500c  addr 00005aa2
00405010  addr 00005808
00405014  addr 00005814
00405018  addr 00005828
0040501c  addr 0000583a
00405020  addr 0000584c
00405024  addr 0000585a
00405028  addr 00005868
0040502c  addr 0000587c
00405030  addr 00005890
00405034  addr 000058ac
00405038  addr 000058c2
0040503c  addr 000058dc
00405040  addr 000058f6
00405044  addr 0000590c
00405048  addr 00005924
0040504c  addr 0000593e
00405050  addr 00005950
00405054  addr 00005960
00405058  addr 0000596e
0040505c  addr 00005a14
00405060  addr 00005998
00405064  addr 000059a4
00405068  addr 000059b0
0040506c  addr 000059ce
00405070  addr 000059de
00405074  addr 000059ee
00405078  addr 000059fe
0040507c  addr 00005a0a
00405080  addr 00005a5c
00405084  addr 00005a20
00405088  addr 00005a2c
0040508c  addr 00005a3c
00405090  addr 00005a4a
00405094  addr 00005a6c
00405098  addr 00005a82
0040509c  addr 00005a92
; undefined 4 bytes at 004050a0
004050a4  addr 000057c8
004050a8  addr 000057ee
004050ac  addr 000057da
; undefined 460 bytes at 004050b0
0040527c  addr 00401a03
00405280  addr 00401a0d
; undefined 20 bytes at 00405284
00405298  addr 00401b67
0040529c  addr 00401b71
; undefined 4 bytes at 004052a0
004052a4  addr 00401db9
004052a8  addr 00401dbd
; undefined 8 bytes at 004052ac
004052b4  addr 00401e1b
004052b8  addr 00401e24
; undefined 20 bytes at 004052bc
004052d0  addr 00401ed9
004052d4  addr 00401edd
; undefined 16 bytes at 004052d8
004052e8  addr 00401f2f
004052ec  addr 00401f33
004052f0  ds "runtime error "
; undefined 4 bytes at 00405300
00405304  ds "TLOSS error\r\n"
00405314  ds "SING error\r\n"
00405324  ds "DOMAIN error\r\n"
00405334  ds "R6028\r\n- unable to initialize heap\r\n"
0040535c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00405394  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004053cc  ds "R6025\r\n- pure virtual function call\r\n"
004053f4  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
0040542c  ds "R6019\r\n- unable to open console device\r\n"
00405458  ds "R6018\r\n- unexpected heap error\r\n"
0040547c  ds "R6017\r\n- unexpected multithread lock error\r\n"
004054ac  ds "R6016\r\n- not enough space for thread data\r\n"
004054d8  ds "\r\nabnormal program termination\r\n"
004054fc  ds "R6009\r\n- not enough space for environment\r\n"
00405528  ds "R6008\r\n- not enough space for arguments\r\n"
00405554  ds "R6002\r\n- floating point not loaded\r\n"
0040557c  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 004055a1
004055a8  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 004055c2
004055c8  ds "<program name unknown>"
; undefined 1 bytes at 004055df
004055e0  ds "GetLastActivePopup"
; undefined 1 bytes at 004055f3
004055f4  ds "GetActiveWindow"
00405604  ds "MessageBoxA"
00405610  ds "user32.dll"
; undefined 17 bytes at 0040561b
0040562c  addr 00404520
00405630  addr 00404524
; undefined 4 bytes at 00405634
00405638  addr 004045d4
0040563c  addr 004045d8
; undefined 4 bytes at 00405640
00405644  addr 00404758
00405648  addr 0040475c
; undefined 4 bytes at 0040564c
00405650  FuncInfo 
; undefined 4 bytes at 0040566c
00405670  UnwindMapEntry[4] 
00405690  TryBlockMapEntry[2] 
004056b8  HandlerType 
004056c8  HandlerType 
004056d8  ddw 57B8h
004056dc  ddw 0h
004056e0  ddw 0h
004056e4  ddw 57FEh
004056e8  ddw 50A4h
004056ec  ddw 5714h
004056f0  ddw 0h
004056f4  ddw 0h
004056f8  ddw 5AC6h
004056fc  ddw 5000h
; undefined 20 bytes at 00405700
00405714  ddw 597Ch
00405718  ddw 598Ah
0040571c  ddw 5AB4h
00405720  ddw 5AA2h
00405724  ddw 5808h
00405728  ddw 5814h
0040572c  ddw 5828h
00405730  ddw 583Ah
00405734  ddw 584Ch
00405738  ddw 585Ah
0040573c  ddw 5868h
00405740  ddw 587Ch
00405744  ddw 5890h
00405748  ddw 58ACh
0040574c  ddw 58C2h
00405750  ddw 58DCh
00405754  ddw 58F6h
00405758  ddw 590Ch
0040575c  ddw 5924h
00405760  ddw 593Eh
00405764  ddw 5950h
00405768  ddw 5960h
0040576c  ddw 596Eh
00405770  ddw 5A14h
00405774  ddw 5998h
00405778  ddw 59A4h
0040577c  ddw 59B0h
00405780  ddw 59CEh
00405784  ddw 59DEh
00405788  ddw 59EEh
0040578c  ddw 59FEh
00405790  ddw 5A0Ah
00405794  ddw 5A5Ch
00405798  ddw 5A20h
0040579c  ddw 5A2Ch
004057a0  ddw 5A3Ch
004057a4  ddw 5A4Ah
004057a8  ddw 5A6Ch
004057ac  ddw 5A82h
004057b0  ddw 5A92h
; undefined 4 bytes at 004057b4
004057b8  ddw 57C8h
004057bc  ddw 57EEh
004057c0  ddw 57DAh
; undefined 4 bytes at 004057c4
004057c8  dw 53h
004057ca  ds "CoUninitialize"
; undefined 1 bytes at 004057d9
004057da  dw Dh
004057dc  ds "CoCreateInstance"
; undefined 1 bytes at 004057ed
004057ee  dw 2Dh
004057f0  ds "CoInitialize"
; undefined 1 bytes at 004057fd
004057fe  ds "ole32.dll"
00405808  dw 22Fh
0040580a  ds "RtlUnwind"
00405814  dw 126h
00405816  ds "GetModuleHandleA"
; undefined 1 bytes at 00405827
00405828  dw 150h
0040582a  ds "GetStartupInfoA"
0040583a  dw CAh
0040583c  ds "GetCommandLineA"
0040584c  dw 174h
0040584e  ds "GetVersion"
; undefined 1 bytes at 00405859
0040585a  dw 7Dh
0040585c  ds "ExitProcess"
00405868  dw 29Eh
0040586a  ds "TerminateProcess"
; undefined 1 bytes at 0040587b
0040587c  dw F7h
0040587e  ds "GetCurrentProcess"
00405890  dw 2ADh
00405892  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004058ab
004058ac  dw 124h
004058ae  ds "GetModuleFileNameA"
; undefined 1 bytes at 004058c1
004058c2  dw B2h
004058c4  ds "FreeEnvironmentStringsA"
004058dc  dw B3h
004058de  ds "FreeEnvironmentStringsW"
004058f6  dw 2D2h
004058f8  ds "WideCharToMultiByte"
0040590c  dw 106h
0040590e  ds "GetEnvironmentStrings"
00405924  dw 108h
00405926  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040593d
0040593e  dw 26Dh
00405940  ds "SetHandleCount"
; undefined 1 bytes at 0040594f
00405950  dw 152h
00405952  ds "GetStdHandle"
; undefined 1 bytes at 0040595f
00405960  dw 115h
00405962  ds "GetFileType"
0040596e  dw 19Dh
00405970  ds "HeapDestroy"
0040597c  dw 19Bh
0040597e  ds "HeapCreate"
; undefined 1 bytes at 00405989
0040598a  dw 2BFh
0040598c  ds "VirtualFree"
00405998  dw 19Fh
0040599a  ds "HeapFree"
; undefined 1 bytes at 004059a3
004059a4  dw 2DFh
004059a6  ds "WriteFile"
004059b0  dw 28Bh
004059b2  ds "SetUnhandledExceptionFilter"
004059ce  dw 1B5h
004059d0  ds "IsBadReadPtr"
; undefined 1 bytes at 004059dd
004059de  dw 1B8h
004059e0  ds "IsBadWritePtr"
004059ee  dw 1B2h
004059f0  ds "IsBadCodePtr"
; undefined 1 bytes at 004059fd
004059fe  dw BFh
00405a00  ds "GetCPInfo"
00405a0a  dw B9h
00405a0c  ds "GetACP"
; undefined 1 bytes at 00405a13
00405a14  dw 131h
00405a16  ds "GetOEMCP"
; undefined 1 bytes at 00405a1f
00405a20  dw 199h
00405a22  ds "HeapAlloc"
00405a2c  dw 2BBh
00405a2e  ds "VirtualAlloc"
; undefined 1 bytes at 00405a3b
00405a3c  dw 1A2h
00405a3e  ds "HeapReAlloc"
00405a4a  dw 13Eh
00405a4c  ds "GetProcAddress"
; undefined 1 bytes at 00405a5b
00405a5c  dw 1C2h
00405a5e  ds "LoadLibraryA"
; undefined 1 bytes at 00405a6b
00405a6c  dw 1E4h
00405a6e  ds "MultiByteToWideChar"
00405a82  dw 1BFh
00405a84  ds "LCMapStringA"
; undefined 1 bytes at 00405a91
00405a92  dw 1C0h
00405a94  ds "LCMapStringW"
; undefined 1 bytes at 00405aa1
00405aa2  dw 153h
00405aa4  ds "GetStringTypeA"
; undefined 1 bytes at 00405ab3
00405ab4  dw 156h
00405ab6  ds "GetStringTypeW"
; undefined 1 bytes at 00405ac5
00405ac6  ds "KERNEL32.dll"
; undefined 1337 bytes at 00405ad3
0040600c  addr 00403352
00406010  addr 00402afa
; undefined 32 bytes at 00406014
00406034  undefined4 00000000h
00406038  undefined4 00000000h
0040603c  undefined4 00000000h
00406040  addr 00401f86
00406044  undefined4 00000002h
; undefined 12 bytes at 00406048
00406054  addr 00401e9c
00406058  undefined4 C0000005h
0040605c  undefined4 0000000Bh
; undefined 4 bytes at 00406060
00406064  undefined4 C000001Dh
00406068  undefined4 00000004h
; undefined 4 bytes at 0040606c
00406070  undefined4 C0000096h
00406074  undefined4 00000004h
; undefined 12 bytes at 00406078
00406084  undefined4 00000000h
; undefined 8 bytes at 00406088
00406090  undefined4 00000000h
; undefined 60 bytes at 00406094
004060d0  undefined4 00000003h
004060d4  undefined4 00000007h
004060d8  undefined4 0000000Ah
004060dc  undefined4 0000008Ch
; undefined 16 bytes at 004060e0
004060f0  undefined4 00000002h
; undefined 4 bytes at 004060f4
004060f8  undefined4 00000008h
; undefined 4 bytes at 004060fc
00406100  undefined4 00000009h
00406104  addr 004054fc
; undefined 128 bytes at 00406108
00406188  undefined4 000003A4h
; undefined 44 bytes at 0040618c
004061b8  undefined4 000003A8h
004061bc  undefined4 A3DAA3C1h
004061c0  undefined4 00000020h
004061c4  undefined4 00000000h
004061c8  undefined1 00h
004061c9  undefined1 00h
004061ca  undefined1 00h
; undefined 5 bytes at 004061cb
004061d0  undefined1 00h
004061d1  undefined1 00h
004061d2  undefined1 00h
004061d3  undefined1 00h
; undefined 172 bytes at 004061d4
00406280  undefined4 000003F8h
; undefined 12 bytes at 00406284
00406290  addr 0040629a
00406294  addr 0040629a
; undefined 520 bytes at 00406298
004064a0  undefined4 00000000h
; undefined 4 bytes at 004064a4
004064a8  undefined4 00000000h
004064ac  undefined4 00000000h
004064b0  undefined4 00000000h
004064b4  undefined4 00000000h
004064b8  undefined4 00000000h
; undefined 72 bytes at 004064bc
00406504  undefined4 00000000h
00406508  undefined4 00000000h
; undefined 260 bytes at 0040650c
00406610  undefined4 00000000h
00406614  undefined4 00000000h
00406618  undefined4 00000000h
0040661c  undefined4 00000000h
00406620  undefined4 00000000h
00406624  undefined4 00000000h
00406628  undefined4 00000000h
0040662c  undefined4 00000000h
00406630  undefined4 00000000h
00406634  undefined4 00000000h
00406638  undefined4 00000000h
; undefined 12 bytes at 0040663c
00406648  undefined4 00000000h
; undefined 12 bytes at 0040664c
00406658  undefined4 00000000h
; undefined 4 bytes at 0040665c
00406660  undefined4 00000000h
00406664  undefined4 00000000h
00406668  undefined4 00000000h
0040666c  undefined4 00000000h
00406670  undefined4 00000000h
00406674  undefined4 00000000h
00406678  undefined4 00000000h
0040667c  undefined4 00000000h
00406680  undefined4 00000000h
00406684  undefined4 00000000h
00406688  undefined4 00000000h
; undefined 4 bytes at 0040668c
00406690  undefined4 00000000h
00406694  undefined4 00000000h
00406698  undefined4 00000000h
; undefined 4 bytes at 0040669c
004066a0  undefined1 00h
004066a1  undefined1 00h
; undefined 254 bytes at 004066a2
004067a0  undefined4 00000000h
004067a4  undefined1 00h
; undefined 255 bytes at 004067a5
004068a4  undefined4 00000000h
004068a8  undefined4 00000000h
; undefined 20 bytes at 004068ac
004068c0  undefined4 00000000h
004068c4  undefined4 00000000h
; undefined 248 bytes at 004068c8
004069c0  undefined4 00000000h
; undefined 4 bytes at 004069c4
004069c8  undefined4 00000000h
004069cc  undefined4 00000000h
004069d0  undefined4 00000000h
004069d4  undefined4 00000000h
004069d8  undefined4 00000000h
; undefined 1572 bytes at 004069dc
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
