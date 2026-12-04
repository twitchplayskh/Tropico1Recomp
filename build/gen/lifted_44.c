#include "lifted.h"

void f_55306b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t u9b900_1 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55306bu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
  /* MOV EAX,[0x0061d8cc] */
  r_EAX = M32(0x61d8ccu);
  /* MOV EDX,dword ptr [0x0061d8d0] */
  r_EDX = M32(0x61d8d0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDI = u6c00_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* LEA ECX,[EAX + 0x17] */
  u6600_4 = (uint32_t)(r_EAX + 0x17u);
  r_ECX = u6600_4;
  /* AND ECX,0xfffffff0 */
  r_ECX = (uint32_t)(r_ECX & 0xfffffff0u);
  /* MOV dword ptr [EBP + -0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* SAR ECX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x20 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x005530ab */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5530ab;
  /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* OR dword ptr [EBP + -0x8],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x005530bb */
  goto L_5530bb;
L_5530ab: ; /* ADD ECX,-0x20 */
  r_ECX = (uint32_t)(r_ECX + 0xffffffe0u);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV dword ptr [EBP + -0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_5530bb: ; /* MOV EAX,[0x0061d8c0] */
  r_EAX = M32(0x61d8c0u);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EBX < u62d00_4);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNC 0x005530e2 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5530e2;
L_5530c9: ; /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EDI = u17200_4;
  /* AND ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX & u17200_4);
  /* AND EDI,ESI */
  r_EDI = (uint32_t)(r_EDI & r_ESI);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x005530e2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5530e2;
  /* ADD EBX,0x14 */
  r_EBX = (uint32_t)(r_EBX + 0x14u);
  /* CMP EBX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EBX < u63000_4);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JC 0x005530c9 */
  if (r_CF) goto L_5530c9;
L_5530e2: ; /* CMP EBX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553160 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553160;
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
L_5530e9: ; /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EBX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNC 0x00553105 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_553105;
  /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EDI = u17200_4;
  /* AND ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX & u17200_4);
  /* AND EDI,ESI */
  r_EDI = (uint32_t)(r_EDI & r_ESI);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00553103 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553103;
  /* ADD EBX,0x14 */
  r_EBX = (uint32_t)(r_EBX + 0x14u);
  /* JMP 0x005530e9 */
  goto L_5530e9;
L_553103: ; /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
L_553105: ; /* JNZ 0x00553160 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553160;
L_553107: ; /* CMP EBX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EBX < u63000_4);
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNC 0x0055311d */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55311d;
  /* CMP dword ptr [EBX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055311a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55311a;
  /* ADD EBX,0x14 */
  r_EBX = (uint32_t)(r_EBX + 0x14u);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00553107 */
  goto L_553107;
L_55311a: ; /* CMP EBX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
L_55311d: ; /* JNZ 0x00553145 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553145;
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
L_553121: ; /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EBX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNC 0x00553135 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_553135;
  /* CMP dword ptr [EBX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553133 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553133;
  /* ADD EBX,0x14 */
  r_EBX = (uint32_t)(r_EBX + 0x14u);
  /* JMP 0x00553121 */
  goto L_553121;
L_553133: ; /* CMP EBX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
L_553135: ; /* JNZ 0x00553145 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553145;
  /* CALL 0x00553374 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55313cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_553374(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00553159 */
  if (r_ZF) goto L_553159;
L_553145: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553425 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55314bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_553425(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,dword ptr [EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [EAX],-0x1 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553160 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553160;
L_553159: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x0055336f */
  goto L_55336f;
L_553160: ; /* MOV dword ptr [0x0061d8c0],EBX */
  W32(0x61d8c0u, r_EBX);
  /* MOV EAX,dword ptr [EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* CMP EDX,-0x1 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00553187 */
  if (r_ZF) goto L_553187;
  /* MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44] */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EDI = u17200_4;
  /* AND ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX & u17200_4);
  /* AND EDI,ESI */
  r_EDI = (uint32_t)(r_EDI & r_ESI);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x005531be */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5531be;
L_553187: ; /* MOV EDX,dword ptr [EAX + 0xc4] */
  u6800_4 = (uint32_t)(r_EAX + 0xc4u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV ESI,dword ptr [EAX + 0x44] */
  u6600_4 = (uint32_t)(r_EAX + 0x44u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* AND EDX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EDX = (uint32_t)(r_EDX & u17200_4);
  /* AND ESI,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI & u17200_4);
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA ECX,[EAX + 0x44] */
  u6600_4 = (uint32_t)(r_EAX + 0x44u);
  r_ECX = u6600_4;
  /* OR EDX,ESI */
  r_EDX = (uint32_t)(r_EDX | r_ESI);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* MOV ESI,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JNZ 0x005531bb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5531bb;
L_5531a4: ; /* MOV EDX,dword ptr [ECX + 0x84] */
  u6800_4 = (uint32_t)(r_ECX + 0x84u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* AND EDX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EDX = (uint32_t)(r_EDX & u17200_4);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
  /* AND EDI,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDI = (uint32_t)(r_EDI & u17200_4);
  /* OR EDX,EDI */
  r_EDX = (uint32_t)(r_EDX | r_EDI);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JZ 0x005531a4 */
  if (r_ZF) goto L_5531a4;
L_5531bb: ; /* MOV EDX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_5531be: ; /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* IMUL ECX,ECX,0x204 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x204u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ECX = (uint32_t)(u76a00_8);
  /* LEA ECX,[ECX + EAX*0x1 + 0x144] */
  u7a00_4 = (uint32_t)(0x144u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* MOV dword ptr [EBP + -0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44] */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* AND ECX,ESI */
  r_ECX = (uint32_t)(r_ECX & r_ESI);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x005531e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5531e7;
  /* MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_ECX = u17200_4;
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX & u17200_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_5531e7: ; /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x005531f0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5531f0;
  /* SHL ECX,0x1 */
  r_ECX = SHL32(r_ECX, 0x1u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x005531e7 */
  goto L_5531e7;
L_5531f0: ; /* MOV ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EDI * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_ECX = u17200_4;
  /* SUB ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* SAR ESI,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* CMP ESI,0x3f */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0055320d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55320d;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_55320d: ; /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00553322 */
  if (r_ZF) goto L_553322;
  /* MOV ECX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055327e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55327e;
  /* CMP EDI,0x20 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0055324d */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55324d;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[EAX + EDI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* MOV dword ptr [EBP + -0x14],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* AND EBX,dword ptr [EAX + ECX*0x4 + 0x44] */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EBX = (uint32_t)(r_EBX & u17200_4);
  /* MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBX;
  W32(u7400_4, ua300_4);
  /* DEC byte ptr [EDI] */
  ua100_1 = M8(r_EDI);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(r_EDI, ua100_1);
  ua100_1 = M8(r_EDI);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x0055327b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55327b;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [EBX],ECX */
  ua300_4 = M32(r_EBX);
  ua300_4 = (uint32_t)(ua300_4 & r_ECX);
  W32(r_EBX, ua300_4);
  /* JMP 0x0055327e */
  goto L_55327e;
L_55324d: ; /* LEA ECX,[EDI + -0x20] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[EAX + EDI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* LEA ECX,[EAX + ECX*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [ECX],EBX */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(r_ECX, ua300_4);
  /* DEC byte ptr [EDI] */
  ua100_1 = M8(r_EDI);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(r_EDI, ua100_1);
  ua100_1 = M8(r_EDI);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* MOV dword ptr [EBP + -0x14],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055327b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55327b;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [EBX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ECX);
  W32(u6600_4, ua300_4);
  /* JMP 0x0055327e */
  goto L_55327e;
L_55327b: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_55327e: ; /* MOV ECX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* CMP dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ECX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EDI */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055332e */
  if (r_ZF) goto L_55332e;
  /* MOV ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EDI = u17200_4;
  /* LEA ECX,[ECX + ESI*0x8] */
  u6a00_4 = (uint32_t)(r_ESI * 0x8u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV dword ptr [EDX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055331f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55331f;
  /* MOV CL,byte ptr [ESI + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ESI,0x20 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV byte ptr [EBP + 0xb],CL */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* JGE 0x005532f0 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5532f0;
  /* INC CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x1u)) << 0));
  /* CMP byte ptr [EBP + 0xb],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* MOV byte ptr [ESI + EAX*0x1 + 0x4],CL */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7400_4, ua100_1);
  /* JNZ 0x005532de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5532de;
  /* MOV EDI,0x80000000 */
  r_EDI = 0x80000000u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* OR dword ptr [EBX],EDI */
  ua300_4 = M32(r_EBX);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(r_EBX, ua300_4);
L_5532de: ; /* MOV EDI,0x80000000 */
  r_EDI = 0x80000000u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [EAX + ECX*0x4 + 0x44],EDI */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(u7400_4, ua300_4);
  /* JMP 0x0055331f */
  goto L_55331f;
L_5532f0: ; /* INC CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x1u)) << 0));
  /* CMP byte ptr [EBP + 0xb],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* MOV byte ptr [ESI + EAX*0x1 + 0x4],CL */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7400_4, ua100_1);
  /* JNZ 0x00553309 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553309;
  /* LEA ECX,[ESI + -0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EDI,0x80000000 */
  r_EDI = 0x80000000u;
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* OR dword ptr [EBX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(u6600_4, ua300_4);
L_553309: ; /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[EAX + ECX*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDI = u7d00_4;
  /* LEA ECX,[ESI + -0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV ESI,0x80000000 */
  r_ESI = 0x80000000u;
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* OR dword ptr [EDI],ESI */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 | r_ESI);
  W32(r_EDI, ua300_4);
L_55331f: ; /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
L_553322: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553331 */
  if (r_ZF) goto L_553331;
  /* MOV dword ptr [EDX],ECX */
  ua300_4 = r_ECX;
  W32(r_EDX, ua300_4);
  /* MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_ECX;
  W32(u7400_4, ua300_4);
  /* JMP 0x00553331 */
  goto L_553331;
L_55332e: ; /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
L_553331: ; /* MOV ESI,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* LEA ECX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_ECX = u6600_4;
  /* MOV dword ptr [EDX],ECX */
  ua300_4 = r_ECX;
  W32(r_EDX, ua300_4);
  /* MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EDX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_ECX;
  W32(u7400_4, ua300_4);
  /* MOV ESI,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* LEA EDI,[ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_EDI = u6600_4;
  /* MOV dword ptr [ESI],EDI */
  ua300_4 = r_EDI;
  W32(r_ESI, ua300_4);
  /* JNZ 0x00553367 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553367;
  /* CMP EBX,dword ptr [0x0061d8c8] */
  u63000_4 = M32(0x61d8c8u);
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553367 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553367;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [0x0061d8bc] */
  u63000_4 = M32(0x61d8bcu);
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553367 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553367;
  /* AND dword ptr [0x0061d8c8],0x0 */
  W32(0x61d8c8u, (uint32_t)(M32(0x61d8c8u) & 0x0u));
L_553367: ; /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* LEA EAX,[EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  r_EAX = u6600_4;
L_55336f: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553374(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x553374u);
  /* MOV EAX,[0x0061d8cc] */
  r_EAX = M32(0x61d8ccu);
  /* MOV ECX,dword ptr [0x0061d8a8] */
  r_ECX = M32(0x61d8a8u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005533b7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5533b7;
  /* LEA EAX,[ECX + ECX*0x4 + 0x50] */
  u7100_4 = (uint32_t)(0x50u + r_ECX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d0] */
  u41500_4 = M32(0x61d8d0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b4] */
  u5ef00_4 = M32(0x61f5b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5533a2u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00553407 */
  if (r_ZF) goto L_553407;
  /* ADD dword ptr [0x0061d8a8],0x10 */
  W32(0x61d8a8u, (uint32_t)(M32(0x61d8a8u) + 0x10u));
  /* MOV [0x0061d8d0],EAX */
  W32(0x61d8d0u, r_EAX);
  /* MOV EAX,[0x0061d8cc] */
  r_EAX = M32(0x61d8ccu);
L_5533b7: ; /* MOV ECX,dword ptr [0x0061d8d0] */
  r_ECX = M32(0x61d8d0u);
  /* PUSH 0x41c4 */
  u84f00_4 = 0x41c4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ESI,[ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ESI = u6c00_4;
  /* CALL dword ptr [0x0061f640] */
  u5ef00_4 = M32(0x61f640u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5533d6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x10],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00553407 */
  if (r_ZF) goto L_553407;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2000 */
  u84f00_4 = 0x2000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x100000 */
  u84f00_4 = 0x100000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b8] */
  u5ef00_4 = M32(0x61f5b8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5533f0u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x0055340b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55340b;
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f63c] */
  u5ef00_4 = M32(0x61f63cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553407u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_553407: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x00553422 */
  goto L_553422;
L_55340b: ; /* OR dword ptr [ESI + 0x8],0xffffffff */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI],EDI */
  ua300_4 = r_EDI;
  W32(r_ESI, ua300_4);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* INC dword ptr [0x0061d8cc] */
  W32(0x61d8ccu, (uint32_t)(M32(0x61d8ccu) + 0x1u));
  /* MOV EAX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR dword ptr [EAX],0xffffffff */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_EAX, ua300_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_553422: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553425(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u9b900_1 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x553425u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_553437: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x00553440 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553440;
  /* SHL EAX,0x1 */
  r_EAX = SHL32(r_EAX, 0x1u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* JMP 0x00553437 */
  goto L_553437;
L_553440: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* IMUL EAX,EAX,0x204 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x204u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EAX = (uint32_t)(u76a00_8);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* LEA EAX,[EAX + ESI*0x1 + 0x144] */
  u7a00_4 = (uint32_t)(0x144u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_553455: ; /* MOV dword ptr [EAX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JNZ 0x00553455 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553455;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SHL EDI,0xf */
  u9c000_4 = (uint32_t)(0xfu & 0x1fu);
  r_EDI = SHL32(r_EDI, u9c000_4);
  /* ADD EDI,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = (uint32_t)(r_EDI + u17200_4);
  /* PUSH 0x1000 */
  u84f00_4 = 0x1000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b8] */
  u5ef00_4 = M32(0x61f5b8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55347cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00553488 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553488;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x0055351b */
  goto L_55351b;
L_553488: ; /* LEA EDX,[EDI + 0x7000] */
  u6800_4 = (uint32_t)(r_EDI + 0x7000u);
  r_EDX = u6800_4;
  /* CMP EDI,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JA 0x005534ce */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5534ce;
  /* LEA EAX,[EDI + 0x10] */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  r_EAX = u6600_4;
L_553495: ; /* OR dword ptr [EAX + -0x8],0xffffffff */
  u6600_4 = (uint32_t)(r_EAX + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EAX + 0xfec],0xffffffff */
  u6800_4 = (uint32_t)(r_EAX + 0xfecu);
  ua300_4 = M32(u6800_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6800_4, ua300_4);
  /* LEA ECX,[EAX + 0xffc] */
  u6800_4 = (uint32_t)(r_EAX + 0xffcu);
  r_ECX = u6800_4;
  /* MOV dword ptr [EAX + -0x4],0xff0 */
  u6600_4 = (uint32_t)(r_EAX + 0xfffffffcu);
  ua300_4 = 0xff0u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* LEA ECX,[EAX + 0xffffeffc] */
  u6800_4 = (uint32_t)(r_EAX + 0xffffeffcu);
  r_ECX = u6800_4;
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX + 0xfe8],0xff0 */
  u6800_4 = (uint32_t)(r_EAX + 0xfe8u);
  ua300_4 = 0xff0u;
  W32(u6800_4, ua300_4);
  /* ADD EAX,0x1000 */
  r_EAX = (uint32_t)(r_EAX + 0x1000u);
  /* LEA ECX,[EAX + -0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0xfffffff0u);
  r_ECX = u6600_4;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ECX < u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x00553495 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553495;
L_5534ce: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  r_ECX = u6600_4;
  /* ADD EAX,0x1f8 */
  r_EAX = (uint32_t)(r_EAX + 0x1f8u);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA ECX,[EDX + 0xc] */
  u6600_4 = (uint32_t)(r_EDX + 0xcu);
  r_ECX = u6600_4;
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* AND dword ptr [ESI + EBX*0x4 + 0x44],0x0 */
  u7100_4 = (uint32_t)(0x44u + r_ESI);
  u7200_4 = (uint32_t)(r_EBX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u7400_4, ua300_4);
  /* MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI */
  u7a00_4 = (uint32_t)(0xc4u + r_ESI);
  u7b00_4 = (uint32_t)(r_EBX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = r_EDI;
  W32(u7d00_4, ua300_4);
  /* MOV AL,byte ptr [ESI + 0x43] */
  u6600_4 = (uint32_t)(r_ESI + 0x43u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV CL,AL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* INC CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x1u)) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV byte ptr [ESI + 0x43],CL */
  u6600_4 = (uint32_t)(r_ESI + 0x43u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* JNZ 0x0055350b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55350b;
  /* OR dword ptr [EAX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(u6600_4, ua300_4);
L_55350b: ; /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* NOT EDX */
  r_EDX = (uint32_t)(~r_EDX);
  /* AND dword ptr [EAX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EDX);
  W32(u6600_4, ua300_4);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
L_55351b: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553520(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x553520u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* LEA ESI,[EAX + 0x17] */
  u6600_4 = (uint32_t)(r_EAX + 0x17u);
  r_ESI = u6600_4;
  /* SUB EDX,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = (uint32_t)(r_EDX - u17200_4);
  /* MOV EAX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* SHR EDX,0xf */
  ua1b00_4 = (uint32_t)(0xfu & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* IMUL ECX,ECX,0x204 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x204u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ECX = (uint32_t)(u76a00_8);
  /* LEA ECX,[ECX + EAX*0x1 + 0x144] */
  u7a00_4 = (uint32_t)(0x144u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* MOV dword ptr [EBP + -0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EDI + -0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ESI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [ECX + EDI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EBX = u17200_4;
  /* LEA EDI,[ECX + EDI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JLE 0x005536ce */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5536ce;
  /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x005536c7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5536c7;
  /* ADD EBX,ECX */
  r_EBX = (uint32_t)(r_EBX + r_ECX);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x005536c7 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_5536c7;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* SAR ECX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x3f */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JBE 0x00553597 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553597;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_553597: ; /* MOV EBX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CMP EBX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x005535e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5535e7;
  /* CMP ECX,0x20 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* JNC 0x005535c3 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5535c3;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA ECX,[ECX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [EAX + EDX*0x4 + 0x44],EBX */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u7400_4, ua300_4);
  /* DEC byte ptr [ECX] */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(r_ECX, ua100_1);
  ua100_1 = M8(r_ECX);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x005535e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5535e7;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX],EBX */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(r_ECX, ua300_4);
  /* JMP 0x005535e7 */
  goto L_5535e7;
L_5535c3: ; /* ADD ECX,-0x20 */
  r_ECX = (uint32_t)(r_ECX + 0xffffffe0u);
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA ECX,[ECX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = M32(u7d00_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u7d00_4, ua300_4);
  /* DEC byte ptr [ECX] */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(r_ECX, ua100_1);
  ua100_1 = M8(r_ECX);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x005535e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5535e7;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u6600_4, ua300_4);
L_5535e7: ; /* MOV ECX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EBX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EDI */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* ADD dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + r_ECX);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005536b5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5536b5;
  /* MOV EDI,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* SAR EDI,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDI = SAR32(r_EDI, u99400_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* LEA ECX,[ECX + ESI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* CMP EDI,0x3f */
  u61b00_4 = r_EDI;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00553621 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553621;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_553621: ; /* MOV EBX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* LEA EBX,[EBX + EDI*0x8] */
  u6a00_4 = (uint32_t)(r_EDI * 0x8u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EBX = u6c00_4;
  /* MOV dword ptr [EBP + 0x10],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [EBX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CMP EBX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x005536a3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5536a3;
  /* MOV CL,byte ptr [EDI + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDI,0x20 */
  u61b00_4 = r_EDI;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* MOV byte ptr [EBP + 0x13],CL */
  u6600_4 = (uint32_t)(r_EBP + 0x13u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* INC CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x1u)) << 0));
  /* MOV byte ptr [EDI + EAX*0x1 + 0x4],CL */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7400_4, ua100_1);
  /* JNC 0x0055367a */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55367a;
  /* CMP byte ptr [EBP + 0x13],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x13u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055366d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55366d;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX],EBX */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(r_ECX, ua300_4);
L_55366d: ; /* LEA EAX,[EAX + EDX*0x4 + 0x44] */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* JMP 0x0055369f */
  goto L_55369f;
L_55367a: ; /* CMP byte ptr [EBP + 0x13],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x13u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00553690 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553690;
  /* LEA ECX,[EDI + -0x20] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(u6600_4, ua300_4);
L_553690: ; /* LEA EAX,[EAX + EDX*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* LEA ECX,[EDI + -0x20] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
L_55369f: ; /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* OR dword ptr [EAX],EDX */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | r_EDX);
  W32(r_EAX, ua300_4);
L_5536a3: ; /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EAX,[EDX + ESI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EDX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV dword ptr [ECX + EAX*0x1 + -0x4],ECX */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_ECX;
  W32(u7400_4, ua300_4);
  /* JMP 0x005536b8 */
  goto L_5536b8;
L_5536b5: ; /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_5536b8: ; /* LEA EAX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EDX + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDX + ESI*0x1 + -0x8],EAX */
  u7100_4 = (uint32_t)(0xfffffff8u + r_EDX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* JMP 0x0055380e */
  goto L_55380e;
L_5536c7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x00553811 */
  goto L_553811;
L_5536ce: ; /* JGE 0x0055380e */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55380e;
  /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* SUB dword ptr [EBP + 0x10],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_ESI);
  W32(u6600_4, ua300_4);
  /* LEA ECX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_ECX = u6600_4;
  /* MOV dword ptr [EBX + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* LEA EBX,[EBX + ESI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EBX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EBX = u7400_4;
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [EBP + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* SAR ESI,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* MOV dword ptr [EBX + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* CMP ESI,0x3f */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x005536f9 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5536f9;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_5536f9: ; /* TEST byte ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00553788 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553788;
  /* MOV ESI,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* SAR ESI,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* CMP ESI,0x3f */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00553712 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553712;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_553712: ; /* MOV ECX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553761 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553761;
  /* CMP ESI,0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* JNC 0x0055373d */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55373d;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* LEA ESI,[ESI + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [EAX + EDX*0x4 + 0x44],EBX */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u7400_4, ua300_4);
  /* DEC byte ptr [ESI] */
  ua100_1 = M8(r_ESI);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(r_ESI, ua100_1);
  ua100_1 = M8(r_ESI);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x0055375e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55375e;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX],EBX */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(r_ECX, ua300_4);
  /* JMP 0x0055375e */
  goto L_55375e;
L_55373d: ; /* LEA ECX,[ESI + -0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* LEA ECX,[ESI + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = M32(u7d00_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u7d00_4, ua300_4);
  /* DEC byte ptr [ECX] */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(r_ECX, ua100_1);
  ua100_1 = M8(r_ECX);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x0055375e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55375e;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u6600_4, ua300_4);
L_55375e: ; /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_553761: ; /* MOV ECX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [ECX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [ECX + 0x8],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* ADD ESI,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI + u17200_4);
  /* MOV dword ptr [EBP + 0x10],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* SAR ESI,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* CMP ESI,0x3f */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00553788 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553788;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_553788: ; /* MOV ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EDI = u17200_4;
  /* LEA ECX,[ECX + ESI*0x8] */
  u6a00_4 = (uint32_t)(r_ESI * 0x8u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV dword ptr [EBX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553805 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553805;
  /* MOV CL,byte ptr [ESI + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ESI,0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* MOV byte ptr [EBP + 0xf],CL */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* INC CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x1u)) << 0));
  /* MOV byte ptr [ESI + EAX*0x1 + 0x4],CL */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7400_4, ua100_1);
  /* JNC 0x005537dc */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5537dc;
  /* CMP byte ptr [EBP + 0xf],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005537cf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5537cf;
  /* MOV EDI,0x80000000 */
  r_EDI = 0x80000000u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX],EDI */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(r_ECX, ua300_4);
L_5537cf: ; /* LEA EAX,[EAX + EDX*0x4 + 0x44] */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* JMP 0x00553801 */
  goto L_553801;
L_5537dc: ; /* CMP byte ptr [EBP + 0xf],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005537f2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5537f2;
  /* LEA ECX,[ESI + -0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EDI,0x80000000 */
  r_EDI = 0x80000000u;
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(u6600_4, ua300_4);
L_5537f2: ; /* LEA EAX,[EAX + EDX*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* LEA ECX,[ESI + -0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
L_553801: ; /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* OR dword ptr [EAX],EDX */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | r_EDX);
  W32(r_EAX, ua300_4);
L_553805: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBX],EAX */
  ua300_4 = r_EAX;
  W32(r_EBX, ua300_4);
  /* MOV dword ptr [EAX + EBX*0x1 + -0x4],EAX */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EAX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_55380e: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_553811: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5538e7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t u9b900_1 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5538e7u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x13c */
  r_ESP = (uint32_t)(r_ESP - 0x13cu);
  /* MOV EAX,[0x0061d8cc] */
  r_EAX = M32(0x61d8ccu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d0] */
  u41500_4 = M32(0x61d8d0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b0] */
  u5ef00_4 = M32(0x61f5b0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55390bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553917 */
  if (r_ZF) goto L_553917;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00553bd4 */
  goto L_553bd4;
L_553917: ; /* MOV EBX,dword ptr [0x0061d8d0] */
  r_EBX = M32(0x61d8d0u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [0x0061d8cc],EDI */
  u62400_4 = M32(0x61d8ccu);
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x38],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x20],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JLE 0x00553bd2 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_553bd2;
  /* JMP 0x00553935 */
  goto L_553935;
L_553933: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_553935: ; /* MOV ESI,dword ptr [EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH 0x41c4 */
  u84f00_4 = 0x41c4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b0] */
  u5ef00_4 = M32(0x61f5b0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553944u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00553bd9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bd9;
  /* MOV EAX,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x2c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + 0x144] */
  u6800_4 = (uint32_t)(r_ESI + 0x144u);
  r_EAX = u6800_4;
  /* MOV dword ptr [EBP + -0x28],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESI,0xc4 */
  r_ESI = (uint32_t)(r_ESI + 0xc4u);
  /* MOV dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x18],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x30],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x3c],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00553977 */
  goto L_553977;
L_553975: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_553977: ; /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x1c],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EAX);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* LEA EDI,[EBP + 0xfffffec4] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffec4u);
  r_EDI = u6800_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* JL 0x00553b70 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553b70;
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b0] */
  u5ef00_4 = M32(0x61f5b0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5539a4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00553bdd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bdd;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* LEA EDX,[EAX + 0xffc] */
  u6800_4 = (uint32_t)(r_EAX + 0xffcu);
  r_EDX = u6800_4;
L_5539b7: ; /* CMP dword ptr [EDX + 0xfffff00c],-0x1 */
  u6800_4 = (uint32_t)(r_EDX + 0xfffff00cu);
  u17200_4 = M32(u6800_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* LEA ESI,[EDX + 0xfffff010] */
  u6800_4 = (uint32_t)(r_EDX + 0xfffff010u);
  r_ESI = u6800_4;
  /* JNZ 0x00553bed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bed;
  /* CMP dword ptr [EDX],-0x1 */
  u17200_4 = M32(r_EDX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553bed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bed;
L_5539d3: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* TEST CL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* JZ 0x005539ee */
  if (r_ZF) goto L_5539ee;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x400 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0x400u);
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JG 0x00553be1 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_553be1;
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x00553a0a */
  goto L_553a0a;
L_5539ee: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SAR EAX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP EAX,0x3f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005539fc */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5539fc;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_5539fc: ; /* INC dword ptr [EBP + EAX*0x4 + 0xfffffec4] */
  u7a00_4 = (uint32_t)(0xfffffec4u + r_EBP);
  u7b00_4 = (uint32_t)(r_EAX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = M32(u7d00_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7d00_4, ua300_4);
  /* LEA EAX,[EBP + EAX*0x4 + 0xfffffec4] */
L_553a0a: ; /* CMP ECX,0x10 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00553be9 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553be9;
  /* TEST CL,0xf */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0xfu);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00553be9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553be9;
  /* CMP ECX,0xff0 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0xff0u);
  u61700_4 = (uint32_t)(u61500_4 - 0xff0u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JG 0x00553be9 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_553be9;
  /* CMP dword ptr [ECX + ESI*0x1 + -0x4],EDI */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* LEA EAX,[ECX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* JNZ 0x00553be5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553be5;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JC 0x005539d3 */
  if (r_CF) goto L_5539d3;
  /* JNZ 0x00553be5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553be5;
  /* ADD EDX,0x1000 */
  r_EDX = (uint32_t)(r_EDX + 0x1000u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,0x8 */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0x8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x005539b7 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5539b7;
  /* MOV ESI,dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00553bf1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bf1;
  /* AND dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + 0xfffffec4] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffec4u);
  r_EAX = u6800_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_553a6c: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [EBP + -0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EDI,[ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  r_EDI = u6600_4;
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x34],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00553b38 */
  if (r_ZF) goto L_553b38;
L_553a83: ; /* MOV EBX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EBX] */
  ua300_4 = M32(r_EBX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00553b0b */
  if (r_ZF) goto L_553b0b;
  /* MOV ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x00553c01 */
  if (r_CF) goto L_553c01;
  /* ADD ECX,0x8000 */
  r_ECX = (uint32_t)(r_ECX + 0x8000u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00553c01 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_553c01;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND CX,0xf000 */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_ECX) & 0xf000u)) << 0));
  /* ADD ECX,0xc */
  r_ECX = (uint32_t)(r_ECX + 0xcu);
  /* LEA EDX,[ECX + 0xff0] */
  u6800_4 = (uint32_t)(r_ECX + 0xff0u);
  r_EDX = u6800_4;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00553bf5 */
  if (r_ZF) goto L_553bf5;
L_553abe: ; /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00553acd */
  if (r_ZF) goto L_553acd;
  /* MOV EBX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EBX = u17200_4;
  /* AND EBX,0xfffffffe */
  r_EBX = (uint32_t)(r_EBX & 0xfffffffeu);
  /* ADD ECX,EBX */
  r_ECX = (uint32_t)(r_ECX + r_EBX);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00553abe */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553abe;
L_553acd: ; /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00553bf5 */
  if (r_ZF) goto L_553bf5;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* SAR ECX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x3f */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x00553ae3 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_553ae3;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_553ae3: ; /* CMP ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553bf9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bf9;
  /* MOV ECX,dword ptr [EBP + -0x34] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00553bfd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553bfd;
  /* INC dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x34],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00553a83 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553a83;
L_553b0b: ; /* CMP dword ptr [EBP + -0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00553b38 */
  if (r_ZF) goto L_553b38;
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,0x20 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00553b28 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_553b28;
  /* MOV EAX,0x80000000 */
  r_EAX = 0x80000000u;
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* OR dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EAX);
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x2c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EAX);
  W32(u6600_4, ua300_4);
  /* JMP 0x00553b38 */
  goto L_553b38;
L_553b28: ; /* ADD ECX,-0x20 */
  r_ECX = (uint32_t)(r_ECX + 0xffffffe0u);
  /* MOV EAX,0x80000000 */
  r_EAX = 0x80000000u;
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* OR dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EAX);
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EAX);
  W32(u6600_4, ua300_4);
L_553b38: ; /* CMP dword ptr [EDX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00553c09 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c09;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553c09 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c09;
  /* CMP dword ptr [EDI],EDX */
  u17200_4 = M32(r_EDI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00553c05 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c05;
  /* INC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* ADD dword ptr [EBP + -0x4],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + -0x8],0x40 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x40u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x40u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* JL 0x00553a6c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553a6c;
  /* MOV ESI,dword ptr [EBP + -0x3c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EBX,dword ptr [EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_553b70: ; /* MOV EAX,dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [ESI + -0x80] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffff80u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553c0d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c0d;
  /* MOV EAX,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [ESI] */
  ua300_4 = M32(r_ESI);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553c0d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c0d;
  /* ADD dword ptr [EBP + -0xc],0x8000 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x8000u);
  W32(u6600_4, ua300_4);
  /* ADD dword ptr [EBP + -0x28],0x204 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x204u);
  W32(u6600_4, ua300_4);
  /* SHL dword ptr [EBP + -0x14],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  u17200_4 = SHL32(u17200_4, 0x1u);
  W32(u6600_4, u17200_4);
  /* INC dword ptr [EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* CMP dword ptr [EBP + -0x30],0x20 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [EBP + -0x3c],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JL 0x00553975 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553975;
  /* MOV EAX,dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [EBX] */
  ua300_4 = M32(r_EBX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553c11 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c11;
  /* MOV EAX,dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00553c11 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c11;
  /* ADD EBX,0x14 */
  r_EBX = (uint32_t)(r_EBX + 0x14u);
  /* INC dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x38],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,dword ptr [0x0061d8cc] */
  u63000_4 = M32(0x61d8ccu);
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x00553933 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553933;
L_553bd2: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_553bd4: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_553bd9: ; /* PUSH -0x2 */
  u84b00_4 = 0xfffffffeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553bdd: ; /* PUSH -0x4 */
  u84b00_4 = 0xfffffffcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553be1: ; /* PUSH -0x6 */
  u84b00_4 = 0xfffffffau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553be5: ; /* PUSH -0x8 */
  u84b00_4 = 0xfffffff8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553be9: ; /* PUSH -0x7 */
  u84b00_4 = 0xfffffff9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553bed: ; /* PUSH -0x5 */
  u84b00_4 = 0xfffffffbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553bf1: ; /* PUSH -0x9 */
  u84b00_4 = 0xfffffff7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553bf5: ; /* PUSH -0xb */
  u84b00_4 = 0xfffffff5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553bf9: ; /* PUSH -0xc */
  u84b00_4 = 0xfffffff4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553bfd: ; /* PUSH -0xd */
  u84b00_4 = 0xfffffff3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553c01: ; /* PUSH -0xa */
  u84b00_4 = 0xfffffff6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553c05: ; /* PUSH -0xf */
  u84b00_4 = 0xfffffff1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553c09: ; /* PUSH -0xe */
  u84b00_4 = 0xfffffff2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553c0d: ; /* PUSH -0x10 */
  u84b00_4 = 0xfffffff0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00553c13 */
  goto L_553c13;
L_553c11: ; /* PUSH -0x11 */
  u84b00_4 = 0xffffffefu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_553c13: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00553bd4 */
  goto L_553bd4;
}

void f_553c38(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x553c38u);
  /* CMP dword ptr [0x005aa030],-0x1 */
  u61b00_4 = M32(0x5aa030u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00553c4c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553c4c;
  /* MOV ESI,0x5aa020 */
  r_ESI = 0x5aa020u;
  /* JMP 0x00553c69 */
  goto L_553c69;
L_553c4c: ; /* PUSH 0x2020 */
  u84f00_4 = 0x2020u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f640] */
  u5ef00_4 = M32(0x61f640u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553c5fu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553d75 */
  if (r_ZF) goto L_553d75;
L_553c69: ; /* MOV EBP,dword ptr [0x0061f5b8] */
  r_EBP = M32(0x61f5b8u);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2000 */
  u84f00_4 = 0x2000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x400000 */
  u84f00_4 = 0x400000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL EBP */
  u5ef00_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553c7fu);
  { uint32_t t_ = u5ef00_4; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553d5e */
  if (r_ZF) goto L_553d5e;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EBX,0x10000 */
  r_EBX = 0x10000u;
  /* PUSH 0x1000 */
  u84f00_4 = 0x1000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBP */
  u5ef00_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553c99u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553d50 */
  if (r_ZF) goto L_553d50;
  /* MOV EAX,0x5aa020 */
  r_EAX = 0x5aa020u;
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00553cc8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553cc8;
  /* CMP dword ptr [0x005aa020],0x0 */
  u61b00_4 = M32(0x5aa020u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553cb8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553cb8;
  /* MOV [0x005aa020],EAX */
  W32(0x5aa020u, r_EAX);
L_553cb8: ; /* CMP dword ptr [0x005aa024],0x0 */
  u61b00_4 = M32(0x5aa024u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553cdd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553cdd;
  /* MOV [0x005aa024],EAX */
  W32(0x5aa024u, r_EAX);
  /* JMP 0x00553cdd */
  goto L_553cdd;
L_553cc8: ; /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV EAX,[0x005aa024] */
  r_EAX = M32(0x5aa024u);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005aa024],ESI */
  W32(0x5aa024u, r_ESI);
  /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
L_553cdd: ; /* LEA EAX,[EDI + 0x400000] */
  u6800_4 = (uint32_t)(r_EDI + 0x400000u);
  r_EAX = u6800_4;
  /* LEA ECX,[ESI + 0x98] */
  u6800_4 = (uint32_t)(r_ESI + 0x98u);
  r_ECX = u6800_4;
  /* MOV dword ptr [ESI + 0x14],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  r_EAX = u6600_4;
  /* MOV dword ptr [ESI + 0xc],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x10],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* MOV ECX,0xf1 */
  r_ECX = 0xf1u;
L_553cff: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CMP EBP,0x10 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* SETGE DL */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u18900_1) << 0));
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* MOV dword ptr [EAX],EDX */
  ua300_4 = r_EDX;
  W32(r_EAX, ua300_4);
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* CMP EBP,0x400 */
  u61500_4 = r_EBP;
  r_OF = SBORROW32(u61500_4, 0x400u);
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00553cff */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553cff;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553d25u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_555aa0(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_553d28: ; /* MOV EAX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* JNC 0x00553d4c */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_553d4c;
  /* OR byte ptr [EDI + 0xf8],0xff */
  u6800_4 = (uint32_t)(r_EDI + 0xf8u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0xffu);
  W8(u6800_4, ua100_1);
  /* LEA EAX,[EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EDI],EAX */
  ua300_4 = r_EAX;
  W32(r_EDI, ua300_4);
  /* MOV dword ptr [EDI + 0x4],0xf0 */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = 0xf0u;
  W32(u6600_4, ua300_4);
  /* ADD EDI,0x1000 */
  r_EDI = (uint32_t)(r_EDI + 0x1000u);
  /* JMP 0x00553d28 */
  goto L_553d28;
L_553d4c: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x00553d77 */
  goto L_553d77;
L_553d50: ; /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5c0] */
  u5ef00_4 = M32(0x61f5c0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553d5eu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_553d5e: ; /* CMP ESI,0x5aa020 */
  u61500_4 = r_ESI;
  u61700_4 = (uint32_t)(u61500_4 - 0x5aa020u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00553d75 */
  if (r_ZF) goto L_553d75;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f63c] */
  u5ef00_4 = M32(0x61f63cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553d75u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_553d75: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_553d77: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553d7c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x553d7cu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5c0] */
  u5ef00_4 = M32(0x61f5c0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553d91u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [0x005ac040],ESI */
  u62400_4 = M32(0x5ac040u);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00553da1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553da1;
  /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x005ac040],EAX */
  W32(0x5ac040u, r_EAX);
L_553da1: ; /* CMP ESI,0x5aa020 */
  u61500_4 = r_ESI;
  u61700_4 = (uint32_t)(u61500_4 - 0x5aa020u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00553dc9 */
  if (r_ZF) goto L_553dc9;
  /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f63c] */
  u5ef00_4 = M32(0x61f63cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553dc7u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_553dc9: ; /* OR dword ptr [0x005aa030],0xffffffff */
  W32(0x5aa030u, (uint32_t)(M32(0x5aa030u) | 0xffffffffu));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553dd2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x553dd2u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x005aa024] */
  r_ESI = M32(0x5aa024u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_553ddf: ; /* CMP dword ptr [ESI + 0x10],-0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00553e7d */
  if (r_ZF) goto L_553e7d;
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EDI,[ESI + 0x2010] */
  u6800_4 = (uint32_t)(r_ESI + 0x2010u);
  r_EDI = u6800_4;
  /* MOV EBX,0x3ff000 */
  r_EBX = 0x3ff000u;
L_553df8: ; /* CMP dword ptr [EDI],0xf0 */
  u17200_4 = M32(r_EDI);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0xf0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x00553e39 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553e39;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* PUSH 0x4000 */
  u84f00_4 = 0x4000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* ADD EAX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* PUSH 0x1000 */
  u84f00_4 = 0x1000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5c0] */
  u5ef00_4 = M32(0x61f5c0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553e16u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553e39 */
  if (r_ZF) goto L_553e39;
  /* OR dword ptr [EDI],0xffffffff */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_EDI, ua300_4);
  /* DEC dword ptr [0x0061d45c] */
  W32(0x61d45cu, (uint32_t)(M32(0x61d45cu) - 0x1u));
  /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553e2e */
  if (r_ZF) goto L_553e2e;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x00553e31 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553e31;
L_553e2e: ; /* MOV dword ptr [ESI + 0xc],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_553e31: ; /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* DEC dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JZ 0x00553e46 */
  if (r_ZF) goto L_553e46;
L_553e39: ; /* SUB EBX,0x1000 */
  r_EBX = (uint32_t)(r_EBX - 0x1000u);
  /* SUB EDI,0x8 */
  r_EDI = (uint32_t)(r_EDI - 0x8u);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x00553df8 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_553df8;
L_553e46: ; /* CMP dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV ESI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JZ 0x00553e7d */
  if (r_ZF) goto L_553e7d;
  /* CMP dword ptr [ECX + 0x18],-0x1 */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553e7d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553e7d;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ECX + 0x20] */
  u6600_4 = (uint32_t)(r_ECX + 0x20u);
  r_EAX = u6600_4;
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_553e5d: ; /* CMP dword ptr [EAX],-0x1 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553e6e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553e6e;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* CMP EDX,0x400 */
  u61500_4 = r_EDX;
  r_OF = SBORROW32(u61500_4, 0x400u);
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00553e5d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553e5d;
L_553e6e: ; /* CMP EDX,0x400 */
  u61500_4 = r_EDX;
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x00553e7d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553e7d;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553d7c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553e7cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_553d7c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_553e7d: ; /* CMP ESI,dword ptr [0x005aa024] */
  u63000_4 = M32(0x5aa024u);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00553e8f */
  if (r_ZF) goto L_553e8f;
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00553ddf */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_553ddf;
L_553e8f: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553e94(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0;
  PROF_ENTER(0x553e94u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,0x5aa020 */
  r_EDX = 0x5aa020u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
L_553ea0: ; /* CMP EAX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EAX < u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JBE 0x00553eaa */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553eaa;
  /* CMP EAX,dword ptr [ECX + 0x14] */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EAX < u63000_4);
  /* JC 0x00553eb2 */
  if (r_CF) goto L_553eb2;
L_553eaa: ; /* MOV ECX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_ECX = u17200_4;
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00553ee7 */
  if (r_ZF) goto L_553ee7;
  /* JMP 0x00553ea0 */
  goto L_553ea0;
L_553eb2: ; /* TEST AL,0xf */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0xfu);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x00553ee7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553ee7;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EDX,0x100 */
  r_EDX = 0x100u;
  /* AND ESI,0xfff */
  r_ESI = (uint32_t)(r_ESI & 0xfffu);
  /* CMP ESI,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JC 0x00553ee7 */
  if (r_CF) goto L_553ee7;
  /* MOV ESI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [ESI],ECX */
  ua300_4 = r_ECX;
  W32(r_ESI, ua300_4);
  /* MOV ESI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND CX,0xf000 */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_ECX) & 0xf000u)) << 0));
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* MOV dword ptr [ESI],ECX */
  ua300_4 = r_ECX;
  W32(r_ESI, ua300_4);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* SAR EAX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* LEA EAX,[EAX + ECX*0x1 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_553ee7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553eeb(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x553eebu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SUB ECX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* SAR ECX,0xc */
  u99400_4 = (uint32_t)(0xcu & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* LEA EAX,[EAX + ECX*0x8 + 0x18] */
  u7100_4 = (uint32_t)(0x18u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOVZX EDX,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)u17000_1;
  /* ADD dword ptr [EAX],EDX */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 + r_EDX);
  W32(r_EAX, ua300_4);
  /* AND byte ptr [ECX],0x0 */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ECX, ua100_1);
  /* CMP dword ptr [EAX],0xf0 */
  u17200_4 = M32(r_EAX);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0xf0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* MOV dword ptr [EAX + 0x4],0xf1 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = 0xf1u;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00553f2f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553f2f;
  /* INC dword ptr [0x0061d45c] */
  W32(0x61d45cu, (uint32_t)(M32(0x61d45cu) + 0x1u));
  /* CMP dword ptr [0x0061d45c],0x20 */
  u61b00_4 = M32(0x61d45cu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553f2f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553f2f;
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00553dd2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553f2eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_553dd2(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_553f2f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_553f30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x553f30u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x005ac040] */
  r_ESI = M32(0x5ac040u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_553f3e: ; /* MOV EDX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* CMP EDX,-0x1 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00553fe9 */
  if (r_ZF) goto L_553fe9;
  /* MOV EDI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* LEA ECX,[ESI + 0x2018] */
  u6800_4 = (uint32_t)(r_ESI + 0x2018u);
  r_ECX = u6800_4;
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* SUB EAX,ESI */
  r_EAX = (uint32_t)(r_EAX - r_ESI);
  /* SUB EAX,0x18 */
  r_EAX = (uint32_t)(r_EAX - 0x18u);
  /* SAR EAX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* SHL EAX,0xc */
  u9c000_4 = (uint32_t)(0xcu & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* CMP EDI,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNC 0x00553fa3 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_553fa3;
L_553f69: ; /* MOV ECX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_ECX = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00553f8c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553f8c;
  /* CMP dword ptr [EDI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JBE 0x00553f8c */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553f8c;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00554138 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553f7fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_554138(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00553ffb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553ffb;
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_553f8c: ; /* ADD EDI,0x8 */
  r_EDI = (uint32_t)(r_EDI + 0x8u);
  /* LEA ECX,[ESI + 0x2018] */
  u6800_4 = (uint32_t)(r_ESI + 0x2018u);
  r_ECX = u6800_4;
  /* ADD EAX,0x1000 */
  r_EAX = (uint32_t)(r_EAX + 0x1000u);
  /* CMP EDI,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JC 0x00553f69 */
  if (r_CF) goto L_553f69;
  /* JMP 0x00553fa6 */
  goto L_553fa6;
L_553fa3: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_553fa6: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EDI,[ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  r_EDI = u6600_4;
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* MOV dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JNC 0x00553fec */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_553fec;
L_553fb9: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00553fd8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_553fd8;
  /* CMP dword ptr [EDI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JBE 0x00553fd8 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_553fd8;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00554138 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553fceu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_554138(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00553ffb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553ffb;
  /* MOV dword ptr [EDI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_553fd8: ; /* ADD dword ptr [EBP + -0x4],0x1000 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1000u);
  W32(u6600_4, ua300_4);
  /* ADD EDI,0x8 */
  r_EDI = (uint32_t)(r_EDI + 0x8u);
  /* CMP EDI,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EDI < u63000_4);
  /* JC 0x00553fb9 */
  if (r_CF) goto L_553fb9;
  /* JMP 0x00553fec */
  goto L_553fec;
L_553fe9: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_553fec: ; /* MOV ESI,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ESI = u17200_4;
  /* CMP ESI,dword ptr [0x005ac040] */
  u63000_4 = M32(0x5ac040u);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0055400b */
  if (r_ZF) goto L_55400b;
  /* JMP 0x00553f3e */
  goto L_553f3e;
L_553ffb: ; /* MOV dword ptr [0x005ac040],ESI */
  W32(0x5ac040u, r_ESI);
  /* SUB dword ptr [EDI],EBX */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 - r_EBX);
  W32(r_EDI, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00554133 */
  goto L_554133;
L_55400b: ; /* MOV EAX,0x5aa020 */
  r_EAX = 0x5aa020u;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_554012: ; /* CMP dword ptr [EDI + 0x10],-0x1 */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055401e */
  if (r_ZF) goto L_55401e;
  /* CMP dword ptr [EDI + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055402a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55402a;
L_55401e: ; /* MOV EDI,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDI = u17200_4;
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005540ff */
  if (r_ZF) goto L_5540ff;
  /* JMP 0x00554012 */
  goto L_554012;
L_55402a: ; /* MOV EBX,dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SUB ESI,EDI */
  r_ESI = (uint32_t)(r_ESI - r_EDI);
  /* SUB ESI,0x18 */
  r_ESI = (uint32_t)(r_ESI - 0x18u);
  /* SAR ESI,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* SHL ESI,0xc */
  u9c000_4 = (uint32_t)(0xcu & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD ESI,dword ptr [EDI + 0x10] */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI + u17200_4);
  /* CMP dword ptr [EBX],-0x1 */
  u17200_4 = M32(r_EBX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00554059 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554059;
L_554048: ; /* CMP dword ptr [EBP + -0x4],0x10 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00554059 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_554059;
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EAX],-0x1 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00554048 */
  if (r_ZF) goto L_554048;
L_554059: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SHL EAX,0xc */
  u9c000_4 = (uint32_t)(0xcu & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* PUSH 0x1000 */
  u84f00_4 = 0x1000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL dword ptr [0x0061f5b8] */
  u5ef00_4 = M32(0x61f5b8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554071u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00554131 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554131;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554084u);
  { cpu->ESP = r_ESP; f_555aa0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* JLE 0x005540c0 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5540c0;
  /* LEA EAX,[ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x4],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_554096: ; /* OR byte ptr [EAX + 0xf4],0xff */
  u6800_4 = (uint32_t)(r_EAX + 0xf4u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0xffu);
  W8(u6800_4, ua100_1);
  /* LEA EDX,[EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  r_EDX = u6600_4;
  /* MOV dword ptr [EAX + -0x4],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0xfffffffcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,0xf0 */
  r_EDX = 0xf0u;
  /* MOV dword ptr [EAX],EDX */
  ua300_4 = r_EDX;
  W32(r_EAX, ua300_4);
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
  /* MOV dword ptr [ECX + 0x4],0xf1 */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = 0xf1u;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x1000 */
  r_EAX = (uint32_t)(r_EAX + 0x1000u);
  /* ADD ECX,0x8 */
  r_ECX = (uint32_t)(r_ECX + 0x8u);
  /* DEC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  ua300_4 = M32(u6600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JNZ 0x00554096 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554096;
L_5540c0: ; /* MOV dword ptr [0x005ac040],EDI */
  W32(0x5ac040u, r_EDI);
  /* LEA EAX,[EDI + 0x2018] */
  u6800_4 = (uint32_t)(r_EDI + 0x2018u);
  r_EAX = u6800_4;
L_5540cc: ; /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ECX < u62d00_4);
  /* JNC 0x005540dc */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5540dc;
  /* CMP dword ptr [ECX],-0x1 */
  u17200_4 = M32(r_ECX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005540da */
  if (r_ZF) goto L_5540da;
  /* ADD ECX,0x8 */
  r_ECX = (uint32_t)(r_ECX + 0x8u);
  /* JMP 0x005540cc */
  goto L_5540cc;
L_5540da: ; /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ECX < u62d00_4);
L_5540dc: ; /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,ECX */
  r_EAX = (uint32_t)(r_EAX & r_ECX);
  /* MOV dword ptr [EDI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV byte ptr [ESI + 0x8],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [EDI + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* SUB dword ptr [EBX],EAX */
  ua300_4 = M32(r_EBX);
  ua300_4 = (uint32_t)(ua300_4 - r_EAX);
  W32(r_EBX, ua300_4);
  /* SUB dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_EAX);
  W32(u6600_4, ua300_4);
  /* LEA ECX,[ESI + EAX*0x1 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* LEA EAX,[ESI + 0x100] */
  u6800_4 = (uint32_t)(r_ESI + 0x100u);
  r_EAX = u6800_4;
  /* MOV dword ptr [ESI],ECX */
  ua300_4 = r_ECX;
  W32(r_ESI, ua300_4);
  /* JMP 0x00554133 */
  goto L_554133;
L_5540ff: ; /* CALL 0x00553c38 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554104u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_553c38(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00554131 */
  if (r_ZF) goto L_554131;
  /* MOV ECX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [ECX + 0x8],BL */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* LEA EDX,[ECX + EBX*0x1 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_ECX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* MOV [0x005ac040],EAX */
  W32(0x5ac040u, r_EAX);
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
  /* MOV EDX,0xf0 */
  r_EDX = 0xf0u;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* MOV dword ptr [ECX + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOVZX EDX,BL */
  r_EDX = (uint32_t)((uint8_t)r_EBX);
  /* SUB dword ptr [EAX + 0x18],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_EDX);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ECX + 0x100] */
  u6800_4 = (uint32_t)(r_ECX + 0x100u);
  r_EAX = u6800_4;
  /* JMP 0x00554133 */
  goto L_554133;
L_554131: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_554133: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554138(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x554138u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDI = u17200_4;
  /* LEA EBX,[ECX + 0xf8] */
  u6800_4 = (uint32_t)(r_ECX + 0xf8u);
  r_EBX = u6800_4;
  /* CMP ESI,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JC 0x0055417d */
  if (r_CF) goto L_55417d;
  /* LEA EAX,[EDI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV byte ptr [EDI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EDI, ua100_1);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x0055416c */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55416c;
  /* ADD dword ptr [ECX],EDX */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + r_EDX);
  W32(r_ECX, ua300_4);
  /* SUB dword ptr [ECX + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_EDX);
  W32(u6600_4, ua300_4);
  /* JMP 0x00554175 */
  goto L_554175;
L_55416c: ; /* AND dword ptr [ECX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  r_EAX = u6600_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
L_554175: ; /* LEA EAX,[EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  r_EAX = u6600_4;
  /* JMP 0x0055424b */
  goto L_55424b;
L_55417d: ; /* ADD ESI,EDI */
  r_ESI = (uint32_t)(r_ESI + r_EDI);
  /* CMP byte ptr [ESI],0x0 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00554186 */
  if (r_ZF) goto L_554186;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_554186: ; /* LEA ESI,[EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x005541d0 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5541d0;
L_55418d: ; /* MOV BL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST BL,BL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EBX) & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x005541c3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5541c3;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EBX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EBX = u6600_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_554199: ; /* CMP byte ptr [EBX],0x0 */
  u17000_1 = M8(r_EBX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005541a2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5541a2;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x00554199 */
  goto L_554199;
L_5541a2: ; /* CMP ESI,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x005541f4 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5541f4;
  /* CMP EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x005541b0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5541b0;
  /* MOV dword ptr [ECX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x005541bc */
  goto L_5541bc;
L_5541b0: ; /* SUB dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_ESI);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + 0xc],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EDX);
  /* JC 0x00554255 */
  if (r_CF) goto L_554255;
L_5541bc: ; /* MOV EDI,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JMP 0x005541c8 */
  goto L_5541c8;
L_5541c3: ; /* MOVZX ESI,BL */
  r_ESI = (uint32_t)((uint8_t)r_EBX);
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
L_5541c8: ; /* LEA ESI,[EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* CMP ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_ESI < u63000_4);
  /* JC 0x0055418d */
  if (r_CF) goto L_55418d;
L_5541d0: ; /* LEA ESI,[ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  r_ESI = u6600_4;
L_5541d3: ; /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x00554255 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_554255;
  /* LEA EAX,[ESI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* CMP EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EAX < u63000_4);
  /* JNC 0x00554255 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_554255;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00554225 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554225;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EBX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_EBX = u6600_4;
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
L_5541eb: ; /* CMP byte ptr [EBX],0x0 */
  u17000_1 = M8(r_EBX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00554215 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554215;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x005541eb */
  goto L_5541eb;
L_5541f4: ; /* LEA EBX,[EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EBX = u6c00_4;
  /* CMP EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EBX < u63000_4);
  /* JNC 0x00554205 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_554205;
  /* SUB ESI,EDX */
  r_ESI = (uint32_t)(r_ESI - r_EDX);
  /* MOV dword ptr [ECX],EBX */
  ua300_4 = r_EBX;
  W32(r_ECX, ua300_4);
  /* MOV dword ptr [ECX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055420e */
  goto L_55420e;
L_554205: ; /* AND dword ptr [ECX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA ESI,[ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  r_ESI = u6600_4;
  /* MOV dword ptr [ECX],ESI */
  ua300_4 = r_ESI;
  W32(r_ECX, ua300_4);
L_55420e: ; /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* JMP 0x0055424b */
  goto L_55424b;
L_554215: ; /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x0055422c */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55422c;
  /* SUB dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - r_EAX);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + 0xc],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EDX);
  /* JC 0x00554255 */
  if (r_CF) goto L_554255;
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* JMP 0x005541d3 */
  goto L_5541d3;
L_554225: ; /* MOVZX EAX,AL */
  r_EAX = (uint32_t)((uint8_t)r_EAX);
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* JMP 0x005541d3 */
  goto L_5541d3;
L_55422c: ; /* LEA EBX,[ESI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EBX = u6c00_4;
  /* CMP EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EBX < u63000_4);
  /* JNC 0x0055423d */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55423d;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* MOV dword ptr [ECX],EBX */
  ua300_4 = r_EBX;
  W32(r_ECX, ua300_4);
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00554246 */
  goto L_554246;
L_55423d: ; /* AND dword ptr [ECX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  r_EAX = u6600_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
L_554246: ; /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* LEA EAX,[ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  r_EAX = u6600_4;
L_55424b: ; /* IMUL ECX,ECX,0xf */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0xfu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_ECX = (uint32_t)(u75c00_8);
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* JMP 0x00554257 */
  goto L_554257;
L_554255: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_554257: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55425c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55425cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX ECX,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)u17000_1;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SUB EAX,dword ptr [EDI + 0x10] */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* SAR EAX,0xc */
  u99400_4 = (uint32_t)(0xcu & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* CMP ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_ECX < u63000_4);
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* LEA EDI,[EDI + EAX*0x8 + 0x18] */
  u7100_4 = (uint32_t)(0x18u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* JBE 0x00554296 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_554296;
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* MOV byte ptr [EDX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDX, ua100_1);
  /* ADD dword ptr [EDI],ECX */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 + r_ECX);
  W32(r_EDI, ua300_4);
  /* MOV dword ptr [EDI + 0x4],0xf1 */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = 0xf1u;
  W32(u6600_4, ua300_4);
  /* JMP 0x005542f6 */
  goto L_5542f6;
L_554296: ; /* JNC 0x005542fd */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5542fd;
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA ESI,[EDX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ESI = u6c00_4;
  /* LEA EAX,[EBX + 0xf8] */
  u6800_4 = (uint32_t)(r_EBX + 0xf8u);
  r_EAX = u6800_4;
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x005542fd */
  if (r_CF) goto L_5542fd;
  /* LEA EAX,[ECX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
L_5542ab: ; /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNC 0x005542b9 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5542b9;
  /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005542b7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5542b7;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x005542ab */
  goto L_5542ab;
L_5542b7: ; /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
L_5542b9: ; /* JNZ 0x005542fd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5542fd;
  /* MOV AL,byte ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDX, ua100_1);
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EDX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JA 0x005542f1 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5542f1;
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x005542f1 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5542f1;
  /* LEA EAX,[EBX + 0xf8] */
  u6800_4 = (uint32_t)(r_EBX + 0xf8u);
  r_EAX = u6800_4;
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x005542e8 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5542e8;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [EBX],ESI */
  ua300_4 = r_ESI;
  W32(r_EBX, ua300_4);
  /* CMP byte ptr [ESI],AL */
  u17000_1 = M8(r_ESI);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x005542e3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5542e3;
L_5542dc: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [ESI + EAX*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005542dc */
  if (r_ZF) goto L_5542dc;
L_5542e3: ; /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x005542f1 */
  goto L_5542f1;
L_5542e8: ; /* AND dword ptr [EBX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBX],EAX */
  ua300_4 = r_EAX;
  W32(r_EBX, ua300_4);
L_5542f1: ; /* SUB ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* ADD dword ptr [EDI],ECX */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 + r_ECX);
  W32(r_EDI, ua300_4);
L_5542f6: ; /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
L_5542fd: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554305(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x554305u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP - 0x20u);
  /* AND dword ptr [EBP + -0x1c],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aa020 */
  r_EDX = 0x5aa020u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x20],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_55431a: ; /* CMP dword ptr [0x005ac040],EDX */
  u62400_4 = M32(0x5ac040u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00554325 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554325;
  /* INC dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
L_554325: ; /* MOV ECX,dword ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,-0x1 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055441d */
  if (r_ZF) goto L_55441d;
  /* AND dword ptr [EBP + -0x18],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* AND dword ptr [EBP + -0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* LEA EAX,[EDX + 0x18] */
  u6600_4 = (uint32_t)(r_EDX + 0x18u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EDI,[EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  r_EDI = u6600_4;
L_554344: ; /* CMP dword ptr [EAX],-0x1 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00554360 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554360;
  /* CMP dword ptr [EBP + -0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00554358 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554358;
  /* CMP dword ptr [EDX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EDX + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055442f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55442f;
L_554358: ; /* INC dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x005543fe */
  goto L_5543fe;
L_554360: ; /* MOV ESI,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_ESI = u17200_4;
  /* LEA ECX,[EDI + 0xf0] */
  u6800_4 = (uint32_t)(r_EDI + 0xf0u);
  r_ECX = u6800_4;
  /* CMP ESI,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x00554434 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_554434;
  /* CMP byte ptr [ECX],0xff */
  u17000_1 = M8(r_ECX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xffu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00554439 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554439;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* AND dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ECX);
  W32(u6600_4, ua300_4);
  /* AND dword ptr [EBP + -0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ECX);
  W32(u6600_4, ua300_4);
  /* AND dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ECX);
  W32(u6600_4, ua300_4);
L_554384: ; /* LEA ESI,[EDI + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* CMP ESI,dword ptr [EBX] */
  ua300_4 = M32(r_EBX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00554391 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554391;
  /* INC dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_554391: ; /* CMP byte ptr [ESI],0x0 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055439f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55439f;
  /* INC dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* JMP 0x005543e9 */
  goto L_5543e9;
L_55439f: ; /* MOV EDX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* CMP EDX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EDX, u63000_4);
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x0055443d */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55443d;
  /* CMP dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005543c6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5543c6;
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* CMP EAX,dword ptr [EDI + -0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x00554441 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554441;
  /* MOV EAX,dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x8],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
L_5543c6: ; /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* LEA EDX,[ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_EDX = u6600_4;
  /* MOVZX ESI,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_ESI = (uint32_t)u17000_1;
L_5543d0: ; /* ADD ESI,ECX */
  r_ESI = (uint32_t)(r_ESI + r_ECX);
  /* CMP EDX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x005543e4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5543e4;
  /* CMP byte ptr [EDI + EDX*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00554445 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554445;
  /* MOVZX ESI,byte ptr [ECX + EBX*0x1 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_ECX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ESI = (uint32_t)u17000_1;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* JMP 0x005543d0 */
  goto L_5543d0;
L_5543e4: ; /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* MOV EDX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_5543e9: ; /* CMP ECX,0xf0 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0xf0u);
  u61700_4 = (uint32_t)(u61500_4 - 0xf0u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00554384 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554384;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00554449 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554449;
  /* CMP dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055444d */
  if (r_ZF) goto L_55444d;
L_5543fe: ; /* INC dword ptr [EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV ECX,0x1000 */
  r_ECX = 0x1000u;
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* ADD EBX,ECX */
  r_EBX = (uint32_t)(r_EBX + r_ECX);
  /* ADD EDI,ECX */
  r_EDI = (uint32_t)(r_EDI + r_ECX);
  /* CMP dword ptr [EBP + -0x18],0x400 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  r_OF = SBORROW32(u61500_4, 0x400u);
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* MOV dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JL 0x00554344 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554344;
L_55441d: ; /* MOV EDX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_EDX = u17200_4;
  /* CMP EDX,0x5aa020 */
  u61500_4 = r_EDX;
  u61700_4 = (uint32_t)(u61500_4 - 0x5aa020u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x20],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00554451 */
  if (r_ZF) goto L_554451;
  /* JMP 0x0055431a */
  goto L_55431a;
L_55442f: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x0055445e */
  goto L_55445e;
L_554434: ; /* PUSH -0x2 */
  u84b00_4 = 0xfffffffeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_554436: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x0055445e */
  goto L_55445e;
L_554439: ; /* PUSH -0x3 */
  u84b00_4 = 0xfffffffdu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00554436 */
  goto L_554436;
L_55443d: ; /* PUSH -0x4 */
  u84b00_4 = 0xfffffffcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00554436 */
  goto L_554436;
L_554441: ; /* PUSH -0x5 */
  u84b00_4 = 0xfffffffbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00554436 */
  goto L_554436;
L_554445: ; /* PUSH -0x6 */
  u84b00_4 = 0xfffffffau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00554436 */
  goto L_554436;
L_554449: ; /* PUSH -0x7 */
  u84b00_4 = 0xfffffff9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00554436 */
  goto L_554436;
L_55444d: ; /* PUSH -0x8 */
  u84b00_4 = 0xfffffff8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00554436 */
  goto L_554436;
L_554451: ; /* MOV EAX,dword ptr [EBP + -0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x9 */
  r_EAX = (uint32_t)(r_EAX & 0x9u);
  /* ADD EAX,-0x9 */
  r_EAX = (uint32_t)(r_EAX + 0xfffffff7u);
L_55445e: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55448d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55448du);
  /* MOV EAX,[0x0061d464] */
  r_EAX = M32(0x61d464u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005544a5 */
  if (r_ZF) goto L_5544a5;
  /* PUSH dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EAX */
  u5ef00_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55449cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x005544a5 */
  if (r_ZF) goto L_5544a5;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5544a5: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5544a8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5544a8u);
  /* CMP dword ptr [0x0061d498],0x0 */
  u61b00_4 = M32(0x61d498u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0055450c */
  if (r_ZF) goto L_55450c;
  /* PUSH 0xac */
  u84f00_4 = 0xacu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005586b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5544beu);
  { cpu->ESP = r_ESP; f_5586b3(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005544cb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5544cb;
L_5544c6: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5544cb: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00554539 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5544d1u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_554539(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x005544e6 */
  if (r_ZF) goto L_5544e6;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00554887 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5544dcu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_554887(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5544e2u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x005544c6 */
  goto L_5544c6;
L_5544e6: ; /* PUSH dword ptr [0x0061d468] */
  u41500_4 = M32(0x61d468u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x005acb80],ESI */
  W32(0x5acb80u, r_ESI);
  /* CALL 0x00554887 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5544f7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_554887(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d468] */
  u41500_4 = M32(0x61d468u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554502u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [0x0061d468],ESI */
  W32(0x61d468u, r_ESI);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00554535 */
  goto L_554535;
L_55450c: ; /* PUSH dword ptr [0x0061d468] */
  u41500_4 = M32(0x61d468u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x005acb80],0x5acb88 */
  W32(0x5acb80u, 0x5acb88u);
  /* CALL 0x00554887 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554521u);
  { cpu->ESP = r_ESP; f_554887(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d468] */
  u41500_4 = M32(0x61d468u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55452cu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* AND dword ptr [0x0061d468],0x0 */
  W32(0x61d468u, (uint32_t)(M32(0x61d468u) & 0x0u));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_554535: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554539(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x554539u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EAX,word ptr [0x0061d4c2] */
  r_EAX = (uint32_t)M16(0x61d4c2u);
  /* MOVZX ECX,word ptr [0x0061d4c4] */
  r_ECX = (uint32_t)M16(0x61d4c4u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00554562 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554562;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00554884 */
  goto L_554884;
L_554562: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  r_ECX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x31 */
  u84b00_4 = 0x31u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554574u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* LEA EAX,[ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x32 */
  u84b00_4 = 0x32u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554585u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x33 */
  u84b00_4 = 0x33u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554596u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x34 */
  u84b00_4 = 0x34u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5545a7u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x35 */
  u84b00_4 = 0x35u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5545bbu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x36 */
  u84b00_4 = 0x36u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5545ccu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x37 */
  u84b00_4 = 0x37u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5545dau);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2a */
  u84b00_4 = 0x2au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5545ebu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2b */
  u84b00_4 = 0x2bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5545ffu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2c */
  u84b00_4 = 0x2cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554610u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x2c] */
  u6600_4 = (uint32_t)(r_ESI + 0x2cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2d */
  u84b00_4 = 0x2du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554621u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x30] */
  u6600_4 = (uint32_t)(r_ESI + 0x30u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2e */
  u84b00_4 = 0x2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554632u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x34] */
  u6600_4 = (uint32_t)(r_ESI + 0x34u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2f */
  u84b00_4 = 0x2fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554646u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x30 */
  u84b00_4 = 0x30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554657u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x38] */
  u6600_4 = (uint32_t)(r_ESI + 0x38u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x44 */
  u84b00_4 = 0x44u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554668u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x3c] */
  u6600_4 = (uint32_t)(r_ESI + 0x3cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x45 */
  u84b00_4 = 0x45u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554679u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x40] */
  u6600_4 = (uint32_t)(r_ESI + 0x40u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55468du);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x44] */
  u6600_4 = (uint32_t)(r_ESI + 0x44u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x47 */
  u84b00_4 = 0x47u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55469eu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x48] */
  u6600_4 = (uint32_t)(r_ESI + 0x48u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x48 */
  u84b00_4 = 0x48u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5546afu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x4c] */
  u6600_4 = (uint32_t)(r_ESI + 0x4cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x49 */
  u84b00_4 = 0x49u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5546c0u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x4a */
  u84b00_4 = 0x4au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5546d4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x54] */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x4b */
  u84b00_4 = 0x4bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5546e5u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x58] */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x4c */
  u84b00_4 = 0x4cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5546f6u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x5c] */
  u6600_4 = (uint32_t)(r_ESI + 0x5cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x4d */
  u84b00_4 = 0x4du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554707u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x60] */
  u6600_4 = (uint32_t)(r_ESI + 0x60u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x4e */
  u84b00_4 = 0x4eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55471bu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x64] */
  u6600_4 = (uint32_t)(r_ESI + 0x64u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x4f */
  u84b00_4 = 0x4fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55472cu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x68] */
  u6600_4 = (uint32_t)(r_ESI + 0x68u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x38 */
  u84b00_4 = 0x38u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55473du);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x6c] */
  u6600_4 = (uint32_t)(r_ESI + 0x6cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x39 */
  u84b00_4 = 0x39u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55474eu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x70] */
  u6600_4 = (uint32_t)(r_ESI + 0x70u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3a */
  u84b00_4 = 0x3au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554762u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x74] */
  u6600_4 = (uint32_t)(r_ESI + 0x74u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3b */
  u84b00_4 = 0x3bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554773u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x78] */
  u6600_4 = (uint32_t)(r_ESI + 0x78u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3c */
  u84b00_4 = 0x3cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554784u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x7c] */
  u6600_4 = (uint32_t)(r_ESI + 0x7cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3d */
  u84b00_4 = 0x3du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554795u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x80] */
  u6800_4 = (uint32_t)(r_ESI + 0x80u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3e */
  u84b00_4 = 0x3eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5547acu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x84] */
  u6800_4 = (uint32_t)(r_ESI + 0x84u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5547c0u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x88] */
  u6800_4 = (uint32_t)(r_ESI + 0x88u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5547d4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x8c] */
  u6800_4 = (uint32_t)(r_ESI + 0x8cu);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x41 */
  u84b00_4 = 0x41u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5547e8u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x90] */
  u6800_4 = (uint32_t)(r_ESI + 0x90u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x42 */
  u84b00_4 = 0x42u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5547ffu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x94] */
  u6800_4 = (uint32_t)(r_ESI + 0x94u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x43 */
  u84b00_4 = 0x43u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554813u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x98] */
  u6800_4 = (uint32_t)(r_ESI + 0x98u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x28 */
  u84b00_4 = 0x28u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554827u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0x9c] */
  u6800_4 = (uint32_t)(r_ESI + 0x9cu);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x29 */
  u84b00_4 = 0x29u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55483bu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0xa0] */
  u6800_4 = (uint32_t)(r_ESI + 0xa0u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554852u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* LEA EAX,[ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554866u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESI,0xa8 */
  r_ESI = (uint32_t)(r_ESI + 0xa8u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1003 */
  u84f00_4 = 0x1003u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55487du);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* OR EAX,EDI */
  r_EAX = (uint32_t)(r_EAX | r_EDI);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_554884: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554887(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x554887u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00554a15 */
  if (r_ZF) goto L_554a15;
  /* PUSH dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55489cu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548a4u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548acu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548b4u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548bcu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548c4u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548cbu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548d3u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548dbu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548e3u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x2c] */
  u6600_4 = (uint32_t)(r_ESI + 0x2cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548ebu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x30] */
  u6600_4 = (uint32_t)(r_ESI + 0x30u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548f3u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x34] */
  u6600_4 = (uint32_t)(r_ESI + 0x34u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5548fbu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554903u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x38] */
  u6600_4 = (uint32_t)(r_ESI + 0x38u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55490bu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x3c] */
  u6600_4 = (uint32_t)(r_ESI + 0x3cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554913u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* PUSH dword ptr [ESI + 0x40] */
  u6600_4 = (uint32_t)(r_ESI + 0x40u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55491eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x44] */
  u6600_4 = (uint32_t)(r_ESI + 0x44u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554926u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x48] */
  u6600_4 = (uint32_t)(r_ESI + 0x48u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55492eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x4c] */
  u6600_4 = (uint32_t)(r_ESI + 0x4cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554936u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55493eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x54] */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554946u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x58] */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55494eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x5c] */
  u6600_4 = (uint32_t)(r_ESI + 0x5cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554956u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x60] */
  u6600_4 = (uint32_t)(r_ESI + 0x60u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55495eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x64] */
  u6600_4 = (uint32_t)(r_ESI + 0x64u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554966u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x68] */
  u6600_4 = (uint32_t)(r_ESI + 0x68u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55496eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x6c] */
  u6600_4 = (uint32_t)(r_ESI + 0x6cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554976u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x70] */
  u6600_4 = (uint32_t)(r_ESI + 0x70u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55497eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x74] */
  u6600_4 = (uint32_t)(r_ESI + 0x74u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554986u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x78] */
  u6600_4 = (uint32_t)(r_ESI + 0x78u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55498eu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x7c] */
  u6600_4 = (uint32_t)(r_ESI + 0x7cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554996u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* PUSH dword ptr [ESI + 0x80] */
  u6800_4 = (uint32_t)(r_ESI + 0x80u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549a4u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x84] */
  u6800_4 = (uint32_t)(r_ESI + 0x84u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549afu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x88] */
  u6800_4 = (uint32_t)(r_ESI + 0x88u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549bau);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x8c] */
  u6800_4 = (uint32_t)(r_ESI + 0x8cu);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549c5u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x90] */
  u6800_4 = (uint32_t)(r_ESI + 0x90u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549d0u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x94] */
  u6800_4 = (uint32_t)(r_ESI + 0x94u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549dbu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x98] */
  u6800_4 = (uint32_t)(r_ESI + 0x98u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549e6u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x9c] */
  u6800_4 = (uint32_t)(r_ESI + 0x9cu);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549f1u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xa0] */
  u6800_4 = (uint32_t)(r_ESI + 0xa0u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5549fcu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xa4] */
  u6800_4 = (uint32_t)(r_ESI + 0xa4u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a07u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0xa8] */
  u6800_4 = (uint32_t)(r_ESI + 0xa8u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a12u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0x2c */
  r_ESP = (uint32_t)(r_ESP + 0x2cu);
L_554a15: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554a17(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x554a17u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061d494],EBX */
  u62400_4 = M32(0x61d494u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EDI,word ptr [0x0061d4be] */
  r_EDI = (uint32_t)M16(0x61d4beu);
  /* JZ 0x00554b27 */
  if (r_ZF) goto L_554b27;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x61d46c */
  u84f00_4 = 0x61d46cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xe */
  u84b00_4 = 0xeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a41u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* PUSH 0x61d470 */
  u84f00_4 = 0x61d470u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xf */
  u84b00_4 = 0xfu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a51u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x61d474 */
  u84f00_4 = 0x61d474u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR ESI,EAX */
  r_ESI = (uint32_t)(r_ESI | r_EAX);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a61u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d474] */
  u41500_4 = M32(0x61d474u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR ESI,EAX */
  r_ESI = (uint32_t)(r_ESI | r_EAX);
  /* CALL 0x00554bec */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a6eu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_554bec(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP + 0x34u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x00554ab4 */
  if (r_ZF) goto L_554ab4;
  /* PUSH dword ptr [0x0061d46c] */
  u41500_4 = M32(0x61d46cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a81u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d470] */
  u41500_4 = M32(0x61d470u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a8cu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d474] */
  u41500_4 = M32(0x61d474u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554a97u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV dword ptr [0x0061d46c],EBX */
  W32(0x61d46cu, r_EBX);
  /* MOV dword ptr [0x0061d470],EBX */
  W32(0x61d470u, r_EBX);
  /* MOV dword ptr [0x0061d474],EBX */
  W32(0x61d474u, r_EBX);
L_554aac: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00554be8 */
  goto L_554be8;
L_554ab4: ; /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* CMP EAX,0x5acc38 */
  u60e00_4 = (uint32_t)(r_EAX - 0x5acc38u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00554ae5 */
  if (r_ZF) goto L_554ae5;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ac8u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* PUSH dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ad5u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* PUSH dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ae2u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_554ae5: ; /* MOV ECX,dword ptr [0x005acc70] */
  r_ECX = M32(0x5acc70u);
  /* MOV EAX,[0x0061d46c] */
  r_EAX = M32(0x61d46cu);
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV ECX,dword ptr [0x0061d470] */
  r_ECX = M32(0x61d470u);
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV ECX,dword ptr [0x0061d474] */
  r_ECX = M32(0x61d474u);
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [0x005a9984],EBP */
  W32(0x5a9984u, r_EBP);
  /* MOV [0x005a9980],AL */
  W8(0x5a9980u, ((uint8_t)r_EAX));
  /* JMP 0x00554be6 */
  goto L_554be6;
L_554b27: ; /* PUSH dword ptr [0x0061d46c] */
  u41500_4 = M32(0x61d46cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554b32u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d470] */
  u41500_4 = M32(0x61d470u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554b3du);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d474] */
  u41500_4 = M32(0x61d474u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554b48u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [0x0061d46c],EBX */
  W32(0x61d46cu, r_EBX);
  /* MOV dword ptr [0x0061d470],EBX */
  W32(0x61d470u, r_EBX);
  /* MOV dword ptr [0x0061d474],EBX */
  W32(0x61d474u, r_EBX);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554b61u);
  { cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005acc70] */
  r_ECX = M32(0x5acc70u);
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00554aac */
  if (r_ZF) goto L_554aac;
  /* PUSH 0x57e578 */
  u84f00_4 = 0x57e578u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554b86u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554b8du);
  { cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005acc70] */
  r_ECX = M32(0x5acc70u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00554aac */
  if (r_ZF) goto L_554aac;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV byte ptr [EAX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_EAX, ua100_1);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554bb2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [0x005acc70] */
  r_ECX = M32(0x5acc70u);
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00554aac */
  if (r_ZF) goto L_554aac;
  /* MOV byte ptr [EAX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_EAX, ua100_1);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [0x005a9984],0x1 */
  W32(0x5a9984u, 0x1u);
  /* MOV [0x005a9980],AL */
  W8(0x5a9980u, ((uint8_t)r_EAX));
L_554be6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_554be8: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554bec(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x554becu);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00554c0b */
  if (r_ZF) goto L_554c0b;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_554bf7: ; /* CMP AL,0x30 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x30u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x30u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x00554c0c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554c0c;
  /* CMP AL,0x39 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x39u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x39u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x00554c0c */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_554c0c;
  /* SUB AL,0x30 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x30u)) << 0));
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
L_554c03: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
L_554c04: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00554bf7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554bf7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_554c0b: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_554c0c: ; /* CMP AL,0x3b */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x3bu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00554c03 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554c03;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
L_554c12: ; /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA ESI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ESI = u6600_4;
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00554c12 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554c12;
  /* JMP 0x00554c04 */
  goto L_554c04;
}

void f_554c23(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x554c23u);
  /* CMP dword ptr [0x0061d490],0x0 */
  u61b00_4 = M32(0x61d490u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x00554ca3 */
  if (r_ZF) goto L_554ca3;
  /* PUSH 0x30 */
  u84b00_4 = 0x30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005586b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554c36u);
  { cpu->ESP = r_ESP; f_5586b3(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00554c43 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554c43;
L_554c3e: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_554c43: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00554cee */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554c49u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_554cee(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00554c5e */
  if (r_ZF) goto L_554c5e;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00554e47 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554c54u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_554e47(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554c5au);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00554c3e */
  goto L_554c3e;
L_554c5e: ; /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* PUSH dword ptr [0x0061d478] */
  u41500_4 = M32(0x61d478u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x005acc70],ESI */
  W32(0x5acc70u, r_ESI);
  /* CALL 0x00554e47 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554c8eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_554e47(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d478] */
  u41500_4 = M32(0x61d478u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554c99u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [0x0061d478],ESI */
  W32(0x61d478u, r_ESI);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00554cea */
  goto L_554cea;
L_554ca3: ; /* MOV EAX,[0x005acc70] */
  r_EAX = M32(0x5acc70u);
  /* PUSH dword ptr [0x0061d478] */
  u41500_4 = M32(0x61d478u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x005acc40],ECX */
  W32(0x5acc40u, r_ECX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x005acc44],ECX */
  W32(0x5acc44u, r_ECX);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x005acc48],EAX */
  W32(0x5acc48u, r_EAX);
  /* MOV dword ptr [0x005acc70],0x5acc40 */
  W32(0x5acc70u, 0x5acc40u);
  /* CALL 0x00554e47 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554cd6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_554e47(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d478] */
  u41500_4 = M32(0x61d478u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ce1u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* AND dword ptr [0x0061d478],0x0 */
  W32(0x61d478u, (uint32_t)(M32(0x61d478u) & 0x0u));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_554cea: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554cee(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x554ceeu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVZX EDI,word ptr [0x0061d4b8] */
  r_EDI = (uint32_t)M16(0x61d4b8u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00554d07 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554d07;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00554e0d */
  goto L_554e0d;
L_554d07: ; /* LEA EAX,[ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  r_EAX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x15 */
  u84b00_4 = 0x15u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d16u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* LEA EAX,[ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d26u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x16 */
  u84b00_4 = 0x16u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d36u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x17 */
  u84b00_4 = 0x17u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d46u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d59u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* CALL 0x00554e10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d63u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_554e10(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x50 */
  u84b00_4 = 0x50u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d71u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x51 */
  u84b00_4 = 0x51u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d81u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1a */
  u84b00_4 = 0x1au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554d91u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x44 */
  r_ESP = (uint32_t)(r_ESP + 0x44u);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x29] */
  u6600_4 = (uint32_t)(r_ESI + 0x29u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554da4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x2a] */
  u6600_4 = (uint32_t)(r_ESI + 0x2au);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x54 */
  u84b00_4 = 0x54u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554db4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x2b] */
  u6600_4 = (uint32_t)(r_ESI + 0x2bu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x55 */
  u84b00_4 = 0x55u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554dc4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x2c] */
  u6600_4 = (uint32_t)(r_ESI + 0x2cu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x56 */
  u84b00_4 = 0x56u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554dd4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x40 */
  r_ESP = (uint32_t)(r_ESP + 0x40u);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x2d] */
  u6600_4 = (uint32_t)(r_ESI + 0x2du);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57 */
  u84b00_4 = 0x57u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554de7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* LEA EAX,[ESI + 0x2e] */
  u6600_4 = (uint32_t)(r_ESI + 0x2eu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x52 */
  u84b00_4 = 0x52u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554df7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESI,0x2f */
  r_ESI = (uint32_t)(r_ESI + 0x2fu);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x53 */
  u84b00_4 = 0x53u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e07u);
  { cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_554e0d: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554e10(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x554e10u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00554e2f */
  if (r_ZF) goto L_554e2f;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_554e1b: ; /* CMP AL,0x30 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x30u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x30u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x00554e30 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554e30;
  /* CMP AL,0x39 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x39u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x39u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x00554e30 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_554e30;
  /* SUB AL,0x30 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x30u)) << 0));
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
L_554e27: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
L_554e28: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00554e1b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554e1b;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_554e2f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_554e30: ; /* CMP AL,0x3b */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x3bu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00554e27 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554e27;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
L_554e36: ; /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA ESI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ESI = u6600_4;
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00554e36 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554e36;
  /* JMP 0x00554e28 */
  goto L_554e28;
}

void f_554e45(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x554e45u);
L_554e45: ; /* JMP 0x00554e28 */
  goto L_554e28;
L_554e1b: ; /* CMP AL,0x30 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x30u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x30u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x00554e30 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554e30;
  /* CMP AL,0x39 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x39u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x39u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x00554e30 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_554e30;
  /* SUB AL,0x30 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x30u)) << 0));
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
L_554e27: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
L_554e28: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00554e1b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554e1b;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_554e30: ; /* CMP AL,0x3b */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x3bu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00554e27 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554e27;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
L_554e36: ; /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA ESI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ESI = u6600_4;
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00554e36 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554e36;
  goto L_554e45;
}

void f_554e47(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x554e47u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00554e93 */
  if (r_ZF) goto L_554e93;
  /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x61d510 */
  u60e00_4 = (uint32_t)(r_EAX - 0x61d510u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00554e93 */
  if (r_ZF) goto L_554e93;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e60u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e68u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e70u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e78u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e80u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e88u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554e90u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
L_554e93: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_554e95(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x554e95u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP - 0x24u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061d48c],EBX */
  u62400_4 = M32(0x61d48cu);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JZ 0x005550a2 */
  if (r_ZF) goto L_5550a2;
  /* CMP dword ptr [0x0061d49c],EBX */
  u62400_4 = M32(0x61d49cu);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00554edd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554edd;
  /* MOVZX EAX,word ptr [0x0061d4b0] */
  r_EAX = (uint32_t)M16(0x61d4b0u);
  /* PUSH 0x61d49c */
  u84f00_4 = 0x61d49cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x1004 */
  u84f00_4 = 0x1004u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b0f1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ed2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55b0f1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055508b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55508b;
L_554edd: ; /* MOV ESI,0x202 */
  r_ESI = 0x202u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ee8u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x10],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554ef3u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x101 */
  u84f00_4 = 0x101u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554f00u);
  { cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554f09u);
  { cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* CMP dword ptr [EBP + -0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* CMP dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ESI,0x100 */
  r_ESI = 0x100u;
L_554f38: ; /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [EAX + ECX*0x1],AL */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00554f38 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554f38;
  /* LEA EAX,[EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d49c] */
  u41500_4 = M32(0x61d49cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5ac] */
  u5ef00_4 = M32(0x61f5acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554f53u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* CMP dword ptr [EBP + -0x24],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0055508b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55508b;
  /* MOVZX EAX,word ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)u17100_2;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV [0x005a997c],EAX */
  W32(0x5a997cu, r_EAX);
  /* JLE 0x00554f9f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_554f9f;
  /* CMP byte ptr [EBP + -0x1e],BL */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe2u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00554f9f */
  if (r_ZF) goto L_554f9f;
  /* LEA EAX,[EBP + -0x1d] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe3u);
  r_EAX = u6600_4;
L_554f7b: ; /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP DL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_EDX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x00554f9f */
  if (r_ZF) goto L_554f9f;
  /* MOVZX ECX,byte ptr [EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)u17000_1;
  /* MOVZX EDX,DL */
  r_EDX = (uint32_t)((uint8_t)r_EDX);
L_554f88: ; /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x00554f98 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_554f98;
  /* MOV EDX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV byte ptr [ECX + EDX*0x1],BL */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6c00_4, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* MOVZX EDX,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)u17000_1;
  /* JMP 0x00554f88 */
  goto L_554f88;
L_554f98: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX + -0x1],BL */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x00554f7b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_554f7b;
L_554f9f: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDI + 0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  r_EAX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055856a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554fb1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_55856a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV word ptr [EDI],BX */
  ua200_2 = ((uint16_t)r_EBX);
  W16(r_EDI, ua200_2);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_554fc4: ; /* MOV word ptr [ECX],AX */
  ua200_2 = ((uint16_t)r_EAX);
  W16(r_ECX, ua200_2);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00554fc4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_554fc4;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EAX + 0x2] */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  r_EDI = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005599fb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x554fe2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5599fb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055508b */
  if (r_ZF) goto L_55508b;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV word ptr [EAX],BX */
  ua200_2 = ((uint16_t)r_EBX);
  W16(r_EAX, ua200_2);
  /* CMP dword ptr [0x005a997c],0x1 */
  u61b00_4 = M32(0x5a997cu);
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x00555032 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_555032;
  /* CMP byte ptr [EBP + -0x1e],BL */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe2u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00555032 */
  if (r_ZF) goto L_555032;
  /* LEA EAX,[EBP + -0x1d] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe3u);
  r_EAX = u6600_4;
L_555004: ; /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP CL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_ECX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x00555032 */
  if (r_ZF) goto L_555032;
  /* MOVZX ESI,byte ptr [EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_ESI = (uint32_t)u17000_1;
  /* MOVZX ECX,CL */
  r_ECX = (uint32_t)((uint8_t)r_ECX);
  /* CMP ESI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x0055502b */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55502b;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA ECX,[ECX + ESI*0x2 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
L_55501c: ; /* MOV word ptr [ECX],0x8000 */
  ua200_2 = 0x8000u;
  W16(r_ECX, ua200_2);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* MOVZX EDX,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)u17000_1;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP ESI,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055501c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55501c;
L_55502b: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX + -0x1],BL */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x00555004 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555004;
L_555032: ; /* MOV EAX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [0x005a9774],EDI */
  W32(0x5a9774u, r_EDI);
  /* ADD EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX + 0x2u);
  /* MOV [0x005a9770],EAX */
  W32(0x5a9770u, r_EAX);
  /* MOV EAX,[0x0061d47c] */
  r_EAX = M32(0x61d47cu);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00555053 */
  if (r_ZF) goto L_555053;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555052u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_555053: ; /* MOV EAX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x0061d47c],EAX */
  W32(0x61d47cu, r_EAX);
  /* MOV EAX,[0x0061d480] */
  r_EAX = M32(0x61d480u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055506b */
  if (r_ZF) goto L_55506b;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55506au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55506b: ; /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x0061d480],EAX */
  W32(0x61d480u, r_EAX);
L_555073: ; /* PUSH dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55507bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555083u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x005550d7 */
  goto L_5550d7;
L_55508b: ; /* PUSH dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555093u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55509bu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JMP 0x00555073 */
  goto L_555073;
L_5550a2: ; /* PUSH dword ptr [0x0061d47c] */
  u41500_4 = M32(0x61d47cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,0x5a977a */
  r_EAX = 0x5a977au;
  /* MOV [0x005a9770],EAX */
  W32(0x5a9770u, r_EAX);
  /* MOV [0x005a9774],EAX */
  W32(0x5a9774u, r_EAX);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5550bcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d480] */
  u41500_4 = M32(0x61d480u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5550c7u);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [0x0061d47c],EBX */
  W32(0x61d47cu, r_EBX);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [0x0061d480],EBX */
  W32(0x61d480u, r_EBX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_5550d7: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5550da(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x5550dau);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5550e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint8_t u9b900_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x5550e0u);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST EDX,0x3 */
  ua4000_4 = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055512c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55512c;
L_5550f0: ; /* MOV EAX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_EAX = u17200_4;
  /* CMP AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)r_EAX) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x00555120 */
  if (r_ZF) goto L_555120;
  /* CMP AH,byte ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17000_1 = M8(u6600_4);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)(r_EAX >> 8)) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* OR AH,AH */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | ((uint8_t)(r_EAX >> 8)))) << 8));
  r_ZF = (uint8_t)(((uint8_t)(r_EAX >> 8)) == 0x0u);
  /* JZ 0x00555120 */
  if (r_ZF) goto L_555120;
  /* SHR EAX,0x10 */
  ua1b00_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* CMP AL,byte ptr [ECX + 0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0x2u);
  u17000_1 = M8(u6600_4);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)r_EAX) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x00555120 */
  if (r_ZF) goto L_555120;
  /* CMP AH,byte ptr [ECX + 0x3] */
  u6600_4 = (uint32_t)(r_ECX + 0x3u);
  u17000_1 = M8(u6600_4);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)(r_EAX >> 8)) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* OR AH,AH */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | ((uint8_t)(r_EAX >> 8)))) << 8));
  r_ZF = (uint8_t)(((uint8_t)(r_EAX >> 8)) == 0x0u);
  /* JNZ 0x005550f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5550f0;
  /* MOV EDI,EDI */
  r_EDI = r_EDI;
L_555120: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555124: ; /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* SHL EAX,0x1 */
  r_EAX = SHL32(r_EAX, 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55512c: ; /* TEST EDX,0x1 */
  ua4000_4 = (uint32_t)(r_EDX & 0x1u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00555148 */
  if (r_ZF) goto L_555148;
  /* MOV AL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)r_EAX) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x00555120 */
  if (r_ZF) goto L_555120;
  /* TEST EDX,0x2 */
  ua4000_4 = (uint32_t)(r_EDX & 0x2u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x005550f0 */
  if (r_ZF) goto L_5550f0;
L_555148: ; /* MOV AX,word ptr [EDX] */
  u17100_2 = M16(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* ADD EDX,0x2 */
  r_EDX = (uint32_t)(r_EDX + 0x2u);
  /* CMP AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)r_EAX) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x00555120 */
  if (r_ZF) goto L_555120;
  /* CMP AH,byte ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17000_1 = M8(u6600_4);
  u62700_1 = u17000_1;
  r_CF = (uint8_t)(((uint8_t)(r_EAX >> 8)) < u62700_1);
  u62900_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00555124 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555124;
  /* OR AH,AH */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | ((uint8_t)(r_EAX >> 8)))) << 8));
  r_ZF = (uint8_t)(((uint8_t)(r_EAX >> 8)) == 0x0u);
  /* JZ 0x00555120 */
  if (r_ZF) goto L_555120;
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* JMP 0x005550f0 */
  goto L_5550f0;
}

void f_555170(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u15cf00_4 = 0; uint32_t u15d100_4 = 0; uint32_t u15d300_4 = 0; uint8_t u15d400_1 = 0; uint8_t u15d500_1 = 0; uint8_t u15d700_1 = 0; uint8_t u15d800_1 = 0; uint8_t u15d900_1 = 0; uint8_t u15da00_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u57700_4 = 0; uint32_t u57900_4 = 0; uint8_t u57a00_1 = 0; uint32_t u57b00_4 = 0; uint8_t u57c00_1 = 0; uint8_t u57d00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x555170u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* LEA ECX,[ECX] */
  r_ECX = r_ECX;
L_555184: ; /* MOV AL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x00555191 */
  if (r_ZF) goto L_555191;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* BTS [ESP],EAX */
  u15cf00_4 = SAR32(r_EAX, 0x3u);
  u15d100_4 = (uint32_t)(r_ESP + u15cf00_4);
  u15d300_4 = (uint32_t)(r_EAX & 0x7u);
  u15d800_1 = M8(u15d100_4);
  u15d900_1 = SHL8(0x1u, u15d300_4);
  u15da00_1 = (uint8_t)(u15d800_1 | u15d900_1);
  W8(u15d100_4, u15da00_1);
  /* JMP 0x00555184 */
  goto L_555184;
L_555191: ; /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* NOP */
L_555198: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x005551a6 */
  if (r_ZF) goto L_5551a6;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* BT [ESP],EAX */
  u57700_4 = SAR32(r_EAX, 0x3u);
  u57900_4 = (uint32_t)(r_ESP + u57700_4);
  u57a00_1 = M8(u57900_4);
  u57b00_4 = (uint32_t)(r_EAX & 0x7u);
  u57c00_1 = SHR8(u57a00_1, u57b00_4);
  u57d00_1 = (uint8_t)(u57c00_1 & 0x1u);
  r_CF = (uint8_t)(u57d00_1 != 0x0u);
  /* JNC 0x00555198 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_555198;
L_5551a6: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5551b0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u15cf00_4 = 0; uint32_t u15d100_4 = 0; uint32_t u15d300_4 = 0; uint8_t u15d400_1 = 0; uint8_t u15d500_1 = 0; uint8_t u15d700_1 = 0; uint8_t u15d800_1 = 0; uint8_t u15d900_1 = 0; uint8_t u15da00_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u57700_4 = 0; uint32_t u57900_4 = 0; uint8_t u57a00_1 = 0; uint32_t u57b00_4 = 0; uint8_t u57c00_1 = 0; uint8_t u57d00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x5551b0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* LEA ECX,[ECX] */
  r_ECX = r_ECX;
L_5551c4: ; /* MOV AL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x005551d1 */
  if (r_ZF) goto L_5551d1;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* BTS [ESP],EAX */
  u15cf00_4 = SAR32(r_EAX, 0x3u);
  u15d100_4 = (uint32_t)(r_ESP + u15cf00_4);
  u15d300_4 = (uint32_t)(r_EAX & 0x7u);
  u15d800_1 = M8(u15d100_4);
  u15d900_1 = SHL8(0x1u, u15d300_4);
  u15da00_1 = (uint8_t)(u15d800_1 | u15d900_1);
  W8(u15d100_4, u15da00_1);
  /* JMP 0x005551c4 */
  goto L_5551c4;
L_5551d1: ; /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_5551d4: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x005551e4 */
  if (r_ZF) goto L_5551e4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* BT [ESP],EAX */
  u57700_4 = SAR32(r_EAX, 0x3u);
  u57900_4 = (uint32_t)(r_ESP + u57700_4);
  u57a00_1 = M8(u57900_4);
  u57b00_4 = (uint32_t)(r_EAX & 0x7u);
  u57c00_1 = SHR8(u57a00_1, u57b00_4);
  u57d00_1 = (uint8_t)(u57c00_1 & 0x1u);
  r_CF = (uint8_t)(u57d00_1 != 0x0u);
  /* JNC 0x005551d4 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5551d4;
  /* LEA EAX,[ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  r_EAX = u6600_4;
L_5551e4: ; /* ADD ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5551ea(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5551eau);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061d4e8],EBX */
  u62400_4 = M32(0x61d4e8u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00555216 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555216;
  /* CALL 0x0055591b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5551fcu);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55591b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055520c */
  if (r_ZF) goto L_55520c;
  /* MOV EAX,[0x0061f5a0] */
  r_EAX = M32(0x61f5a0u);
  /* MOV [0x0061d4e8],EAX */
  W32(0x61d4e8u, r_EAX);
  /* JMP 0x00555216 */
  goto L_555216;
L_55520c: ; /* MOV dword ptr [0x0061d4e8],0x555951 */
  W32(0x61d4e8u, 0x555951u);
L_555216: ; /* MOV ESI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005552a2 */
  if (r_ZF) goto L_5552a2;
  /* MOV dword ptr [0x0061d4d8],ESI */
  W32(0x61d4d8u, r_ESI);
  /* CMP byte ptr [ESI],BL */
  u17000_1 = M8(r_ESI);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00555240 */
  if (r_ZF) goto L_555240;
  /* PUSH 0x61d4d8 */
  u84f00_4 = 0x61d4d8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5ac5c0 */
  u84f00_4 = 0x5ac5c0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00555367 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55523du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_555367(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_555240: ; /* LEA EAX,[ESI + 0x40] */
  u6600_4 = (uint32_t)(r_ESI + 0x40u);
  r_EAX = u6600_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV [0x0061d4dc],EAX */
  W32(0x61d4dcu, r_EAX);
  /* JZ 0x00555269 */
  if (r_ZF) goto L_555269;
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00555269 */
  if (r_ZF) goto L_555269;
  /* PUSH 0x61d4dc */
  u84f00_4 = 0x61d4dcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x16 */
  u84b00_4 = 0x16u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5ac508 */
  u84f00_4 = 0x5ac508u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00555367 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555261u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_555367(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061d4dc] */
  r_EAX = M32(0x61d4dcu);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_555269: ; /* MOV ECX,dword ptr [0x0061d4d8] */
  r_ECX = M32(0x61d4d8u);
  /* MOV dword ptr [0x0061d4e0],EBX */
  W32(0x61d4e0u, r_EBX);
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00555293 */
  if (r_ZF) goto L_555293;
  /* CMP byte ptr [ECX],BL */
  u17000_1 = M8(r_ECX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00555293 */
  if (r_ZF) goto L_555293;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055528c */
  if (r_ZF) goto L_55528c;
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x0055528c */
  if (r_ZF) goto L_55528c;
  /* CALL 0x005553bf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55528au);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5553bf(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x005552a7 */
  goto L_5552a7;
L_55528c: ; /* CALL 0x0055564a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555291u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55564a(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x005552a7 */
  goto L_5552a7;
L_555293: ; /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005552a2 */
  if (r_ZF) goto L_5552a2;
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x005552a2 */
  if (r_ZF) goto L_5552a2;
  /* CALL 0x0055575d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5552a0u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55575d(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x005552a7 */
  goto L_5552a7;
L_5552a2: ; /* CALL 0x0055581a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5552a7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55581a(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_5552a7: ; /* CMP dword ptr [0x0061d4e0],EBX */
  u62400_4 = M32(0x61d4e0u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00555361 */
  if (r_ZF) goto L_555361;
  /* ADD ESI,0x80 */
  r_ESI = (uint32_t)(r_ESI + 0x80u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5552bfu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_555834(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00555361 */
  if (r_ZF) goto L_555361;
  /* MOVZX EAX,DI */
  r_EAX = (uint32_t)((uint16_t)r_EDI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a4] */
  u5ef00_4 = M32(0x61f5a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5552d4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555361 */
  if (r_ZF) goto L_555361;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d4c8] */
  u41500_4 = M32(0x61d4c8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a8] */
  u5ef00_4 = M32(0x61f5a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5552eau);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555361 */
  if (r_ZF) goto L_555361;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055530f */
  if (r_ZF) goto L_55530f;
  /* MOV CX,word ptr [0x0061d4c8] */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(M16(0x61d4c8u)) << 0));
  /* MOV word ptr [EAX],CX */
  ua200_2 = ((uint16_t)r_ECX);
  W16(r_EAX, ua200_2);
  /* MOV CX,word ptr [0x0061d4e4] */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(M16(0x61d4e4u)) << 0));
  /* MOV word ptr [EAX + 0x2],CX */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6600_4, ua200_2);
  /* MOV word ptr [EAX + 0x4],DI */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6600_4, ua200_2);
L_55530f: ; /* MOV ESI,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055535c */
  if (r_ZF) goto L_55535c;
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1001 */
  u84f00_4 = 0x1001u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [0x0061d4c8] */
  u41500_4 = M32(0x61d4c8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55532bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555361 */
  if (r_ZF) goto L_555361;
  /* LEA EAX,[ESI + 0x40] */
  u6600_4 = (uint32_t)(r_ESI + 0x40u);
  r_EAX = u6600_4;
  /* PUSH 0x40 */
  u84b00_4 = 0x40u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1002 */
  u84f00_4 = 0x1002u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [0x0061d4e4] */
  u41500_4 = M32(0x61d4e4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555346u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555361 */
  if (r_ZF) goto L_555361;
  /* ADD ESI,0x80 */
  r_ESI = (uint32_t)(r_ESI + 0x80u);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b22f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555359u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b22f(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_55535c: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00555363 */
  goto L_555363;
L_555361: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_555363: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555367(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u60000_8 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u98c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x555367u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [EBP + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JL 0x005553ba */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5553ba;
L_555377: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005553ba */
  if (r_ZF) goto L_5553ba;
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SAR ESI,0x1 */
  r_ESI = SAR32(r_ESI, 0x1u);
  /* PUSH dword ptr [EAX + ESI*0x8] */
  u6a00_4 = (uint32_t)(r_ESI * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EAX + ESI*0x8] */
  u6a00_4 = (uint32_t)(r_ESI * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDI = u6c00_4;
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55539au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005553aa */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5553aa;
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* MOV dword ptr [ECX],EDI */
  ua300_4 = r_EDI;
  W32(r_ECX, ua300_4);
  /* JMP 0x005553b5 */
  goto L_5553b5;
L_5553aa: ; /* JGE 0x005553b2 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5553b2;
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x005553b5 */
  goto L_5553b5;
L_5553b2: ; /* LEA EBX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_EBX = u6600_4;
L_5553b5: ; /* CMP EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EBX, u63000_4);
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JLE 0x00555377 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_555377;
L_5553ba: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5553bf(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x5553bfu);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5553cau);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d4dc] */
  u41500_4 = M32(0x61d4dcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV [0x0061d4d4],EAX */
  W32(0x61d4d4u, r_EAX);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5553e2u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND dword ptr [0x0061d4c8],0x0 */
  W32(0x61d4c8u, (uint32_t)(M32(0x61d4c8u) & 0x0u));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP dword ptr [0x0061d4d4],0x0 */
  u61b00_4 = M32(0x61d4d4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d4cc],EAX */
  W32(0x61d4ccu, r_EAX);
  /* JZ 0x0055540d */
  if (r_ZF) goto L_55540d;
  /* MOV dword ptr [0x0061d4d0],0x2 */
  W32(0x61d4d0u, 0x2u);
  /* JMP 0x0055541e */
  goto L_55541e;
L_55540d: ; /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a70 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555418u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_555a70(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d4d0],EAX */
  W32(0x61d4d0u, r_EAX);
L_55541e: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x555446 */
  u84f00_4 = 0x555446u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f59c] */
  u5ef00_4 = M32(0x61f59cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55542bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061d4e0] */
  r_EAX = M32(0x61d4e0u);
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055543e */
  if (r_ZF) goto L_55543e;
  /* TEST AH,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055543e */
  if (r_ZF) goto L_55543e;
  /* TEST AL,0x7 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x7u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x00555445 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555445;
L_55543e: ; /* AND dword ptr [0x0061d4e0],0x0 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) & 0x0u));
L_555445: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555446(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x555446u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x78 */
  r_ESP = (uint32_t)(r_ESP - 0x78u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a37 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555457u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_555a37(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d4cc] */
  r_EAX = M32(0x61d4ccu);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND AX,0xf005 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0xf005u)) << 0));
  /* ADD EAX,0x1002 */
  r_EAX = (uint32_t)(r_EAX + 0x1002u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55547au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555595 */
  if (r_ZF) goto L_555595;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4dc] */
  u41500_4 = M32(0x61d4dcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555491u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EBX,0xfffff002 */
  r_EBX = 0xfffff002u;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EDI,0x1001 */
  r_EDI = 0x1001u;
  /* JNZ 0x00555561 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555561;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d4d4] */
  r_EAX = M32(0x61d4d4u);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,EBX */
  r_EAX = (uint32_t)(r_EAX & r_EBX);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5554c0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555595 */
  if (r_ZF) goto L_555595;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5554d7u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005554f4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5554f4;
  /* OR word ptr [0x0061d4e0],0x304 */
  W16(0x61d4e0u, (uint16_t)(M16(0x61d4e0u) | 0x304u));
  /* MOV dword ptr [0x0061d4e4],ESI */
  W32(0x61d4e4u, r_ESI);
L_5554ec: ; /* MOV dword ptr [0x0061d4c8],ESI */
  W32(0x61d4c8u, r_ESI);
  /* JMP 0x00555561 */
  goto L_555561;
L_5554f4: ; /* TEST byte ptr [0x0061d4e0],0x2 */
  ua3c00_1 = (uint8_t)(M8(0x61d4e0u) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00555561 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555561;
  /* MOV EAX,[0x0061d4d0] */
  r_EAX = M32(0x61d4d0u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555540 */
  if (r_ZF) goto L_555540;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b4a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555516u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55b4a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00555540 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555540;
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR dword ptr [0x0061d4e0],0x2 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) | 0x2u));
  /* MOV dword ptr [0x0061d4e4],ESI */
  W32(0x61d4e4u, r_ESI);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555535u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [0x0061d4d0] */
  u63000_4 = M32(0x61d4d0u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JNZ 0x00555561 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555561;
  /* JMP 0x005554ec */
  goto L_5554ec;
L_555540: ; /* TEST byte ptr [0x0061d4e0],0x1 */
  ua3c00_1 = (uint8_t)(M8(0x61d4e0u) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00555561 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555561;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055589a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55554fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55589a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JZ 0x00555561 */
  if (r_ZF) goto L_555561;
  /* OR dword ptr [0x0061d4e0],0x1 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) | 0x1u));
  /* MOV dword ptr [0x0061d4e4],ESI */
  W32(0x61d4e4u, r_ESI);
L_555561: ; /* MOV ECX,dword ptr [0x0061d4e0] */
  r_ECX = M32(0x61d4e0u);
  /* MOV EAX,0x300 */
  r_EAX = 0x300u;
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00555636 */
  if (r_ZF) goto L_555636;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d4d4] */
  r_EAX = M32(0x61d4d4u);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,EBX */
  r_EAX = (uint32_t)(r_EAX & r_EBX);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555591u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005555a4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5555a4;
L_555595: ; /* AND dword ptr [0x0061d4e0],0x0 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) & 0x0u));
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00555643 */
  goto L_555643;
L_5555a4: ; /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5555b3u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005555ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5555ea;
  /* OR byte ptr [0x0061d4e1],0x2 */
  W8(0x61d4e1u, (uint8_t)(M8(0x61d4e1u) | 0x2u));
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [0x0061d4d4],EDI */
  u62400_4 = M32(0x61d4d4u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00555621 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555621;
  /* CMP dword ptr [0x0061d4d0],EDI */
  u62400_4 = M32(0x61d4d0u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00555621 */
  if (r_ZF) goto L_555621;
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5555ddu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [0x0061d4d0] */
  u63000_4 = M32(0x61d4d0u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00555621 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555621;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00555615 */
  goto L_555615;
L_5555ea: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [0x0061d4d4],EDI */
  u62400_4 = M32(0x61d4d4u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00555636 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555636;
  /* MOV EAX,[0x0061d4d0] */
  r_EAX = M32(0x61d4d0u);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00555636 */
  if (r_ZF) goto L_555636;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b4a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55560du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55b4a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00555636 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555636;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_555615: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005558b9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55561bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5558b9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00555636 */
  if (r_ZF) goto L_555636;
L_555621: ; /* OR byte ptr [0x0061d4e1],0x1 */
  W8(0x61d4e1u, (uint8_t)(M8(0x61d4e1u) | 0x1u));
  /* CMP dword ptr [0x0061d4c8],EDI */
  u62400_4 = M32(0x61d4c8u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00555636 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555636;
  /* MOV dword ptr [0x0061d4c8],ESI */
  W32(0x61d4c8u, r_ESI);
L_555636: ; /* MOV EAX,[0x0061d4e0] */
  r_EAX = M32(0x61d4e0u);
  /* NOT EAX */
  r_EAX = (uint32_t)(~r_EAX);
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EAX,0x1 */
  r_EAX = (uint32_t)(r_EAX & 0x1u);
L_555643: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55564a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55564au);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555655u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV [0x0061d4d4],EAX */
  W32(0x61d4d4u, r_EAX);
  /* JZ 0x00555671 */
  if (r_ZF) goto L_555671;
  /* MOV dword ptr [0x0061d4d0],0x2 */
  W32(0x61d4d0u, 0x2u);
  /* JMP 0x00555682 */
  goto L_555682;
L_555671: ; /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a70 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55567cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_555a70(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV [0x0061d4d0],EAX */
  W32(0x61d4d0u, r_EAX);
L_555682: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5556a0 */
  u84f00_4 = 0x5556a0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f59c] */
  u5ef00_4 = M32(0x61f59cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55568fu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST byte ptr [0x0061d4e0],0x4 */
  ua3c00_1 = (uint8_t)(M8(0x61d4e0u) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0055569f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55569f;
  /* AND dword ptr [0x0061d4e0],0x0 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) & 0x0u));
L_55569f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5556a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5556a0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x78 */
  r_ESP = (uint32_t)(r_ESP - 0x78u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a37 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5556afu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_555a37(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d4d4] */
  r_EAX = M32(0x61d4d4u);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND AX,0xf002 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0xf002u)) << 0));
  /* ADD EAX,0x1001 */
  r_EAX = (uint32_t)(r_EAX + 0x1001u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5556d2u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005556e1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5556e1;
  /* AND dword ptr [0x0061d4e0],EAX */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) & r_EAX));
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00555758 */
  goto L_555758;
L_5556e1: ; /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5556f0u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00555702 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555702;
  /* CMP dword ptr [0x0061d4d4],EAX */
  u62400_4 = M32(0x61d4d4u);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00555738 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555738;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055572c */
  goto L_55572c;
L_555702: ; /* CMP dword ptr [0x0061d4d4],0x0 */
  u61b00_4 = M32(0x61d4d4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055574b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55574b;
  /* MOV EAX,[0x0061d4d0] */
  r_EAX = M32(0x61d4d0u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055574b */
  if (r_ZF) goto L_55574b;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b4a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555724u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55b4a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055574b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55574b;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_55572c: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005558b9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555732u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5558b9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055574b */
  if (r_ZF) goto L_55574b;
L_555738: ; /* OR dword ptr [0x0061d4e0],0x4 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) | 0x4u));
  /* MOV dword ptr [0x0061d4e4],ESI */
  W32(0x61d4e4u, r_ESI);
  /* MOV dword ptr [0x0061d4c8],ESI */
  W32(0x61d4c8u, r_ESI);
L_55574b: ; /* MOV EAX,[0x0061d4e0] */
  r_EAX = M32(0x61d4e0u);
  /* NOT EAX */
  r_EAX = (uint32_t)(~r_EAX);
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EAX,0x1 */
  r_EAX = (uint32_t)(r_EAX & 0x1u);
L_555758: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55575d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55575du);
  /* PUSH dword ptr [0x0061d4dc] */
  u41500_4 = M32(0x61d4dcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555768u);
  { cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* SUB EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX - 0x3u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH 0x555794 */
  u84f00_4 = 0x555794u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV [0x0061d4cc],EAX */
  W32(0x61d4ccu, r_EAX);
  /* CALL dword ptr [0x0061f59c] */
  u5ef00_4 = M32(0x61f59cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555783u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST byte ptr [0x0061d4e0],0x4 */
  ua3c00_1 = (uint8_t)(M8(0x61d4e0u) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00555793 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555793;
  /* AND dword ptr [0x0061d4e0],0x0 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) & 0x0u));
L_555793: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555794(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x555794u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x78 */
  r_ESP = (uint32_t)(r_ESP - 0x78u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a37 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5557a3u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_555a37(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d4cc] */
  r_EAX = M32(0x61d4ccu);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND AX,0xf005 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0xf005u)) << 0));
  /* ADD EAX,0x1002 */
  r_EAX = (uint32_t)(r_EAX + 0x1002u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5557c6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005557d5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5557d5;
  /* AND dword ptr [0x0061d4e0],EAX */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) & r_EAX));
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00555815 */
  goto L_555815;
L_5557d5: ; /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4dc] */
  u41500_4 = M32(0x61d4dcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5557e4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00555808 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555808;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055589a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5557f0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55589a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00555808 */
  if (r_ZF) goto L_555808;
  /* OR dword ptr [0x0061d4e0],0x4 */
  W32(0x61d4e0u, (uint32_t)(M32(0x61d4e0u) | 0x4u));
  /* MOV dword ptr [0x0061d4e4],ESI */
  W32(0x61d4e4u, r_ESI);
  /* MOV dword ptr [0x0061d4c8],ESI */
  W32(0x61d4c8u, r_ESI);
L_555808: ; /* MOV EAX,[0x0061d4e0] */
  r_EAX = M32(0x61d4e0u);
  /* NOT EAX */
  r_EAX = (uint32_t)(~r_EAX);
  /* SHR EAX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EAX,0x1 */
  r_EAX = (uint32_t)(r_EAX & 0x1u);
L_555815: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55581a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u49800_2 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0;
  PROF_ENTER(0x55581au);
  /* OR word ptr [0x0061d4e0],0x104 */
  W16(0x61d4e0u, (uint16_t)(M16(0x61d4e0u) | 0x104u));
  /* CALL dword ptr [0x0061f598] */
  u5ef00_4 = M32(0x61f598u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555829u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV [0x0061d4e4],EAX */
  W32(0x61d4e4u, r_EAX);
  /* MOV [0x0061d4c8],EAX */
  W32(0x61d4c8u, r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555834(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x555834u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555872 */
  if (r_ZF) goto L_555872;
  /* CMP byte ptr [ESI],0x0 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00555872 */
  if (r_ZF) goto L_555872;
  /* PUSH 0x57f024 */
  u84f00_4 = 0x57f024u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005550e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555851u);
  { cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5550e0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00555872 */
  if (r_ZF) goto L_555872;
  /* PUSH 0x57f020 */
  u84f00_4 = 0x57f020u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005550e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555862u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5550e0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00555890 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555890;
  /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055587d */
  goto L_55587d;
L_555872: ; /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1004 */
  u84f00_4 = 0x1004u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
L_55587d: ; /* PUSH dword ptr [0x0061d4e4] */
  u41500_4 = M32(0x61d4e4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555889u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555897 */
  if (r_ZF) goto L_555897;
  /* LEA ESI,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ESI = u6600_4;
L_555890: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054dbff */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555896u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54dbff(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_555897: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55589a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint8_t u18700_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55589au);
  /* MOV EAX,0x5ac4f4 */
  r_EAX = 0x5ac4f4u;
L_55589f: ; /* MOV CX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP CX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  u62a00_2 = u17100_2;
  u62c00_2 = (uint16_t)(((uint16_t)r_ECX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JZ 0x005558b6 */
  if (r_ZF) goto L_5558b6;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x5ac508 */
  r_OF = SBORROW32(r_EAX, 0x5ac508u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5ac508u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x0055589f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55589f;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5558b6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5558b9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5558b9u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x78 */
  r_ESP = (uint32_t)(r_ESP - 0x78u);
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH 0x78 */
  u84b00_4 = 0x78u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x3ff */
  r_EAX = (uint32_t)(r_EAX & 0x3ffu);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* OR AH,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EAX >> 8)) | 0x4u)) << 8));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061d4e8] */
  u5ef00_4 = M32(0x61d4e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5558d9u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555912 */
  if (r_ZF) goto L_555912;
  /* LEA EAX,[EBP + -0x78] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff88u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a37 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5558e6u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_555a37(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00555916 */
  if (r_ZF) goto L_555916;
  /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00555916 */
  if (r_ZF) goto L_555916;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555a70 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5558feu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_555a70(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x0061d4d8] */
  u41500_4 = M32(0x61d4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55590bu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JNZ 0x00555916 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555916;
L_555912: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555916: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_EAX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55591b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55591bu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x94 */
  r_ESP = (uint32_t)(r_ESP - 0x94u);
  /* LEA EAX,[EBP + 0xffffff6c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  r_EAX = u6800_4;
  /* MOV dword ptr [EBP + 0xffffff6c],0x94 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  ua300_4 = 0x94u;
  W32(u6800_4, ua300_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5f0] */
  u5ef00_4 = M32(0x61f5f0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55593bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055594d */
  if (r_ZF) goto L_55594d;
  /* CMP dword ptr [EBP + 0xffffff7c],0x2 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff7cu);
  u17200_4 = M32(u6800_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055594d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55594d;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_EAX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55594d: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555951(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u75900_8 = 0; uint64_t u75a00_8 = 0; uint64_t u75c00_8 = 0; uint32_t u75f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u98c00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x555951u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1a */
  u84b00_4 = 0x1au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_55595c: ; /* LEA EAX,[EDI + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV EBX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* IMUL ECX,ECX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_ECX = (uint32_t)(u75c00_8);
  /* MOV ECX,dword ptr [ECX + 0x5ac050] */
  u6800_4 = (uint32_t)(r_ECX + 0x5ac050u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* CMP dword ptr [EBP + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055599f */
  if (r_ZF) goto L_55599f;
  /* CMP dword ptr [EBP + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_ECX);
  /* JNC 0x00555981 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_555981;
  /* LEA EDI,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_EDI = u6600_4;
  /* JMP 0x00555984 */
  goto L_555984;
L_555981: ; /* LEA ESI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ESI = u6600_4;
L_555984: ; /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0055595c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55595c;
L_555988: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5a0] */
  u5ef00_4 = M32(0x61f5a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555998u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_555998: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55599f: ; /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555a00 */
  if (r_ZF) goto L_555a00;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005559f6 */
  if (r_ZF) goto L_5559f6;
  /* SUB ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX - 0x4u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005559ec */
  if (r_ZF) goto L_5559ec;
  /* SUB ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX - 0x4u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005559e2 */
  if (r_ZF) goto L_5559e2;
  /* SUB ECX,0xff6 */
  r_ECX = (uint32_t)(r_ECX - 0xff6u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005559d7 */
  if (r_ZF) goto L_5559d7;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x005559cc */
  if (r_ZF) goto L_5559cc;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00555988 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555988;
  /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,0x5ac074 */
  r_EAX = (uint32_t)(r_EAX + 0x5ac074u);
  /* JMP 0x00555a08 */
  goto L_555a08;
L_5559cc: ; /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* MOV EAX,dword ptr [EAX + 0x5ac064] */
  u6800_4 = (uint32_t)(r_EAX + 0x5ac064u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* JMP 0x00555a08 */
  goto L_555a08;
L_5559d7: ; /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* MOV EAX,dword ptr [EAX + 0x5ac05c] */
  u6800_4 = (uint32_t)(r_EAX + 0x5ac05cu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* JMP 0x00555a08 */
  goto L_555a08;
L_5559e2: ; /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,0x5ac06c */
  r_EAX = (uint32_t)(r_EAX + 0x5ac06cu);
  /* JMP 0x00555a08 */
  goto L_555a08;
L_5559ec: ; /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,0x5ac068 */
  r_EAX = (uint32_t)(r_EAX + 0x5ac068u);
  /* JMP 0x00555a08 */
  goto L_555a08;
L_5559f6: ; /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,0x5ac060 */
  r_EAX = (uint32_t)(r_EAX + 0x5ac060u);
  /* JMP 0x00555a08 */
  goto L_555a08;
L_555a00: ; /* IMUL EAX,EAX,0x2c */
  u75900_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u75a00_8 = (uint64_t)(int64_t)(int32_t)0x2cu;
  u75c00_8 = (uint64_t)(u75900_8 * u75a00_8);
  r_EAX = (uint32_t)(u75c00_8);
  /* ADD EAX,0x5ac054 */
  r_EAX = (uint32_t)(r_EAX + 0x5ac054u);
L_555a08: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555988 */
  if (r_ZF) goto L_555988;
  /* CMP EBX,0x1 */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00555988 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_555988;
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* LEA ECX,[EBX + -0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0xffffffffu);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e3a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555a27u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e3a0(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* AND byte ptr [ESI + EBX*0x1 + -0x1],0x0 */
  u7100_4 = (uint32_t)(0xffffffffu + r_ESI);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u7400_4, ua100_1);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00555998 */
  goto L_555998;
}

void f_555a37(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u7600_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x555a37u);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_555a3d: ; /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00555a6f */
  if (r_ZF) goto L_555a6f;
  /* CMP CL,0x61 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x61u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x61u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00555a53 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_555a53;
  /* CMP CL,0x66 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x66u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x66u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x00555a53 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_555a53;
  /* ADD CL,0xd9 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0xd9u)) << 0));
  /* JMP 0x00555a60 */
  goto L_555a60;
L_555a53: ; /* CMP CL,0x41 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x41u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x41u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00555a60 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_555a60;
  /* CMP CL,0x46 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x46u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x46u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x00555a60 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_555a60;
  /* ADD CL,0xf9 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0xf9u)) << 0));
L_555a60: ; /* ADD EAX,0xffffffd */
  r_EAX = (uint32_t)(r_EAX + 0xffffffdu);
  /* MOVSX ECX,CL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_ECX);
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* JMP 0x00555a3d */
  goto L_555a3d;
L_555a6f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555a70(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x555a70u);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_555a76: ; /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP CL,0x41 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x41u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x41u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00555a83 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_555a83;
  /* CMP CL,0x5a */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x5au);
  u61100_1 = (uint8_t)(u60f00_1 - 0x5au);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JLE 0x00555a8d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_555a8d;
L_555a83: ; /* CMP CL,0x61 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x61u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x61u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  /* JL 0x00555a90 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_555a90;
  /* CMP CL,0x7a */
  u60f00_1 = ((uint8_t)r_ECX);
  r_OF = SBORROW8(u60f00_1, 0x7au);
  u61100_1 = (uint8_t)(u60f00_1 - 0x7au);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x00555a90 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_555a90;
L_555a8d: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x00555a76 */
  goto L_555a76;
L_555a90: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555aa0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x555aa0u);
  /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555af3 */
  if (r_ZF) goto L_555af3;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* CMP EDX,0x4 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x4u);
  /* JC 0x00555ae7 */
  if (r_CF) goto L_555ae7;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555ac9 */
  if (r_ZF) goto L_555ac9;
  /* SUB EDX,ECX */
  r_EDX = (uint32_t)(r_EDX - r_ECX);
L_555ac3: ; /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00555ac3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555ac3;
L_555ac9: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* SHL EAX,0x8 */
  u9c000_4 = (uint32_t)(0x8u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* SHL EAX,0x10 */
  u9c000_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  u49d00_1 = (uint8_t)(ua1b00_4 != 0x0u);
  u4a500_1 = (uint8_t)(r_ECX == 0x0u);
  u4a600_1 = (uint8_t)(!u49d00_1);
  u4a700_1 = (uint8_t)(u4a600_1 & r_ZF);
  u4a800_1 = (uint8_t)(u49d00_1 & u4a500_1);
  r_ZF = (uint8_t)(u4a700_1 | u4a800_1);
  /* JZ 0x00555ae7 */
  if (r_ZF) goto L_555ae7;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555aed */
  if (r_ZF) goto L_555aed;
L_555ae7: ; /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JNZ 0x00555ae7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555ae7;
L_555aed: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555af3: ; /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_555af8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x555af8u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00555b2d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555b2d;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLDZ */
  ub0900_10 = ((double)(int32_t)0x0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0900_10;
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005561b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555b28u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5561b3(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP + 0x24u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555b2d: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555b32u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EAX],0x21 */
  ua300_4 = 0x21u;
  W32(r_EAX, ua300_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555b45u);
  { cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_555b4c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x555b4cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FADD double ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  uaa00_8 = M64(u6600_4);
  ua9700_10 = (u2d(uaa00_8));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JNZ 0x00555b8d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555b8d;
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005561b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555b88u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5561b3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x24 */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555b8d: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555b92u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EAX],0x21 */
  ua300_4 = 0x21u;
  W32(r_EAX, ua300_4);
  /* PUSH dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555ba5u);
  { cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ECX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_555bac(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x555bacu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x58 */
  r_ESP = (uint32_t)(r_ESP - 0x58u);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555f9c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555bc1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_555f9c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00555bea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555bea;
  /* LEA EAX,[EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  r_EAX = u6600_4;
  /* AND dword ptr [EBP + -0x20],0xfffffffe */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffffeu);
  W32(u6600_4, ua300_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  r_EAX = u6600_4;
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x58] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffa8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555ce9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555be7u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_555ce9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
L_555bea: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00556288 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555bf2u);
  { cpu->ESP = r_ESP; f_556288(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00555c28 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555c28;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555c28 */
  if (r_ZF) goto L_555c28;
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLDZ */
  ub0900_10 = ((double)(int32_t)0x0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0900_10;
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005561b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555c23u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5561b3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x24 */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555c28: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055623b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555c2eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55623b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [ESP],0xffff */
  ua300_4 = 0xffffu;
  W32(r_ESP, ua300_4);
  /* PUSH dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555c3du);
  { cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ECX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_555c44(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x555c44u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x58 */
  r_ESP = (uint32_t)(r_ESP - 0x58u);
  /* PUSH dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555f9c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555c59u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_555f9c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00555c8e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555c8e;
  /* MOV EAX,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND AL,0xe3 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xe3u)) << 0));
  /* OR AL,0x3 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x3u)) << 0));
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  r_EAX = u6600_4;
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x58] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffa8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555ce9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555c8bu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_555ce9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
L_555c8e: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00556288 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555c96u);
  { cpu->ESP = r_ESP; f_556288(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x00555ccd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555ccd;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00555ccd */
  if (r_ZF) goto L_555ccd;
  /* PUSH dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005561b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555cc8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5561b3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x24 */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_555ccd: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055623b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555cd3u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55623b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [ESP],0xffff */
  ua300_4 = 0xffffu;
  W32(r_ESP, ua300_4);
  /* PUSH dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555ce2u);
  { cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ECX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_555ce9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9b900_1 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1200_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x555ce9u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV CL,byte ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555d1b */
  if (r_ZF) goto L_555d1b;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],0xc000008f */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0xc000008fu;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EAX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(u6600_4, ua300_4);
L_555d1b: ; /* TEST CL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555d2e */
  if (r_ZF) goto L_555d2e;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],0xc0000093 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0xc0000093u;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EAX + 0x4],0x2 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x2u);
  W32(u6600_4, ua300_4);
L_555d2e: ; /* TEST BL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EBX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00555d40 */
  if (r_ZF) goto L_555d40;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],0xc0000091 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0xc0000091u;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EAX + 0x4],0x4 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x4u);
  W32(u6600_4, ua300_4);
L_555d40: ; /* TEST CL,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555d53 */
  if (r_ZF) goto L_555d53;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],0xc000008e */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0xc000008eu;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EAX + 0x4],0x8 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x8u);
  W32(u6600_4, ua300_4);
L_555d53: ; /* TEST CL,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555d66 */
  if (r_ZF) goto L_555d66;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],0xc0000090 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = 0xc0000090u;
  W32(u6600_4, ua300_4);
  /* OR dword ptr [EAX + 0x4],0x10 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x10u);
  W32(u6600_4, ua300_4);
L_555d66: ; /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* AND ECX,EBX */
  r_ECX = (uint32_t)(r_ECX & r_EBX);
  /* AND EDX,0xffffffef */
  r_EDX = (uint32_t)(r_EDX & 0xffffffefu);
  /* SHL ECX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* MOV EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* AND ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX & 0x4u);
  /* SHL ECX,0x1 */
  r_ECX = SHL32(r_ECX, 0x1u);
  /* AND EDX,0xfffffff7 */
  r_EDX = (uint32_t)(r_EDX & 0xfffffff7u);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* MOV EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* SHR ECX,0x1 */
  r_ECX = SHR32(r_ECX, 0x1u);
  /* AND ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX & 0x4u);
  /* AND EDX,0xfffffffb */
  r_EDX = (uint32_t)(r_EDX & 0xfffffffbu);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* MOV EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* SHR ECX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND ECX,EDI */
  r_ECX = (uint32_t)(r_ECX & r_EDI);
  /* AND EDX,0xfffffffd */
  r_EDX = (uint32_t)(r_EDX & 0xfffffffdu);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* MOV EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* SHR ECX,0x5 */
  ua1b00_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND ECX,EBX */
  r_ECX = (uint32_t)(r_ECX & r_EBX);
  /* AND EDX,0xfffffffe */
  r_EDX = (uint32_t)(r_EDX & 0xfffffffeu);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* MOV dword ptr [EAX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* CALL 0x0055646f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555de4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55646f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* TEST BL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EBX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00555def */
  if (r_ZF) goto L_555def;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX + 0xc],0x10 */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x10u);
  W32(u6600_4, ua300_4);
L_555def: ; /* TEST AL,0x4 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x4u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00555dfa */
  if (r_ZF) goto L_555dfa;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX + 0xc],0x8 */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x8u);
  W32(u6600_4, ua300_4);
L_555dfa: ; /* TEST AL,0x8 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x8u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00555e05 */
  if (r_ZF) goto L_555e05;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x4u);
  W32(u6600_4, ua300_4);
L_555e05: ; /* TEST AL,0x10 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x10u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00555e0f */
  if (r_ZF) goto L_555e0f;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* OR dword ptr [ECX + 0xc],EDI */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EDI);
  W32(u6600_4, ua300_4);
L_555e0f: ; /* TEST AL,0x20 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x20u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00555e19 */
  if (r_ZF) goto L_555e19;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR dword ptr [EAX + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(u6600_4, ua300_4);
L_555e19: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,0xc00 */
  r_ECX = 0xc00u;
  /* AND EAX,ECX */
  r_EAX = (uint32_t)(r_EAX & r_ECX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00555e58 */
  if (r_ZF) goto L_555e58;
  /* CMP EAX,0x400 */
  u60e00_4 = (uint32_t)(r_EAX - 0x400u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00555e4a */
  if (r_ZF) goto L_555e4a;
  /* CMP EAX,0x800 */
  u60e00_4 = (uint32_t)(r_EAX - 0x800u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00555e3e */
  if (r_ZF) goto L_555e3e;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00555e5e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555e5e;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR dword ptr [EAX],0x3 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | 0x3u);
  W32(r_EAX, ua300_4);
  /* JMP 0x00555e5e */
  goto L_555e5e;
L_555e3e: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* AND ECX,0xfffffffe */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffeu);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* JMP 0x00555e54 */
  goto L_555e54;
L_555e4a: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* AND ECX,0xfffffffd */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffdu);
  /* OR ECX,EBX */
  r_ECX = (uint32_t)(r_ECX | r_EBX);
L_555e54: ; /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* JMP 0x00555e5e */
  goto L_555e5e;
L_555e58: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [EAX],0xfffffffc */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffffcu);
  W32(r_EAX, ua300_4);
L_555e5e: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,0x300 */
  r_ECX = 0x300u;
  /* AND EAX,ECX */
  r_EAX = (uint32_t)(r_EAX & r_ECX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00555e89 */
  if (r_ZF) goto L_555e89;
  /* CMP EAX,0x200 */
  u60e00_4 = (uint32_t)(r_EAX - 0x200u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00555e7c */
  if (r_ZF) goto L_555e7c;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00555e96 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555e96;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [EAX],0xffffffe3 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0xffffffe3u);
  W32(r_EAX, ua300_4);
  /* JMP 0x00555e96 */
  goto L_555e96;
L_555e7c: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* AND ECX,0xffffffe7 */
  r_ECX = (uint32_t)(r_ECX & 0xffffffe7u);
  /* OR ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX | 0x4u);
  /* JMP 0x00555e94 */
  goto L_555e94;
L_555e89: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* AND ECX,0xffffffeb */
  r_ECX = (uint32_t)(r_ECX & 0xffffffebu);
  /* OR ECX,0x8 */
  r_ECX = (uint32_t)(r_ECX | 0x8u);
L_555e94: ; /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
L_555e96: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xfff */
  r_ECX = (uint32_t)(r_ECX & 0xfffu);
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* AND EDX,0xfffe001f */
  r_EDX = (uint32_t)(r_EDX & 0xfffe001fu);
  /* OR ECX,EDX */
  r_ECX = (uint32_t)(r_ECX | r_EDX);
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR dword ptr [EAX + 0x20],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x20] */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xffffffe3 */
  r_ECX = (uint32_t)(r_ECX & 0xffffffe3u);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* MOV dword ptr [EAX + 0x20],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* FLD double ptr [EAX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_EAX);
  r_ST0 = (u2d(uaa00_8));
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* FSTP double ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* OR dword ptr [EAX + 0x50],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x50u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x50] */
  u6600_4 = (uint32_t)(r_EAX + 0x50u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xffffffe3 */
  r_ECX = (uint32_t)(r_ECX & 0xffffffe3u);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* MOV EDI,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV dword ptr [EAX + 0x50],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x50u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* FLD double ptr [EDI] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_EDI);
  r_ST0 = (u2d(uaa00_8));
  /* FSTP double ptr [EAX + 0x40] */
  u6600_4 = (uint32_t)(r_EAX + 0x40u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0055647d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555ef4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55647d(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f594] */
  u5ef00_4 = M32(0x61f594u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555f04u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST byte ptr [EAX + 0x8],0x10 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555f10 */
  if (r_ZF) goto L_555f10;
  /* AND dword ptr [ESI],0xfffffffe */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffffeu);
  W32(r_ESI, ua300_4);
L_555f10: ; /* TEST byte ptr [EAX + 0x8],0x8 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555f19 */
  if (r_ZF) goto L_555f19;
  /* AND dword ptr [ESI],0xfffffffb */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffffbu);
  W32(r_ESI, ua300_4);
L_555f19: ; /* TEST byte ptr [EAX + 0x8],0x4 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555f22 */
  if (r_ZF) goto L_555f22;
  /* AND dword ptr [ESI],0xfffffff7 */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffff7u);
  W32(r_ESI, ua300_4);
L_555f22: ; /* TEST byte ptr [EAX + 0x8],0x2 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555f2b */
  if (r_ZF) goto L_555f2b;
  /* AND dword ptr [ESI],0xffffffef */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0xffffffefu);
  W32(r_ESI, ua300_4);
L_555f2b: ; /* TEST byte ptr [EAX + 0x8],BL */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17000_1 = M8(u6600_4);
  ua4200_1 = (uint8_t)(u17000_1 & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00555f33 */
  if (r_ZF) goto L_555f33;
  /* AND dword ptr [ESI],0xffffffdf */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0xffffffdfu);
  W32(r_ESI, ua300_4);
L_555f33: ; /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,0xfffff3ff */
  r_EDX = 0xfffff3ffu;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* SUB ECX,0x0 */
  r_ECX = (uint32_t)(r_ECX - 0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555f67 */
  if (r_ZF) goto L_555f67;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555f5b */
  if (r_ZF) goto L_555f5b;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555f51 */
  if (r_ZF) goto L_555f51;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00555f69 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555f69;
  /* OR byte ptr [ESI + 0x1],0xc */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0xcu);
  W8(u6600_4, ua100_1);
  /* JMP 0x00555f69 */
  goto L_555f69;
L_555f51: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* AND CH,0xfb */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) & 0xfbu)) << 8));
  /* OR CH,0x8 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) | 0x8u)) << 8));
  /* JMP 0x00555f63 */
  goto L_555f63;
L_555f5b: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* AND CH,0xf7 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) & 0xf7u)) << 8));
  /* OR CH,0x4 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) | 0x4u)) << 8));
L_555f63: ; /* MOV dword ptr [ESI],ECX */
  ua300_4 = r_ECX;
  W32(r_ESI, ua300_4);
  /* JMP 0x00555f69 */
  goto L_555f69;
L_555f67: ; /* AND dword ptr [ESI],EDX */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & r_EDX);
  W32(r_ESI, ua300_4);
L_555f69: ; /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND ECX,0x7 */
  r_ECX = (uint32_t)(r_ECX & 0x7u);
  /* SUB ECX,0x0 */
  r_ECX = (uint32_t)(r_ECX - 0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555f89 */
  if (r_ZF) goto L_555f89;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00555f80 */
  if (r_ZF) goto L_555f80;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x00555f92 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_555f92;
  /* AND dword ptr [ESI],EDX */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & r_EDX);
  W32(r_ESI, ua300_4);
  /* JMP 0x00555f92 */
  goto L_555f92;
L_555f80: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* AND ECX,EDX */
  r_ECX = (uint32_t)(r_ECX & r_EDX);
  /* OR CH,0x2 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) | 0x2u)) << 8));
  /* JMP 0x00555f90 */
  goto L_555f90;
L_555f89: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* AND ECX,EDX */
  r_ECX = (uint32_t)(r_ECX & r_EDX);
  /* OR CH,0x3 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) | 0x3u)) << 8));
L_555f90: ; /* MOV dword ptr [ESI],ECX */
  ua300_4 = r_ECX;
  W32(r_ESI, ua300_4);
L_555f92: ; /* FLD double ptr [EAX + 0x40] */
  u6600_4 = (uint32_t)(r_EAX + 0x40u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FSTP double ptr [EDI] */
  uaa00_8 = d2u(r_ST0);
  W64(r_EDI, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_555f9c(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint8_t ua100_1 = 0; uint32_t ua1200_4 = 0; uint16_t ua200_2 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x555f9cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* AND EDI,0x1f */
  r_EDI = (uint32_t)(r_EDI & 0x1fu);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* TEST AL,0x8 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x8u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x00555fc7 */
  if (r_ZF) goto L_555fc7;
  /* TEST byte ptr [EBP + 0x10],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  ua4200_1 = (uint8_t)(u17000_1 & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00555fc7 */
  if (r_ZF) goto L_555fc7;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005564af */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555fbeu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5564af(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND EDI,0xfffffff7 */
  r_EDI = (uint32_t)(r_EDI & 0xfffffff7u);
  /* JMP 0x00556191 */
  goto L_556191;
L_555fc7: ; /* TEST AL,0x4 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x4u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00555fe1 */
  if (r_ZF) goto L_555fe1;
  /* TEST byte ptr [EBP + 0x10],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00555fe1 */
  if (r_ZF) goto L_555fe1;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005564af */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555fd8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5564af(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND EDI,0xfffffffb */
  r_EDI = (uint32_t)(r_EDI & 0xfffffffbu);
  /* JMP 0x00556191 */
  goto L_556191;
L_555fe1: ; /* TEST BL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EBX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x005560bb */
  if (r_ZF) goto L_5560bb;
  /* TEST byte ptr [EBP + 0x10],0x8 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005560bb */
  if (r_ZF) goto L_5560bb;
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005564af */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x555ffau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5564af(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EAX,0xc00 */
  r_EAX = 0xc00u;
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00556093 */
  if (r_ZF) goto L_556093;
  /* CMP ECX,0x400 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x0055606b */
  if (r_ZF) goto L_55606b;
  /* CMP ECX,0x800 */
  u61500_4 = r_ECX;
  u61700_4 = (uint32_t)(u61500_4 - 0x800u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00556043 */
  if (r_ZF) goto L_556043;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005560b3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5560b3;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_ECX);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [0x005ac8b8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8b8u)));
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JA 0x0055603b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55603b;
  /* FCHS */
  r_ST0 = (-r_ST0);
L_55603b: ; /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* JMP 0x005560b1 */
  goto L_5560b1;
L_556043: ; /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_ECX);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x0055605b */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55605b;
  /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
  /* JMP 0x00556063 */
  goto L_556063;
L_55605b: ; /* FLD double ptr [0x005ac8b8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8b8u)));
  /* FCHS */
  r_ST0 = (-r_ST0);
L_556063: ; /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* JMP 0x005560b1 */
  goto L_5560b1;
L_55606b: ; /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_ECX);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x00556083 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_556083;
  /* FLD double ptr [0x005ac8b8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8b8u)));
  /* JMP 0x0055608b */
  goto L_55608b;
L_556083: ; /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
  /* FCHS */
  r_ST0 = (-r_ST0);
L_55608b: ; /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* JMP 0x005560b1 */
  goto L_5560b1;
L_556093: ; /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_ECX);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JA 0x005560ab */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5560ab;
  /* FCHS */
  r_ST0 = (-r_ST0);
L_5560ab: ; /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
L_5560b1: ; /* FSTP double ptr [ECX] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ECX, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
L_5560b3: ; /* AND EDI,0xfffffffe */
  r_EDI = (uint32_t)(r_EDI & 0xfffffffeu);
  /* JMP 0x00556191 */
  goto L_556191;
L_5560bb: ; /* TEST AL,0x2 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x2u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00556191 */
  if (r_ZF) goto L_556191;
  /* TEST byte ptr [EBP + 0x10],0x10 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00556191 */
  if (r_ZF) goto L_556191;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST AL,0x10 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x10u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x005560d6 */
  if (r_ZF) goto L_5560d6;
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
L_5560d6: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* FLD double ptr [EAX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_EAX);
  r_ST0 = (u2d(uaa00_8));
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* JZ 0x0055617f */
  if (r_ZF) goto L_55617f;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x005563ae */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556101u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5563ae(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* LEA ECX,[EAX + 0xfffffa00] */
  u6800_4 = (uint32_t)(r_EAX + 0xfffffa00u);
  r_ECX = u6800_4;
  /* CMP ECX,0xfffffbce */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0xfffffbceu);
  u61700_4 = (uint32_t)(u61500_4 - 0xfffffbceu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JGE 0x00556121 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_556121;
  /* FLDZ */
  ub0900_10 = ((double)(int32_t)0x0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0900_10;
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JMP 0x00556175 */
  goto L_556175;
L_556121: ; /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x00556133 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_556133;
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* JMP 0x00556135 */
  goto L_556135;
L_556133: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
L_556135: ; /* MOV AL,byte ptr [EBP + -0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0xf */
  r_EAX = (uint32_t)(r_EAX & 0xfu);
  /* OR AL,0x10 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x10u)) << 0));
  /* MOV word ptr [EBP + -0x6],AX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* MOV EAX,0xfffffc03 */
  r_EAX = 0xfffffc03u;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00556169 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_556169;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
L_55614c: ; /* TEST byte ptr [EBP + -0xc],BL */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17000_1 = M8(u6600_4);
  ua4200_1 = (uint8_t)(u17000_1 & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00556157 */
  if (r_ZF) goto L_556157;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00556157 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_556157;
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
L_556157: ; /* SHR dword ptr [EBP + -0xc],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u17200_4 = SHR32(u17200_4, 0x1u);
  W32(u6600_4, u17200_4);
  /* TEST byte ptr [EBP + -0x8],BL */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17000_1 = M8(u6600_4);
  ua4200_1 = (uint8_t)(u17000_1 & ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00556163 */
  if (r_ZF) goto L_556163;
  /* OR byte ptr [EBP + -0x9],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff7u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x80u);
  W8(u6600_4, ua100_1);
L_556163: ; /* SHR dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u17200_4 = SHR32(u17200_4, 0x1u);
  W32(u6600_4, u17200_4);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0055614c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55614c;
L_556169: ; /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00556175 */
  if (r_ZF) goto L_556175;
  /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FCHS */
  r_ST0 = (-r_ST0);
  /* FSTP double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
L_556175: ; /* FLD double ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* FSTP double ptr [EAX] */
  uaa00_8 = d2u(r_ST0);
  W64(r_EAX, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JMP 0x00556181 */
  goto L_556181;
L_55617f: ; /* MOV ESI,EBX */
  r_ESI = r_EBX;
L_556181: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x0055618e */
  if (r_ZF) goto L_55618e;
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005564af */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55618du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5564af(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55618e: ; /* AND EDI,0xfffffffd */
  r_EDI = (uint32_t)(r_EDI & 0xfffffffdu);
L_556191: ; /* TEST byte ptr [EBP + 0x8],0x10 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005561a8 */
  if (r_ZF) goto L_5561a8;
  /* TEST byte ptr [EBP + 0x10],0x20 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x20u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005561a8 */
  if (r_ZF) goto L_5561a8;
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005564af */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5561a4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5564af(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND EDI,0xffffffef */
  r_EDI = (uint32_t)(r_EDI & 0xffffffefu);
L_5561a8: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5561b3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x5561b3u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x20 */
  r_ESP = (uint32_t)(r_ESP - 0x20u);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00556263 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5561c1u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_556263(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x0055621e */
  if (r_ZF) goto L_55621e;
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [EBP + -0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x20],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556201u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55648c(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b5a1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55620au);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55b5a1(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00556218 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_556218;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055623b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556217u);
  { cpu->ESP = r_ESP; f_55623b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_556218: ; /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_55621e: ; /* PUSH 0xffff */
  u84f00_4 = 0xffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0x28u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055648c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55622bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55648c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055623b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556233u);
  { cpu->ESP = r_ESP; f_55623b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [EBP + 0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0x20u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* ADD ESP,0xc */
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55623b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55623bu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00556257 */
  if (r_ZF) goto L_556257;
  /* JLE 0x00556262 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_556262;
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00556262 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_556262;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556250u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x22 */
  ua300_4 = 0x22u;
  W32(r_EAX, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_556257: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55625cu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x21 */
  ua300_4 = 0x21u;
  W32(r_EAX, ua300_4);
L_556262: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_556263(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x556263u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,0x5ac7d0 */
  r_EAX = 0x5ac7d0u;
L_55626a: ; /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* CMP EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00556280 */
  if (r_ZF) goto L_556280;
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,0x5ac8a8 */
  r_OF = SBORROW32(r_EAX, 0x5ac8a8u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5ac8a8u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x0055626a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55626a;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_556280: ; /* MOV EAX,dword ptr [ECX*0x8 + 0x5ac7d4] */
  u6d00_4 = (uint32_t)(r_ECX * 0x8u);
  u6f00_4 = (uint32_t)(0x5ac7d4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_556288(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9b900_1 = 0; uint8_t ua3600_1 = 0;
  PROF_ENTER(0x556288u);
  /* MOV AL,byte ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0x20 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x20u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00556294 */
  if (r_ZF) goto L_556294;
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005562aa */
  goto L_5562aa;
L_556294: ; /* TEST AL,0x8 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x8u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x0055629c */
  if (r_ZF) goto L_55629c;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005562aa */
  goto L_5562aa;
L_55629c: ; /* TEST AL,0x4 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x4u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x005562a4 */
  if (r_ZF) goto L_5562a4;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005562aa */
  goto L_5562aa;
L_5562a4: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x005562ac */
  if (r_ZF) goto L_5562ac;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_5562aa: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5562ac: ; /* MOVZX EAX,AL */
  r_EAX = (uint32_t)((uint8_t)r_EAX);
  /* AND EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX & 0x2u);
  /* SHL EAX,0x1 */
  r_EAX = SHL32(r_EAX, 0x1u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5562b5(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint32_t u41500_4 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x5562b5u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FRNDINT */
  r_ST0 = (x87_round(r_ST0, r_FPUControlWord));
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5562c7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint16_t ua200_2 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x5562c7u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* ADD EAX,0x3fe */
  r_EAX = (uint32_t)(r_EAX + 0x3feu);
  /* AND CX,0x800f */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_ECX) & 0x800fu)) << 0));
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,ECX */
  r_EAX = (uint32_t)(r_EAX | r_ECX);
  /* MOV word ptr [EBP + -0x2],AX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_556330(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint16_t ua200_2 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x556330u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* AND CX,0x800f */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_ECX) & 0x800fu)) << 0));
  /* OR EAX,ECX */
  r_EAX = (uint32_t)(r_EAX | r_ECX);
  /* MOV word ptr [EBP + -0x2],AX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_556354(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x556354u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CMP dword ptr [EBP + 0xc],0x7ff00000 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x7ff00000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x0055636b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55636b;
  /* CMP dword ptr [EBP + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055637d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55637d;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005563a7 */
  goto L_5563a7;
L_55636b: ; /* CMP dword ptr [EBP + 0xc],0xfff00000 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0xfff00000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x0055637d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55637d;
  /* CMP dword ptr [EBP + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055637d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55637d;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005563a7 */
  goto L_5563a7;
L_55637d: ; /* MOV ECX,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EAX,0x7ff8 */
  r_EAX = 0x7ff8u;
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* CMP CX,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_ECX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JNZ 0x00556390 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_556390;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x005563a7 */
  goto L_5563a7;
L_556390: ; /* CMP CX,0x7ff0 */
  u61200_2 = ((uint16_t)r_ECX);
  u61400_2 = (uint16_t)(u61200_2 - 0x7ff0u);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x005563aa */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5563aa;
  /* TEST dword ptr [EBP + 0xc],0x7ffff */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  ua4000_4 = (uint32_t)(u17200_4 & 0x7ffffu);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x005563a5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5563a5;
  /* CMP dword ptr [EBP + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x005563aa */
  if (r_ZF) goto L_5563aa;
L_5563a5: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_5563a7: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5563aa: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5563ae(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint8_t u9b900_1 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint16_t ua3e00_2 = 0; uint32_t ua4000_4 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x5563aeu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* JNZ 0x005563ce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5563ce;
  /* FLDZ */
  ub0900_10 = ((double)(int32_t)0x0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0900_10;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JMP 0x00556464 */
  goto L_556464;
L_5563ce: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST word ptr [EBP + 0xe],0x7ff0 */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17100_2 = M16(u6600_4);
  ua3e00_2 = (uint16_t)(u17100_2 & 0x7ff0u);
  r_ZF = (uint8_t)(ua3e00_2 == 0x0u);
  /* JNZ 0x0055643d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55643d;
  /* TEST dword ptr [EBP + 0xc],0xfffff */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  ua4000_4 = (uint32_t)(u17200_4 & 0xfffffu);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x005563e6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5563e6;
  /* CMP dword ptr [EBP + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055643d */
  if (r_ZF) goto L_55643d;
L_5563e6: ; /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FCOMP double ptr [0x0057c0c0] */
  uab800_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV ESI,0xfffffc03 */
  r_ESI = 0xfffffc03u;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x005563fe */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5563fe;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00556400 */
  goto L_556400;
L_5563fe: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_556400: ; /* TEST byte ptr [EBP + 0xe],0x10 */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00556419 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_556419;
  /* SHL dword ptr [EBP + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u17200_4 = SHL32(u17200_4, 0x1u);
  W32(u6600_4, u17200_4);
  /* TEST byte ptr [EBP + 0xb],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xbu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00556413 */
  if (r_ZF) goto L_556413;
  /* OR dword ptr [EBP + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x1u);
  W32(u6600_4, ua300_4);
L_556413: ; /* SHL dword ptr [EBP + 0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u17200_4 = SHL32(u17200_4, 0x1u);
  W32(u6600_4, u17200_4);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* JMP 0x00556400 */
  goto L_556400;
L_556419: ; /* AND word ptr [EBP + 0xe],0xffef */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 & 0xffefu);
  W16(u6600_4, ua200_2);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00556427 */
  if (r_ZF) goto L_556427;
  /* OR byte ptr [EBP + 0xf],0x80 */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x80u);
  W8(u6600_4, ua100_1);
L_556427: ; /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x005562c7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556435u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x00556464 */
  goto L_556464;
L_55643d: ; /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x005562c7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55644bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562c7(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* SHR EAX,0x4 */
  ua1b00_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND AX,0x7ff */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x7ffu)) << 0));
  /* MOVSX ESI,AX */
  r_ESI = (uint32_t)(int32_t)(int16_t)((uint16_t)r_EAX);
  /* SUB ESI,0x3fe */
  r_ESI = (uint32_t)(r_ESI - 0x3feu);
L_556464: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* FLD double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55646f(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint16_t u17100_2 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x55646fu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTSW word ptr [EBP + -0x2] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  ua200_2 = r_FPUStatusWord;
  W16(u6600_4, ua200_2);
  /* MOVSX EAX,word ptr [EBP + -0x2] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55647d(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint16_t u17100_2 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint16_t ua200_2 = 0; uint16_t uaa700_2 = 0; uint16_t uaa800_2 = 0; uint16_t uaa900_2 = 0;
  PROF_ENTER(0x55647du);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FNSTSW word ptr [EBP + -0x2] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  ua200_2 = r_FPUStatusWord;
  W16(u6600_4, ua200_2);
  /* FNCLEX */
  /* MOVSX EAX,word ptr [EBP + -0x2] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55648c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x55648cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTCW word ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua200_2 = r_FPUControlWord;
  W16(u6600_4, ua200_2);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX & u17200_4);
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* AND ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX & u17200_4);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* MOV dword ptr [EBP + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* FLDCW word ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua200_2 = M16(u6600_4);
  r_FPUControlWord = ua200_2;
  /* MOVSX EAX,word ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; PROF_EXIT(); return; }
}

void f_5564af(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint64_t uaa00_8 = 0; double uaea00_10 = 0; double uaf700_10 = 0; double ub0000_10 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x5564afu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV CL,byte ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005564c6 */
  if (r_ZF) goto L_5564c6;
  /* FLD extended double ptr [0x005ac8d0] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ld80(0x5ac8d0u);
  /* FISTP dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  uaea00_10 = (x87_round(r_ST0, r_FPUControlWord));
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  ua300_4 = (uint32_t)x87_trunc32(uaea00_10);
  W32(u6600_4, ua300_4);
  /* WAIT */
L_5564c6: ; /* TEST CL,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005564db */
  if (r_ZF) goto L_5564db;
  /* FSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* FLD extended double ptr [0x005ac8d0] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ld80(0x5ac8d0u);
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* WAIT */
  /* FSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
L_5564db: ; /* TEST CL,0x10 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005564ea */
  if (r_ZF) goto L_5564ea;
  /* FLD extended double ptr [0x005ac8dc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ld80(0x5ac8dcu);
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* WAIT */
L_5564ea: ; /* TEST CL,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005564f8 */
  if (r_ZF) goto L_5564f8;
  /* FLDZ */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  /* FLD1 */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  /* FDIVRP */
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* WAIT */
L_5564f8: ; /* TEST CL,0x20 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x20u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00556503 */
  if (r_ZF) goto L_556503;
  /* FLDPI */
  ub0000_10 = (u2d(0x400921fb54442d18ULL));
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0000_10;
  /* FSTP double ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* WAIT */
L_556503: ; /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_556510(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint64_t uaa00_8 = 0; double uba900_10 = 0;
  PROF_ENTER(0x556510u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,0xfffffd30 */
  r_ESP = (uint32_t)(r_ESP + 0xfffffd30u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTCW word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  ua200_2 = r_FPUControlWord;
  W16(u6800_4, ua200_2);
  /* WAIT */
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055653f */
  if (r_ZF) goto L_55653f;
L_55652b: ; /* CALL 0x00551367 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556530u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; f_551367(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; }
  /* OR byte ptr [EBP + 0xfffffd38],0x3 */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x3u);
  W8(u6800_4, ua100_1);
  /* CALL 0x005565da */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55653cu);
  { cpu->ESP = r_ESP; f_5565da(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; }
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55653f: ; /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FST double ptr [EBP + 0xffffff7a] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff7au);
  uaa00_8 = d2u(r_ST0);
  W64(u6800_4, uaa00_8);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FST double ptr [EBP + -0x7e] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff82u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  /* JMP 0x0055652b */
  goto L_55652b;
}

void f_55654e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x55654eu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,0xfffffd30 */
  r_ESP = (uint32_t)(r_ESP + 0xfffffd30u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTCW word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  ua200_2 = r_FPUControlWord;
  W16(u6800_4, ua200_2);
  /* CMP dword ptr [0x005acc80],0x0 */
  u61b00_4 = M32(0x5acc80u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00556583 */
  if (r_ZF) goto L_556583;
L_556568: ; /* CALL 0x00551300 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55656du);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_551300(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; }
  /* OR byte ptr [EBP + 0xfffffd38],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x1u);
  W8(u6800_4, ua100_1);
  /* AND byte ptr [EBP + 0xfffffd38],0xfd */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 & 0xfdu);
  W8(u6800_4, ua100_1);
  /* CALL 0x005565da */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556580u);
  { cpu->ESP = r_ESP; f_5565da(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; }
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_556583: ; /* FST double ptr [EBP + 0xffffff7a] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff7au);
  uaa00_8 = d2u(r_ST0);
  W64(u6800_4, uaa00_8);
  /* JMP 0x00556568 */
  goto L_556568;
}

void f_55658b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x55658bu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,0xfffffd30 */
  r_ESP = (uint32_t)(r_ESP + 0xfffffd30u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055673e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5565a0u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55673e(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055673e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5565aeu);
  { cpu->ESP = r_ESP; f_55673e(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* FSTCW word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  ua200_2 = r_FPUControlWord;
  W16(u6800_4, ua200_2);
  /* OR byte ptr [EBP + 0xfffffd38],0x2 */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x2u);
  W8(u6800_4, ua100_1);
  /* MOV byte ptr [EBP + 0xffffff71],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff71u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
  /* CALL 0x00551367 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5565cbu);
  { cpu->ESP = r_ESP; f_551367(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* CALL 0x005565d3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5565d0u);
  { cpu->ESP = r_ESP; f_5565d3(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5565d3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x5565d3u);
  /* AND byte ptr [EBP + 0xfffffd38],0xfe */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 & 0xfeu);
  W8(u6800_4, ua100_1);
  {  PROF_EXIT(); f_5565da(cpu); return; }
}

void f_5565da(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u14300_4 = 0; uint32_t u14400_4 = 0; uint32_t u14500_4 = 0; uint32_t u14600_4 = 0; uint32_t u14800_4 = 0; uint32_t u16a00_4 = 0; uint32_t u16b00_4 = 0; uint32_t u16c00_4 = 0; uint32_t u16d00_4 = 0; uint32_t u16f00_4 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x5565dau);
  /* CMP dword ptr [0x0061d288],0x0 */
  u61b00_4 = M32(0x61d288u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055662f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55662f;
  /* FST double ptr [EBP + 0xfffffd30] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd30u);
  uaa00_8 = d2u(r_ST0);
  W64(u6800_4, uaa00_8);
  /* MOV AL,byte ptr [EBP + 0xffffff70] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x0055660d */
  if (r_ZF) goto L_55660d;
  /* CMP AL,0xff */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xffu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00556637 */
  if (r_ZF) goto L_556637;
  /* CMP AL,0xfe */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xfeu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00556637 */
  if (r_ZF) goto L_556637;
  /* OR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint8_t)r_EAX) == 0x0u);
  /* JZ 0x0055662f */
  if (r_ZF) goto L_55662f;
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* MOV dword ptr [EBP + 0xffffff72],EAX */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff72u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* JMP 0x005566a9 */
  goto L_5566a9;
L_55660d: ; /* MOV AX,word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* AND AX,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x20u)) << 0));
  r_ZF = (uint8_t)(((uint16_t)r_EAX) == 0x0u);
  /* JNZ 0x0055662f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55662f;
  /* FSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* AND AX,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x20u)) << 0));
  r_ZF = (uint8_t)(((uint16_t)r_EAX) == 0x0u);
  /* JZ 0x0055662f */
  if (r_ZF) goto L_55662f;
  /* MOV dword ptr [EBP + 0xffffff72],0x8 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff72u);
  ua300_4 = 0x8u;
  W32(u6800_4, ua300_4);
  /* JMP 0x005566a9 */
  goto L_5566a9;
L_55662f: ; /* FLDCW word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  ua200_2 = M16(u6800_4);
  r_FPUControlWord = ua200_2;
  /* WAIT */
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_556637: ; /* MOV AX,word ptr [EBP + 0xfffffd36] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd36u);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* AND AX,0x7ff0 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x7ff0u)) << 0));
  /* OR AX,AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) | ((uint16_t)r_EAX))) << 0));
  r_ZF = (uint8_t)(((uint16_t)r_EAX) == 0x0u);
  /* JZ 0x0055664f */
  if (r_ZF) goto L_55664f;
  /* CMP AX,0x7ff0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x7ff0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0055667d */
  if (r_ZF) goto L_55667d;
  /* JMP 0x0055660d */
  goto L_55660d;
L_55664f: ; /* MOV dword ptr [EBP + 0xffffff72],0x4 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff72u);
  ua300_4 = 0x4u;
  W32(u6800_4, ua300_4);
  /* FLD double ptr [0x0057f0f8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57f0f8u)));
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FSCALE */
  r_ST0 = ldexp(r_ST0, (int)trunc(r_ST1));
  /* FSTP ST1 */
  r_ST1 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD ST0 */
  uaf400_10 = r_ST0;
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FABS */
  r_ST0 = (fabs(r_ST0));
  /* FCOMP double ptr [0x0057f0e8] */
  uab800_10 = (u2d(M64(0x57f0e8u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x005566a9 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5566a9;
  /* FMUL double ptr [0x0057f108] */
  ub1700_10 = (u2d(M64(0x57f108u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* JMP 0x005566a9 */
  goto L_5566a9;
L_55667d: ; /* MOV dword ptr [EBP + 0xffffff72],0x3 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff72u);
  ua300_4 = 0x3u;
  W32(u6800_4, ua300_4);
  /* FLD double ptr [0x0057f0f0] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57f0f0u)));
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FSCALE */
  r_ST0 = ldexp(r_ST0, (int)trunc(r_ST1));
  /* FSTP ST1 */
  r_ST1 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD ST0 */
  uaf400_10 = r_ST0;
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FABS */
  r_ST0 = (fabs(r_ST0));
  /* FCOMP double ptr [0x0057f0e0] */
  uab800_10 = (u2d(M64(0x57f0e0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab800_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab800_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab800_10);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x005566a9 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5566a9;
  /* FMUL double ptr [0x0057f100] */
  ub1700_10 = (u2d(M64(0x57f100u)));
  r_ST0 = (r_ST0 * ub1700_10);
L_5566a9: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0xffffff6c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* MOV dword ptr [EBP + 0xffffff76],EBX */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff76u);
  ua300_4 = r_EBX;
  W32(u6800_4, ua300_4);
  /* TEST byte ptr [EBP + 0xfffffd38],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x005566db */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5566db;
  /* CLD */
  r_DF = 0x0u;
  /* LEA ESI,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ESI = u6600_4;
  /* LEA EDI,[EBP + 0xffffff7a] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff7au);
  r_EDI = u6800_4;
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* CMP byte ptr [EBX + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005566db */
  if (r_ZF) goto L_5566db;
  /* LEA ESI,[EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_ESI = u6600_4;
  /* LEA EDI,[EBP + -0x7e] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff82u);
  r_EDI = u6600_4;
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
  /* MOVSD ES:EDI,ESI */
  u16a00_4 = r_EDI;
  u16b00_4 = (uint32_t)(r_EDI + 0x4u);
  u16c00_4 = (uint32_t)r_DF;
  u16d00_4 = (uint32_t)(0x8u * u16c00_4);
  r_EDI = (uint32_t)(u16b00_4 - u16d00_4);
  u14300_4 = r_ESI;
  u14400_4 = (uint32_t)(r_ESI + 0x4u);
  u14500_4 = (uint32_t)r_DF;
  u14600_4 = (uint32_t)(0x8u * u14500_4);
  r_ESI = (uint32_t)(u14400_4 - u14600_4);
  u14800_4 = M32(u14300_4);
  u16f00_4 = u14800_4;
  W32(u16a00_4, u16f00_4);
L_5566db: ; /* FSTP double ptr [EBP + -0x76] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff8au);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* LEA EAX,[EBP + 0xffffff72] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff72u);
  r_EAX = u6800_4;
  /* LEA EBX,[EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  r_EBX = u6800_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0xffffff6c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  u17200_4 = M32(u6800_4);
  r_EBX = u17200_4;
  /* MOV AL,byte ptr [EBX + 0xe] */
  u6600_4 = (uint32_t)(r_EBX + 0xeu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558f72 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5566feu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_558f72(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD double ptr [EBP + -0x76] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffff8au);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
  /* JMP 0x0055662f */
  goto L_55662f;
}

void f_55670b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x55670bu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,0xfffffd30 */
  r_ESP = (uint32_t)(r_ESP + 0xfffffd30u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055673e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556720u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55673e(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* FSTCW word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  ua200_2 = r_FPUControlWord;
  W16(u6800_4, ua200_2);
  /* AND byte ptr [EBP + 0xfffffd38],0xfd */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffd38u);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 & 0xfdu);
  W8(u6800_4, ua100_1);
  /* CALL 0x00551300 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x556736u);
  { cpu->ESP = r_ESP; f_551300(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* CALL 0x005565d3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55673bu);
  { cpu->ESP = r_ESP; f_5565d3(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; }
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55673e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint16_t u60c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9d200_4 = 0; uint32_t u9d300_4 = 0; uint32_t u9d400_4 = 0; uint32_t u9d500_4 = 0; uint32_t u9d600_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0; double uab00_10 = 0;
  PROF_ENTER(0x55673eu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,-0xc */
  r_ESP = (uint32_t)(r_ESP + 0xfffffff4u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV AX,word ptr [EBP + 0xe] */
  u6600_4 = (uint32_t)(r_EBP + 0xeu);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV BX,AX */
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* AND AX,0x7ff0 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x7ff0u)) << 0));
  /* CMP AX,0x7ff0 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x7ff0u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00556774 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_556774;
  /* OR BX,0x7fff */
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EBX) | 0x7fffu)) << 0));
  /* MOV word ptr [EBP + -0x2],BX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  ua200_2 = ((uint16_t)r_EBX);
  W16(u6600_4, ua200_2);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* SHLD EAX,EBX,0xb */
  u9d200_4 = (uint32_t)(0xbu & 0x1fu);
  u9d400_4 = SHL32(r_EAX, u9d200_4);
  u9d500_4 = (uint32_t)(0x20u - u9d200_4);
  u9d600_4 = SHR32(r_EBX, u9d500_4);
  r_EAX = (uint32_t)(u9d400_4 | u9d600_4);
  /* MOV dword ptr [EBP + -0x6],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffau);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0xa],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff6u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* FLD extended double ptr [EBP + -0xa] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff6u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u6600_4);
  r_ST0 = uab00_10;
  /* JMP 0x00556777 */
  goto L_556777;
L_556774: ; /* FLD double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u6600_4);
  r_ST0 = (u2d(uaa00_8));
L_556777: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_556f86(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u60e00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua3a00_4 = 0; uint32_t ua4000_4 = 0; double uab00_10 = 0; uint32_t ub0b00_4 = 0; uint32_t ub0d00_4 = 0; uint32_t ub0f00_4 = 0; uint32_t ub1100_4 = 0; uint32_t ub1300_4 = 0; double ub1700_10 = 0; double ub2300_10 = 0; uint32_t ub7600_4 = 0; uint32_t ub7700_4 = 0; uint32_t ub7800_4 = 0; uint32_t ub7900_4 = 0; uint32_t ub7a00_4 = 0; double uba900_10 = 0;
  PROF_ENTER(0x556f86u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x16] */
  u7600_4 = (uint32_t)(0x16u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EAX,0x700 */
  r_EAX = (uint32_t)(r_EAX ^ 0x700u);
  /* TEST EAX,0x700 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x700u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JNZ 0x00557120 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557120;
  /* SHR EAX,0xb */
  ua1b00_4 = (uint32_t)(0xbu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EAX,0xf */
  r_EAX = (uint32_t)(r_EAX & 0xfu);
  /* CMP byte ptr [EAX + 0x5ac90c],0x0 */
  u6800_4 = (uint32_t)(r_EAX + 0x5ac90cu);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00557120 */
  if (r_ZF) goto L_557120;
  /* MOV EAX,dword ptr [ESP + 0x16] */
  u7600_4 = (uint32_t)(0x16u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7fff0000 */
  r_EAX = (uint32_t)(r_EAX & 0x7fff0000u);
  /* CMP EAX,0x7fff0000 */
  u60e00_4 = (uint32_t)(r_EAX - 0x7fff0000u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00557120 */
  if (r_ZF) goto L_557120;
  /* MOV EAX,dword ptr [ESP + 0x2e] */
  u7600_4 = (uint32_t)(0x2eu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7fff0000 */
  r_EAX = (uint32_t)(r_EAX & 0x7fff0000u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00557120 */
  if (r_ZF) goto L_557120;
  /* CMP EAX,0x7fff0000 */
  u60e00_4 = (uint32_t)(r_EAX - 0x7fff0000u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00557120 */
  if (r_ZF) goto L_557120;
  /* MOV EAX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EAX,EAX */
  r_EAX = (uint32_t)(r_EAX + r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00557120 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557120;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EAX,EAX */
  r_EAX = (uint32_t)(r_EAX + r_EAX);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00557120 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557120;
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* ADD EAX,0x3f */
  r_EAX = (uint32_t)(r_EAX + 0x3fu);
  /* MOV EBX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0x7fff */
  r_EBX = (uint32_t)(r_EBX & 0x7fffu);
  /* SUB EBX,EAX */
  r_CF = (uint8_t)(r_EBX < r_EAX);
  r_EBX = (uint32_t)(r_EBX - r_EAX);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JA 0x0055706e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_55706e;
L_557010: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* ADD EAX,0xa */
  r_EAX = (uint32_t)(r_EAX + 0xau);
  /* MOV EBX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0x7fff */
  r_EBX = (uint32_t)(r_EBX & 0x7fffu);
  /* SUB EBX,EAX */
  r_EBX = (uint32_t)(r_EBX - r_EAX);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  /* JS 0x00557120 */
  if (r_SF) goto L_557120;
  /* FLD extended double ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0x7fff */
  r_EBX = (uint32_t)(r_EBX & 0x7fffu);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* SUB EBX,EAX */
  r_EBX = (uint32_t)(r_EBX - r_EAX);
  /* AND EBX,0x7 */
  r_EBX = (uint32_t)(r_EBX & 0x7u);
  /* OR EBX,0x4 */
  r_EBX = (uint32_t)(r_EBX | 0x4u);
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* AND EBX,0x8000 */
  r_EBX = (uint32_t)(r_EBX & 0x8000u);
  /* OR ECX,EBX */
  r_ECX = (uint32_t)(r_ECX | r_EBX);
  /* MOV dword ptr [ESP + 0x18],ECX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* FLD extended double ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FPREM */
  ub2300_10 = (r_ST0 / r_ST1);
  ub2300_10 = trunc(ub2300_10);
  ub2300_10 = (ub2300_10 * r_ST1);
  r_ST0 = (r_ST0 - ub2300_10);
  /* FSTP extended double ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  uab00_10 = r_ST0;
  st80(u7600_4, uab00_10);
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  /* JMP 0x00557010 */
  goto L_557010;
L_55706e: ; /* TEST EDX,0x2 */
  ua4000_4 = (uint32_t)(r_EDX & 0x2u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055707e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55707e;
  /* FLD extended double ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FSTP extended double ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  uab00_10 = r_ST0;
  st80(u7600_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
L_55707e: ; /* FNSTCW word ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua200_2 = r_FPUControlWord;
  W16(u7600_4, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR EAX,0x33f */
  r_EAX = (uint32_t)(r_EAX | 0x33fu);
  /* MOV dword ptr [ESP + 0x38],EAX */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FLDCW word ptr [ESP + 0x38] */
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* MOV EBX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0x7fff */
  r_EBX = (uint32_t)(r_EBX & 0x7fffu);
  /* SUB EBX,EAX */
  r_EBX = (uint32_t)(r_EBX - r_EAX);
  /* AND EBX,0x3f */
  r_EBX = (uint32_t)(r_EBX & 0x3fu);
  /* OR EBX,0x20 */
  r_EBX = (uint32_t)(r_EBX | 0x20u);
  /* ADD EBX,0x1 */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* AND EBX,0x7fff */
  r_EBX = (uint32_t)(r_EBX & 0x7fffu);
  /* AND EAX,0x8000 */
  r_EAX = (uint32_t)(r_EAX & 0x8000u);
  /* OR EBX,EAX */
  r_EBX = (uint32_t)(r_EBX | r_EAX);
  /* MOV dword ptr [ESP + 0x18],EBX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* FLD extended double ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FABS */
  r_ST0 = (fabs(r_ST0));
  /* FLD extended double ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FABS */
  r_ST0 = (fabs(r_ST0));
L_5570d8: ; /* FCOM */
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(r_ST1);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < r_ST1);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == r_ST1);
  r_C3 = (uint8_t)(r_C2 | u4ea00_1);
  u4ec00_2 = (uint16_t)r_C0;
  u4ed00_2 = SHL16(u4ec00_2, 0x8u);
  u4ee00_2 = (uint16_t)r_C1;
  u4ef00_2 = SHL16(u4ee00_2, 0x9u);
  u4f000_2 = (uint16_t)(u4ed00_2 | u4ef00_2);
  u4f100_2 = (uint16_t)r_C2;
  u4f200_2 = SHL16(u4f100_2, 0xau);
  u4f300_2 = (uint16_t)(u4f000_2 | u4f200_2);
  u4f400_2 = (uint16_t)r_C3;
  u4f500_2 = SHL16(u4f400_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(u4f300_2 | u4f500_2);
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* AND EAX,0x100 */
  r_EAX = (uint32_t)(r_EAX & 0x100u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x005570e5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5570e5;
  /* FSUB ST0,ST1 */
  r_ST0 = (r_ST0 - r_ST1);
L_5570e5: ; /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FMUL double ptr [0x005ac93c] */
  ub1700_10 = (u2d(M64(0x5ac93cu)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* SUB ECX,0x1 */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x005570d8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5570d8;
  /* MOV EBX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* FSTP extended double ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  uab00_10 = r_ST0;
  st80(u7600_4, uab00_10);
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  /* FLD extended double ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FLD extended double ptr [0x005ac944] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  /* FPREM */
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FLDCW word ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua200_2 = M16(u7600_4);
  r_FPUControlWord = ua200_2;
  /* AND EBX,0x8000 */
  r_EBX = (uint32_t)(r_EBX & 0x8000u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JZ 0x0055712a */
  if (r_ZF) goto L_55712a;
  /* FCHS */
  r_ST0 = (-r_ST0);
  /* JMP 0x0055712a */
  goto L_55712a;
L_557120: ; /* FLD extended double ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FLD extended double ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FPREM */
  ub2300_10 = (r_ST0 / r_ST1);
  ub2300_10 = trunc(ub2300_10);
  ub2300_10 = (ub2300_10 * r_ST1);
  r_ST0 = (r_ST0 - ub2300_10);
L_55712a: ; /* TEST EDX,0x3 */
  ua4000_4 = (uint32_t)(r_EDX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00557188 */
  if (r_ZF) goto L_557188;
  /* FNSTSW word ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua200_2 = r_FPUStatusWord;
  W16(u7600_4, ua200_2);
  /* TEST EDX,0x1 */
  ua4000_4 = (uint32_t)(r_EDX & 0x1u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x0055715d */
  if (r_ZF) goto L_55715d;
  /* FNSTCW word ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua200_2 = r_FPUControlWord;
  W16(u7600_4, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR EAX,0x300 */
  r_EAX = (uint32_t)(r_EAX | 0x300u);
  /* MOV dword ptr [ESP + 0x38],EAX */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FLDCW word ptr [ESP + 0x38] */
  /* FMUL double ptr [0x005ac92c] */
  ub1700_10 = (u2d(M64(0x5ac92cu)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FLDCW word ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua200_2 = M16(u7600_4);
  r_FPUControlWord = ua200_2;
L_55715d: ; /* MOV EAX,dword ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST1 = uba900_10;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* AND EAX,0x4300 */
  r_EAX = (uint32_t)(r_EAX & 0x4300u);
  /* SUB ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP - 0x1cu);
  /* FNSTENV [ESP] */
  W16(r_ESP, r_FPUControlWord);
  ub7600_4 = (uint32_t)(r_ESP + 0x4u);
  W16(ub7600_4, r_FPUStatusWord);
  ub7700_4 = (uint32_t)(r_ESP + 0x8u);
  W16(ub7700_4, 0);
  ub7800_4 = (uint32_t)(r_ESP + 0x14u);
  W32(ub7800_4, 0);
  ub7900_4 = (uint32_t)(r_ESP + 0xcu);
  W32(ub7900_4, 0);
  ub7a00_4 = (uint32_t)(r_ESP + 0x12u);
  W16(ub7a00_4, 0);
  /* AND dword ptr [ESP + 0x4],0xbcff */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0xbcffu);
  W32(u7600_4, ua300_4);
  /* OR dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EAX);
  W32(u7600_4, ua300_4);
  /* FLDENV [ESP] */
  r_FPUControlWord = M16(r_ESP);
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
L_557188: ; /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55718c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua3a00_4 = 0; double uab00_10 = 0; double ub1700_10 = 0; double ub2300_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x55718cu);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP - 0x30u);
  /* FSTP extended double ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  uab00_10 = r_ST0;
  st80(u7600_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSTP extended double ptr [ESP] */
  uab00_10 = r_ST0;
  st80(r_ESP, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV EAX,dword ptr [ESP + 0x6] */
  u7600_4 = (uint32_t)(0x6u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,0x7fff0000 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x7fff0000u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x005571ae */
  if (r_ZF) goto L_5571ae;
  /* CALL 0x00556f86 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5571a9u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_556f86(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5571ae: ; /* FLD extended double ptr [ESP] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(r_ESP);
  r_ST0 = uab00_10;
  /* FLD extended double ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u7600_4);
  r_ST0 = uab00_10;
  /* MOV EAX,dword ptr [ESP] */
  u17200_4 = M32(r_ESP);
  r_EAX = u17200_4;
  /* OR EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX | u17200_4);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00557237 */
  if (r_ZF) goto L_557237;
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FSTP extended double ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  uab00_10 = r_ST0;
  st80(u7600_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(r_ESP);
  r_ST0 = uab00_10;
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* OR EDX,0x2 */
  r_EDX = (uint32_t)(r_EDX | 0x2u);
  /* FNSTCW word ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua200_2 = r_FPUControlWord;
  W16(u7600_4, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR EAX,0x33f */
  r_EAX = (uint32_t)(r_EAX | 0x33fu);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FLDCW word ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua200_2 = M16(u7600_4);
  r_FPUControlWord = ua200_2;
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* CMP EAX,0x7fbe */
  r_CF = (uint8_t)(r_EAX < 0x7fbeu);
  u60e00_4 = (uint32_t)(r_EAX - 0x7fbeu);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x00557209 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_557209;
  /* OR EDX,0x1 */
  r_EDX = (uint32_t)(r_EDX | 0x1u);
  /* FMUL double ptr [0x005ac924] */
  ub1700_10 = (u2d(M64(0x5ac924u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP extended double ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  uab00_10 = r_ST0;
  st80(u7600_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FMUL double ptr [0x005ac924] */
  ub1700_10 = (u2d(M64(0x5ac924u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP extended double ptr [ESP] */
  uab00_10 = r_ST0;
  st80(r_ESP, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JMP 0x00557229 */
  goto L_557229;
L_557209: ; /* FNSTCW word ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua200_2 = r_FPUControlWord;
  W16(u7600_4, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR EAX,0x300 */
  r_EAX = (uint32_t)(r_EAX | 0x300u);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FLDCW word ptr [ESP + 0x28] */
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FMUL double ptr [0x005ac924] */
  ub1700_10 = (u2d(M64(0x5ac924u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FSTP extended double ptr [ESP] */
  uab00_10 = r_ST0;
  st80(r_ESP, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
L_557229: ; /* FLDCW word ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua200_2 = M16(u7600_4);
  r_FPUControlWord = ua200_2;
  /* CALL 0x00556f86 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557232u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_556f86(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557237: ; /* FPREM */
  ub2300_10 = (r_ST0 / r_ST1);
  ub2300_10 = trunc(ub2300_10);
  ub2300_10 = (ub2300_10 * r_ST1);
  r_ST0 = (r_ST0 - ub2300_10);
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55750b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55750bu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x57f110 */
  u84f00_4 = 0x57f110u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x552968 */
  u84f00_4 = 0x552968u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EAX,FS:[0x0] */
  u12000_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u12100_4 = M32(u12000_4);
  r_EAX = u12100_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr FS:[0x0],ESP */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ESP;
  W32(u9d00_4, ua300_4);
  /* SUB ESP,0x28 */
  r_ESP = (uint32_t)(r_ESP - 0x28u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EBX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557545 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557545;
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55753fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JMP 0x0055782b */
  goto L_55782b;
L_557545: ; /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557558 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557558;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557552u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JMP 0x00557829 */
  goto L_557829;
L_557558: ; /* MOV EAX,[0x0061d8e8] */
  r_EAX = M32(0x61d8e8u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055769f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55769f;
L_557566: ; /* MOV dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* CMP ESI,-0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0xffffffe0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffe0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00557663 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_557663;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557579u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x4],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552d17 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557583u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_552d17(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x28],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00557633 */
  if (r_ZF) goto L_557633;
  /* CMP ESI,dword ptr [0x0061d8d4] */
  u63000_4 = M32(0x61d8d4u);
  r_CF = (uint8_t)(r_ESI < u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JA 0x005575e3 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5575e3;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55759fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_553520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005575ab */
  if (r_ZF) goto L_5575ab;
  /* MOV dword ptr [EBP + -0x24],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JMP 0x005575e3 */
  goto L_5575e3;
L_5575ab: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055306b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5575b1u);
  { cpu->ESP = r_ESP; f_55306b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005575e3 */
  if (r_ZF) goto L_5575e3;
  /* MOV EAX,dword ptr [EBX + -0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x005575c6 */
  if (r_CF) goto L_5575c6;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_5575c6: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5575d0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552d17 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5575d6u);
  { cpu->ESP = r_ESP; f_552d17(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x28],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552d42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5575e0u);
  { cpu->ESP = r_ESP; f_552d42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
L_5575e3: ; /* CMP dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00557633 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557633;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005575f2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5575f2;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_5575f2: ; /* ADD ESI,0xf */
  r_ESI = (uint32_t)(r_ESI + 0xfu);
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f640] */
  u5ef00_4 = M32(0x61f640u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557609u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00557633 */
  if (r_ZF) goto L_557633;
  /* MOV EAX,dword ptr [EBX + -0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055761d */
  if (r_CF) goto L_55761d;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_55761d: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557627u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_550750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552d42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557630u);
  { cpu->ESP = r_ESP; f_552d42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_557633: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CALL 0x00557696 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55763cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_557696(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + -0x28],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00557663 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557663;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00557648 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557648;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_557648: ; /* ADD ESI,0xf */
  r_ESI = (uint32_t)(r_ESI + 0xfu);
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b4] */
  u5ef00_4 = M32(0x61f5b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557660u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_557663: ; /* MOV EAX,dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055782b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55782b;
  /* CMP dword ptr [0x0061d460],EDI */
  u62400_4 = M32(0x61d460u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055782b */
  if (r_ZF) goto L_55782b;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055448d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557680u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55448d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00557566 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_557566;
  /* JMP 0x00557829 */
  goto L_557829;
L_55769f: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005577ef */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5577ef;
  /* CMP ESI,-0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0xffffffe0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffe0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x005576bf */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5576bf;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x005576b9 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5576b9;
  /* ADD ESI,0xf */
  r_ESI = (uint32_t)(r_ESI + 0xfu);
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* JMP 0x005576bc */
  goto L_5576bc;
L_5576b9: ; /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_5576bc: ; /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_5576bf: ; /* MOV dword ptr [EBP + -0x24],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* CMP ESI,-0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0xffffffe0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffe0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x005577be */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5577be;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5576d2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551a42(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553e94 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5576e8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_553e94(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV dword ptr [EBP + -0x30],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005577a2 */
  if (r_ZF) goto L_5577a2;
  /* CMP ESI,dword ptr [0x005ac044] */
  u63000_4 = M32(0x5ac044u);
  r_CF = (uint8_t)(r_ESI < u63000_4);
  /* JNC 0x0055775c */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55775c;
  /* MOV EBX,ESI */
  r_EBX = r_ESI;
  /* SHR EBX,0x4 */
  ua1b00_4 = (uint32_t)(0x4u & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055425c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557712u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55425c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00557721 */
  if (r_ZF) goto L_557721;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00557759 */
  goto L_557759;
L_557721: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553f30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557727u);
  { cpu->ESP = r_ESP; f_553f30(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00557759 */
  if (r_ZF) goto L_557759;
  /* MOVZX EAX,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)u17000_1;
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV dword ptr [EBP + -0x34],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x0055773e */
  if (r_CF) goto L_55773e;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_55773e: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55774au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553eeb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557756u);
  { cpu->ESP = r_ESP; f_553eeb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
L_557759: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_55775c: ; /* CMP dword ptr [EBP + -0x24],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005577b5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5577b5;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f640] */
  u5ef00_4 = M32(0x61f640u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557771u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005577b5 */
  if (r_ZF) goto L_5577b5;
  /* MOVZX EAX,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)u17000_1;
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV dword ptr [EBP + -0x34],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffccu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x00557787 */
  if (r_CF) goto L_557787;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_557787: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557791u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_550750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + -0x38] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffc8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553eeb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55779du);
  { cpu->ESP = r_ESP; f_553eeb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* JMP 0x005577b5 */
  goto L_5577b5;
L_5577a2: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b4] */
  u5ef00_4 = M32(0x61f5b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5577b2u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + -0x24],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_5577b5: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CALL 0x005577e4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5577beu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5577e4(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_5577be: ; /* MOV EAX,dword ptr [EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055782b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55782b;
  /* CMP dword ptr [0x0061d460],EDI */
  u62400_4 = M32(0x61d460u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055782b */
  if (r_ZF) goto L_55782b;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055448d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5577d3u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55448d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005576bf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5576bf;
  /* JMP 0x00557829 */
  goto L_557829;
L_5577ef: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP ESI,-0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0xffffffe0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffe0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00557812 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_557812;
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005577fd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5577fd;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_5577fd: ; /* ADD ESI,0xf */
  r_ESI = (uint32_t)(r_ESI + 0xfu);
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5b4] */
  u5ef00_4 = M32(0x61f5b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557812u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_557812: ; /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055782b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55782b;
  /* CMP dword ptr [0x0061d460],EDI */
  u62400_4 = M32(0x61d460u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0055782b */
  if (r_ZF) goto L_55782b;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055448d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557824u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55448d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005577ef */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5577ef;
L_557829: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_55782b: ; /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55768e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x55768eu);
  /* MOV ESI,dword ptr [EBP + 0xc] */
  /* MOV EBX,dword ptr [EBP + 0x8] */
  /* XOR EDI,EDI */
  {  PROF_EXIT(); f_557696(cpu); return; }
}

void f_557696(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x557696u);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55769du);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5577de(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESI = cpu->ESI; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x5577deu);
  /* MOV ESI,dword ptr [EBP + 0xc] */
  /* MOV EBX,dword ptr [EBP + 0x8] */
  { cpu->EBX = r_EBX; PROF_EXIT(); f_5577e4(cpu); return; }
}

void f_5577e4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x5577e4u);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5577ebu);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55783a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u12000_4 = 0; uint32_t u12100_4 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55783au);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x57f128 */
  u84f00_4 = 0x57f128u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x552968 */
  u84f00_4 = 0x552968u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EAX,FS:[0x0] */
  u12000_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u12100_4 = M32(u12000_4);
  r_EAX = u12100_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr FS:[0x0],ESP */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ESP;
  W32(u9d00_4, ua300_4);
  /* SUB ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP - 0x1cu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d8e8] */
  r_EAX = M32(0x61d8e8u);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005578ad */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5578ad;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55786eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND dword ptr [EBP + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552d17 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55787cu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_552d17(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x1c],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055788f */
  if (r_ZF) goto L_55788f;
  /* MOV ESI,dword ptr [ESI + -0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* SUB ESI,0x9 */
  r_ESI = (uint32_t)(r_ESI - 0x9u);
  /* MOV dword ptr [EBP + -0x20],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00557892 */
  goto L_557892;
L_55788f: ; /* MOV ESI,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_557892: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CALL 0x005578a4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55789bu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5578a4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + -0x1c],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JMP 0x005578f6 */
  goto L_5578f6;
L_5578ad: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005578f8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5578f8;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5578b9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_551a42(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x24] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffdcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x2c] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00553e94 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5578d1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_553e94(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV dword ptr [EBP + -0x28],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005578e6 */
  if (r_ZF) goto L_5578e6;
  /* MOVZX ESI,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ESI = (uint32_t)u17000_1;
  /* SHL ESI,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* MOV dword ptr [EBP + -0x20],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x005578e9 */
  goto L_5578e9;
L_5578e6: ; /* MOV ESI,dword ptr [EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
L_5578e9: ; /* OR dword ptr [EBP + -0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* CALL 0x0055791f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5578f2u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55791f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + -0x28],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
L_5578f6: ; /* JNZ 0x0055790b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55790b;
L_5578f8: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f590] */
  u5ef00_4 = M32(0x61f590u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557909u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
L_55790b: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr FS:[0x0],ECX */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ECX;
  W32(u9d00_4, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5578a1(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_ESI = cpu->ESI; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x5578a1u);
  /* MOV ESI,dword ptr [EBP + -0x20] */
  { cpu->ESI = r_ESI; PROF_EXIT(); f_5578a4(cpu); return; }
}

void f_5578a4(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x5578a4u);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5578abu);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55791c(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_ESI = cpu->ESI; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x55791cu);
  /* MOV ESI,dword ptr [EBP + -0x20] */
  { cpu->ESI = r_ESI; PROF_EXIT(); f_55791f(cpu); return; }
}

void f_55791f(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55791fu);
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557926u);
  { cpu->ESP = r_ESP; f_551aa3(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557928(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x557928u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* CMP ESI,dword ptr [0x0061da3c] */
  u63000_4 = M32(0x61da3cu);
  r_CF = (uint8_t)(r_ESI < u63000_4);
  /* JNC 0x00557975 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_557975;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* TEST byte ptr [ECX + EAX*0x4 + 0x4],0x1 */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00557975 */
  if (r_ZF) goto L_557975;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558b78 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557957u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557965u);
  { cpu->ESP = r_ESP; f_55798d(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55796du);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558bd7(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557975: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55797au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557985u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* AND dword ptr [EAX],0x0 */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EAX, ua300_4);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55798d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55798du);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558a8f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557999u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005579ac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5579ac;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5579a4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* JMP 0x005579d9 */
  goto L_5579d9;
L_5579ac: ; /* PUSH dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f58c] */
  u5ef00_4 = M32(0x61f58cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5579bdu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,-0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005579cc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5579cc;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5579cau);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x005579ce */
  goto L_5579ce;
L_5579cc: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_5579ce: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005579de */
  if (r_ZF) goto L_5579de;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551bc0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5579d8u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551bc0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_5579d9: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x005579fd */
  goto L_5579fd;
L_5579de: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* AND ESI,0x1f */
  r_ESI = (uint32_t)(r_ESI & 0x1fu);
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* AND byte ptr [ECX + EAX*0x4 + 0x4],0xfd */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 & 0xfdu);
  W8(u7400_4, ua100_1);
  /* LEA EAX,[ECX + EAX*0x4 + 0x4] */
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
L_5579fd: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557a00(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557a00u);
  /* INC dword ptr [0x0061d2ec] */
  W32(0x61d2ecu, (uint32_t)(M32(0x61d2ecu) + 0x1u));
  /* PUSH 0x1000 */
  u84f00_4 = 0x1000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557a10u);
  { cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00557a29 */
  if (r_ZF) goto L_557a29;
  /* OR dword ptr [ECX + 0xc],0x8 */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x8u);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x18],0x1000 */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  ua300_4 = 0x1000u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00557a3a */
  goto L_557a3a;
L_557a29: ; /* OR dword ptr [ECX + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x4u);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[ECX + 0x14] */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  r_EAX = u6600_4;
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x18],0x2 */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
L_557a3a: ; /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [ECX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557a44(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0;
  PROF_ENTER(0x557a44u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [0x0061da3c] */
  u63000_4 = M32(0x61da3cu);
  r_CF = (uint8_t)(r_EAX < u63000_4);
  /* JC 0x00557a53 */
  if (r_CF) goto L_557a53;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_557a53: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* MOV AL,byte ptr [ECX + EAX*0x4 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x40 */
  r_EAX = (uint32_t)(r_EAX & 0x40u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_557a6d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x557a6du);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,0x61ed94 */
  r_ESI = 0x61ed94u;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f584] */
  u5ef00_4 = M32(0x61f584u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557a7fu);
  { uint32_t t_ = u5ef00_4; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,dword ptr [0x0061f588] */
  r_EDI = M32(0x61f588u);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061ed84],EBX */
  u62400_4 = M32(0x61ed84u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00557a9d */
  if (r_ZF) goto L_557a9d;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557a92u);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557a99u);
  { cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_557a9d: ; /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557ac6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557aa8u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_557ac6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00557abb */
  if (r_ZF) goto L_557abb;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557ab8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00557abe */
  goto L_557abe;
L_557abb: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x557abeu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_557abe: ; /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}
