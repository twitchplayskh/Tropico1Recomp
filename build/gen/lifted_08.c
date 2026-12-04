#include "lifted.h"

void f_401e01(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e01u);
  /* JMP 0x00427b00 */
  {  PROF_EXIT(); f_427b00(cpu); return; }
}

void f_401e06(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401e06u);
  /* JMP 0x004ae3d0 */
  goto L_4ae3d0;
L_4ae3d0: ; /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x1e */
  u84b00_4 = 0x1eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD ECX,0x4a */
  r_ECX = (uint32_t)(r_ECX + 0x4au);
  /* CALL 0x004f00f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ae3deu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f00f0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e0b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401e0bu);
  /* JMP 0x00483150 */
  goto L_483150;
L_483150: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0xa2d */
  r_EDX = 0xa2du;
  /* MOV ECX,0x96 */
  r_ECX = 0x96u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x483168u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7c50(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[ESI + 0x5] */
  u6600_4 = (uint32_t)(r_ESI + 0x5u);
  r_EAX = u6600_4;
  /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0048318d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_48318d;
  /* JMP dword ptr [EAX*0x4 + 0x4831e4] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4831e4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x483177u: goto L_483177; case 0x4831e2u: goto L_4831e2; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_483177: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0xd */
  r_ECX = 0xdu;
  /* CALL 0x00402329 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48318bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402329(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48318d: ; /* CMP ESI,0x34 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x34u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004831cc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4831cc;
  /* MOV EAX,[0x005f21b0] */
  r_EAX = M32(0x5f21b0u);
  /* CMP dword ptr [EAX + 0x110],-0x1 */
  u6800_4 = (uint32_t)(r_EAX + 0x110u);
  u17200_4 = M32(u6800_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004831cc */
  if (r_ZF) goto L_4831cc;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x3fa */
  r_ECX = 0x3fau;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4831beu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CALL 0x0040114a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4831cau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40114a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4831cc: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD ESI,0x18 */
  r_ESI = (uint32_t)(r_ESI + 0x18u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* CALL 0x00402329 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4831e2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402329(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4831e2: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e10(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e10u);
  /* JMP 0x00437260 */
  {  PROF_EXIT(); f_437260(cpu); return; }
}

void f_401e15(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e15u);
  /* JMP 0x00425ba0 */
  {  PROF_EXIT(); f_425ba0(cpu); return; }
}

void f_401e1a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e1au);
  /* JMP 0x00438f40 */
  {  PROF_EXIT(); f_438f40(cpu); return; }
}

void f_401e1f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401e1fu);
  /* JMP 0x00492740 */
  goto L_492740;
L_492740: ; /* MOV EDX,dword ptr [0x0060a6a8] */
  r_EDX = M32(0x60a6a8u);
  /* MOV CL,byte ptr [0x005f1d13] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x5f1d13u)) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP CL,0x4 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x4u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x0060a6a8],EDX */
  W32(0x60a6a8u, r_EDX);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x2c */
  r_EAX = (uint32_t)(r_EAX & 0x2cu);
  /* ADD EAX,0x65 */
  r_EAX = (uint32_t)(r_EAX + 0x65u);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_49276b: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESI + 0x16bd] */
  u6800_4 = (uint32_t)(r_ESI + 0x16bdu);
  r_EDX = u6800_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49277eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x14 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0049276b */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_49276b;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x1487 */
  r_EDX = 0x1487u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x492796u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7c50(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0060a6a8] */
  r_EAX = M32(0x60a6a8u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV [0x0060a6a8],EAX */
  W32(0x60a6a8u, r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e24(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e24u);
  /* JMP 0x004c4860 */
  {  PROF_EXIT(); f_4c4860(cpu); return; }
}

void f_401e29(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e29u);
  /* JMP 0x00473ad0 */
  {  PROF_EXIT(); f_473ad0(cpu); return; }
}

void f_401e2e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401e2eu);
  /* JMP 0x00446220 */
  goto L_446220;
L_446220: ; /* MOV EAX,[0x005b1598] */
  r_EAX = M32(0x5b1598u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0044623a */
  if (r_ZF) goto L_44623a;
L_446229: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0044623a */
  if (r_ZF) goto L_44623a;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0044623c */
  if (r_ZF) goto L_44623c;
  /* MOV EAX,dword ptr [EAX + 0x131] */
  u6800_4 = (uint32_t)(r_EAX + 0x131u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00446229 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_446229;
L_44623a: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_44623c: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e33(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e33u);
  /* JMP 0x00416610 */
  {  PROF_EXIT(); f_416610(cpu); return; }
}

void f_401e38(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; double u4e300_10 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; double ub1500_10 = 0; double ub1d00_10 = 0;
  PROF_ENTER(0x401e38u);
  /* JMP 0x004a8a30 */
  goto L_4a8a30;
L_4a8a30: ; /* PUSH ECX */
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CMP word ptr [ESI + 0x39],0x2c */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x2cu);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x004a8b19 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4a8b19;
  /* MOV EBX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV EAX,[0x005a7168] */
  r_EAX = M32(0x5a7168u);
  /* MOV EDI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EDX,dword ptr [0x006163d8] */
  r_EDX = M32(0x6163d8u);
  /* SAR EBX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EBX = SAR32(r_EBX, u99400_4);
  /* IMUL EAX,EBX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* SAR EDI,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDI = SAR32(r_EDI, u99400_4);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EDX + ECX*0x2 + 0xb8] */
  u7a00_4 = (uint32_t)(0xb8u + r_EDX);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x248] */
  u6800_4 = (uint32_t)(r_ESI + 0x248u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* IMUL EDX,EAX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EDX = (uint32_t)(u74e00_8);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,[0x005f1d11] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x5f1d11u)) << 0));
  /* ADD ECX,EDX */
  r_ECX = (uint32_t)(r_ECX + r_EDX);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL float ptr [EAX*0x4 + 0x596498] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x596498u + u6d00_4);
  ua900_4 = M32(u6f00_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a8a99u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,0x3c */
  r_ECX = 0x3cu;
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL 0x00401578 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a8aa7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401578(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FIMUL dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = M32(u7600_4);
  ub1d00_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 * ub1d00_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a8ab0u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,0x190 */
  r_EDX = 0x190u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a8abeu);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* JGE 0x004a8b19 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4a8b19;
  /* MOV AX,word ptr [ESI + 0x8f] */
  u6800_4 = (uint32_t)(r_ESI + 0x8fu);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* ADD word ptr [ESI + 0x1e3],0x64 */
  u6800_4 = (uint32_t)(r_ESI + 0x1e3u);
  ua200_2 = M16(u6800_4);
  ua200_2 = (uint16_t)(ua200_2 + 0x64u);
  W16(u6800_4, ua200_2);
  /* MOV EDX,0x5 */
  r_EDX = 0x5u;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* MOV byte ptr [ESI + 0x1e5],0x12 */
  u6800_4 = (uint32_t)(r_ESI + 0x1e5u);
  ua100_1 = 0x12u;
  W8(u6800_4, ua100_1);
  /* MOV word ptr [ESI + 0x1df],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x1dfu);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6800_4, ua200_2);
  /* MOV word ptr [ESI + 0x1e6],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x1e6u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6800_4, ua200_2);
  /* CALL 0x004ea700 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a8af6u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea700(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x006163d8] */
  r_EDX = M32(0x6163d8u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005a7168] */
  r_EAX = M32(0x5a7168u);
  /* IMUL EAX,EBX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* LEA ECX,[EDX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x0040230b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a8b19u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40230b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4a8b19: ; /* POP EDI */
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
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e3d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u60e00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; double ub1500_10 = 0;
  PROF_ENTER(0x401e3du);
  /* JMP 0x004950c0 */
  goto L_4950c0;
L_4950c0: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI*0x4 + 0x601b78] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x601b78u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x3b */
  r_EAX = (uint32_t)(r_EAX & 0x3bu);
  /* ADD EAX,0xc4 */
  r_EAX = (uint32_t)(r_EAX + 0xc4u);
  /* MOV dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL float ptr [0x0059bc64] */
  ub1500_10 = (u2f(M32(0x59bc64u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4950eau);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0049514d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_49514d;
  /* CMP EAX,0xff */
  r_OF = SBORROW32(r_EAX, 0xffu);
  u60e00_4 = (uint32_t)(r_EAX - 0xffu);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JLE 0x004950fb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4950fb;
  /* MOV EAX,0xff */
  r_EAX = 0xffu;
L_4950fb: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x00606e94] */
  r_EAX = M32(0x606e94u);
  /* LEA EDX,[ESI + EAX*0x4 + 0xffffeb42] */
  u7a00_4 = (uint32_t)(0xffffeb42u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDX = u7d00_4;
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EAX*0x8 + 0x59b970] */
  u6d00_4 = (uint32_t)(r_EAX * 0x8u);
  u6f00_4 = (uint32_t)(0x59b970u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49513cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2124] */
  r_ECX = M32(0x5f2124u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49514du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_49514d: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e42(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e42u);
  /* JMP 0x00479ba0 */
  {  PROF_EXIT(); f_479ba0(cpu); return; }
}

void f_401e47(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401e47u);
  /* JMP 0x00483250 */
  goto L_483250;
L_483250: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e4c(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e4cu);
  /* JMP 0x004c34c0 */
  {  PROF_EXIT(); f_4c34c0(cpu); return; }
}

void f_401e51(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e51u);
  /* JMP 0x00410fc0 */
  {  PROF_EXIT(); f_410fc0(cpu); return; }
}

void f_401e56(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e56u);
  /* JMP 0x004aef30 */
  {  PROF_EXIT(); f_4aef30(cpu); return; }
}

void f_401e5b(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e5bu);
  /* JMP 0x00418470 */
  {  PROF_EXIT(); f_418470(cpu); return; }
}

void f_401e60(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401e60u);
  /* JMP 0x004998e0 */
  goto L_4998e0;
L_4998e0: ; /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
  /* SUB ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX - 0x2u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00499995 */
  if (r_ZF) goto L_499995;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0049998f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_49998f;
  /* CALL 0x00402c25 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4998f8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402c25(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0049998f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_49998f;
  /* MOV EAX,[0x00606eb0] */
  r_EAX = M32(0x606eb0u);
  /* CMP EAX,0x6 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00499913 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_499913;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_499913: ; /* CMP EAX,dword ptr [0x0059bcb4] */
  u63000_4 = M32(0x59bcb4u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00499961 */
  if (r_ZF) goto L_499961;
  /* MOV [0x0059bcb4],EAX */
  W32(0x59bcb4u, r_EAX);
  /* MOV EAX,0x3e8 */
  r_EAX = 0x3e8u;
  /* MOV dword ptr [ESP],0x5dc */
  ua300_4 = 0x5dcu;
  W32(r_ESP, ua300_4);
  /* MOV dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x8],0x226 */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = 0x226u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0xc],0x4b0 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x4b0u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],0x47e */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x47eu;
  W32(u7600_4, ua300_4);
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x499952u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00606eb0] */
  r_ECX = M32(0x606eb0u);
  /* ADD EAX,dword ptr [ESP + ECX*0x4] */
  u7700_4 = (uint32_t)(r_ECX * 0x4u);
  u7900_4 = (uint32_t)(r_ESP + u7700_4);
  u17200_4 = M32(u7900_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* MOV [0x00606e6c],EAX */
  W32(0x606e6cu, r_EAX);
L_499961: ; /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x499966u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [0x00606e6c] */
  u63000_4 = M32(0x606e6cu);
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x0049998f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_49998f;
  /* MOV EAX,[0x00606eb0] */
  r_EAX = M32(0x606eb0u);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* LEA ECX,[EAX + ECX*0x4 + 0x5f815c] */
  u7a00_4 = (uint32_t)(0x5f815cu + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* CALL 0x00402185 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x499989u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402185(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* INC dword ptr [0x00606eb0] */
  W32(0x606eb0u, (uint32_t)(M32(0x606eb0u) + 0x1u));
L_49998f: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_499995: ; /* CALL 0x00402c25 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49999au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402c25(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0049998f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_49998f;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e65(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e65u);
  /* JMP 0x0047b0a0 */
  {  PROF_EXIT(); f_47b0a0(cpu); return; }
}

void f_401e6a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e6au);
  /* JMP 0x00444c00 */
  {  PROF_EXIT(); f_444c00(cpu); return; }
}

void f_401e6f(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e6fu);
  /* JMP 0x0049c5d0 */
  {  PROF_EXIT(); f_49c5d0(cpu); return; }
}

void f_401e74(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e74u);
  /* JMP 0x00468fb0 */
  {  PROF_EXIT(); f_468fb0(cpu); return; }
}

void f_401e79(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e79u);
  /* JMP 0x0043d4e0 */
  {  PROF_EXIT(); f_43d4e0(cpu); return; }
}

void f_401e7e(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e7eu);
  /* JMP 0x004ab7c0 */
  {  PROF_EXIT(); f_4ab7c0(cpu); return; }
}

void f_401e83(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e83u);
  /* JMP 0x00484a90 */
  {  PROF_EXIT(); f_484a90(cpu); return; }
}

void f_401e88(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e88u);
  /* JMP 0x00482500 */
  {  PROF_EXIT(); f_482500(cpu); return; }
}

void f_401e8d(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e8du);
  /* JMP 0x0044e6c0 */
  {  PROF_EXIT(); f_44e6c0(cpu); return; }
}

void f_401e92(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ub7b00_10 = 0;
  PROF_ENTER(0x401e92u);
  /* JMP 0x0040e960 */
  goto L_40e960;
L_40e960: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* FLD float ptr [ESI + 0x29] */
  u6600_4 = (uint32_t)(r_ESI + 0x29u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
  /* MOV dword ptr [ESI + 0x19],0x3e800000 */
  u6600_4 = (uint32_t)(r_ESI + 0x19u);
  ua300_4 = 0x3e800000u;
  W32(u6600_4, ua300_4);
  /* FSUB float ptr [0x0057c15c] */
  ub7b00_10 = (u2f(M32(0x57c15cu)));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* MOV dword ptr [ESI + 0x35],0x180 */
  u6600_4 = (uint32_t)(r_ESI + 0x35u);
  ua300_4 = 0x180u;
  W32(u6600_4, ua300_4);
  /* FSTP float ptr [ESI + 0x29] */
  u6600_4 = (uint32_t)(r_ESI + 0x29u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* JLE 0x0040e9d8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_40e9d8;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_40e98b: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x0040e991 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_40e991;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
L_40e991: ; /* MOV EDX,dword ptr [ESI + 0x15] */
  u6600_4 = (uint32_t)(r_ESI + 0x15u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESI + 0x35] */
  u6600_4 = (uint32_t)(r_ESI + 0x35u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* ADD EDX,EDI */
  r_EDX = (uint32_t)(r_EDX + r_EDI);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x15],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x15u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JLE 0x0040e9ba */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_40e9ba;
L_40e9a2: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401046 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40e9a9u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_401046(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESI + 0x35] */
  u6600_4 = (uint32_t)(r_ESI + 0x35u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESI + 0x15] */
  u6600_4 = (uint32_t)(r_ESI + 0x15u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* SUB EDX,EAX */
  r_EDX = (uint32_t)(r_EDX - r_EAX);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x15],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x15u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JG 0x0040e9a2 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_40e9a2;
L_40e9ba: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004019e7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40e9c2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4019e7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* SUB EBX,EDI */
  r_EBX = (uint32_t)(r_EBX - r_EDI);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JG 0x0040e98b */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_40e98b;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [0x00616420],0x1 */
  W32(0x616420u, 0x1u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40e9d8: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [0x00616420],0x1 */
  W32(0x616420u, 0x1u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_401e97(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint32_t u7400_4 = 0; uint64_t u74100_8 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0;
  PROF_ENTER(0x401e97u);
  /* JMP 0x004080e0 */
  goto L_4080e0;
L_4080e0: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4bd */
  u84f00_4 = 0x4bdu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00401398 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4080ecu);
  { cpu->ESP = r_ESP; f_401398(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402112 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4080f8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402112(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* LEA ECX,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_ECX = u6600_4;
  /* MOV EAX,0x66666667 */
  r_EAX = 0x66666667u;
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* SAR EDX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* LEA EAX,[EDX + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00408118 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_408118;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
L_408118: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401e9c(rt_cpu *cpu) {
  
  PROF_ENTER(0x401e9cu);
  /* JMP 0x0045c510 */
  {  PROF_EXIT(); f_45c510(cpu); return; }
}

void f_401ea1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401ea1u);
  /* JMP 0x004bdc50 */
  goto L_4bdc50;
L_4bdc50: ; /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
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
  /* MOV EDI,dword ptr [EAX + 0x30] */
  u6600_4 = (uint32_t)(r_EAX + 0x30u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JNZ 0x004bdc6e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bdc6e;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdc68u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bdc6e: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402d10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdc7au);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402d10(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004bdc8d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bdc8d;
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdc87u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bdc8d: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdc99u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdca1u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0xc1c80000 */
  u84f00_4 = 0xc1c80000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402554 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdcadu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402554(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004017b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdcb6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b2(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x22e] */
  u6800_4 = (uint32_t)(r_ESI + 0x22eu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004bdcdd */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4bdcdd;
  /* PUSH 0x29 */
  u84b00_4 = 0x29u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdcc9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x24 */
  u84b00_4 = 0x24u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdcd2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bdcdd: ; /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
  /* MOV ECX,dword ptr [EAX + 0x30] */
  u6600_4 = (uint32_t)(r_EAX + 0x30u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004bdd05 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4bdd05;
  /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdcf5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x55 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x55u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x55u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004bdd05 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4bdd05;
  /* PUSH 0x28 */
  u84b00_4 = 0x28u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd03u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004bdd22 */
  goto L_4bdd22;
L_4bdd05: ; /* PUSH 0xc */
  u84b00_4 = 0xcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402360 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd0eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402360(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bdd3a */
  if (r_ZF) goto L_4bdd3a;
  /* PUSH 0x2a */
  u84b00_4 = 0x2au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd1bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402289 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd22u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402289(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4bdd22: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV dword ptr [EBX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EBX, ua300_4);
  /* CALL 0x00402c07 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd2fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402c07(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x4 */
  r_EAX = 0x4u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bdd3a: ; /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd43u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x22 */
  u84b00_4 = 0x22u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdd4cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401ea6(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ea6u);
  /* JMP 0x004660a0 */
  {  PROF_EXIT(); f_4660a0(cpu); return; }
}

void f_401eab(rt_cpu *cpu) {
  
  PROF_ENTER(0x401eabu);
  /* JMP 0x0044e930 */
  {  PROF_EXIT(); f_44e930(cpu); return; }
}

void f_401eb0(rt_cpu *cpu) {
  
  PROF_ENTER(0x401eb0u);
  /* JMP 0x0048d270 */
  {  PROF_EXIT(); f_48d270(cpu); return; }
}

void f_401eb5(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x401eb5u);
  /* JMP 0x0041f2d0 */
  goto L_41f2d0;
L_41f2d0: ; /* MOV AL,byte ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401eba(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401ebau);
  /* JMP 0x0040f270 */
  goto L_40f270;
L_40f270: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401ebf(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ebfu);
  /* JMP 0x0045c560 */
  {  PROF_EXIT(); f_45c560(cpu); return; }
}

void f_401ec4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401ec4u);
  /* JMP 0x00452f90 */
  goto L_452f90;
L_452f90: ; /* MOV EAX,[0x005a0f94] */
  r_EAX = M32(0x5a0f94u);
  /* SUB ESP,0x3c */
  r_ESP = (uint32_t)(r_ESP - 0x3cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0045309c */
  if (r_ZF) goto L_45309c;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0xfffffb2e */
  r_EDX = 0xfffffb2eu;
  /* MOV ECX,0x5951d0 */
  r_ECX = 0x5951d0u;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x452fd8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0xfffffb2e */
  r_EDX = 0xfffffb2eu;
  /* MOV ECX,0x5951e0 */
  r_ECX = 0x5951e0u;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45300fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0xf */
  r_ECX = 0xfu;
  /* LEA EDI,[ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_EDI = u7600_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,0xa8e */
  r_ECX = 0xa8eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x453026u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054dc8a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45302cu);
  { cpu->ESP = r_ESP; f_54dc8a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV byte ptr [ESP + 0x17],AL */
  u7600_4 = (uint32_t)(0x17u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* JNZ 0x0045303d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_45303d;
  /* MOV byte ptr [ESP + 0x17],0x1 */
  u7600_4 = (uint32_t)(0x17u + r_ESP);
  ua100_1 = 0x1u;
  W8(u7600_4, ua100_1);
L_45303d: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL dword ptr [0x0061f4d8] */
  u5ef00_4 = M32(0x61f4d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x453046u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* PUSH 0x401122 */
  u84f00_4 = 0x401122u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f4d4] */
  u5ef00_4 = M32(0x61f4d4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45305du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f4c8] */
  u5ef00_4 = M32(0x61f4c8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x453064u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfffffb2e */
  u84f00_4 = 0xfffffb2eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0xfffffb2e */
  r_EDX = 0xfffffb2eu;
  /* MOV ECX,0x5951f0 */
  r_ECX = 0x5951f0u;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45309bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_45309c: ; /* ADD ESP,0x3c */
  r_ESP = (uint32_t)(r_ESP + 0x3cu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401ec9(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ec9u);
  /* JMP 0x004be5c0 */
  {  PROF_EXIT(); f_4be5c0(cpu); return; }
}

void f_401ece(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; double ua9d00_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x401eceu);
  /* JMP 0x004bafb0 */
  goto L_4bafb0;
L_4bafb0: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI + 0x20d] */
  u6800_4 = (uint32_t)(r_ESI + 0x20du);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [0x00613b98] */
  u63000_4 = M32(0x613b98u);
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* JG 0x004bb04f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4bb04f;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x18] */
  u6600_4 = (uint32_t)(r_EDX + 0x18u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bafd0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x14] */
  u6600_4 = (uint32_t)(r_EAX + 0x14u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bafd8u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004014fb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bafe4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4014fb(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004baff8 */
  if (r_ZF) goto L_4baff8;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x2ed] */
  u6800_4 = (uint32_t)(r_ESI + 0x2edu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x0040293c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baff8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40293c(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4baff8: ; /* MOV EDX,0xf */
  r_EDX = 0xfu;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb007u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x8],EAX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057c030] */
  ub1700_10 = (u2d(M64(0x57c030u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL double ptr [0x0057d860] */
  ub1700_10 = (u2d(M64(0x57d860u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FIADD dword ptr [0x00613b98] */
  ua9d00_10 = ((double)(int32_t)M32(0x613b98u));
  r_ST0 = (r_ST0 + ua9d00_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb026u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x49 */
  u84b00_4 = 0x49u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV dword ptr [ESI + 0x20d],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x20du);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb035u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x27 */
  u84b00_4 = 0x27u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb03eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI],0x1 */
  ua300_4 = 0x1u;
  W32(r_EDI, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bb04f: ; /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV dword ptr [EDI],0x0 */
  ua300_4 = 0x0u;
  W32(r_EDI, ua300_4);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb061u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,0x21 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x21u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x21u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004bb0c1 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4bb0c1;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6 */
  u84b00_4 = 0x6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb072u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004015c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb083u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4015c8(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004bb0c1 */
  if (r_ZF) goto L_4bb0c1;
  /* CMP EDI,0x42 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x42u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x42u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004bb0b6 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4bb0b6;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x7 */
  u84b00_4 = 0x7u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb096u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004015c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bb0a7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4015c8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004bb0b6 */
  if (r_ZF) goto L_4bb0b6;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x7 */
  r_EAX = 0x7u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bb0b6: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x6 */
  r_EAX = 0x6u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bb0c1: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401ed3(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ed3u);
  /* JMP 0x004ab9d0 */
  {  PROF_EXIT(); f_4ab9d0(cpu); return; }
}

void f_401ed8(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ed8u);
  /* JMP 0x00436430 */
  {  PROF_EXIT(); f_436430(cpu); return; }
}

void f_401edd(rt_cpu *cpu) {
  
  PROF_ENTER(0x401eddu);
  /* JMP 0x0045ec70 */
  {  PROF_EXIT(); f_45ec70(cpu); return; }
}

void f_401ee2(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ee2u);
  /* JMP 0x0045c8a0 */
  {  PROF_EXIT(); f_45c8a0(cpu); return; }
}

void f_401ee7(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ee7u);
  /* JMP 0x004277f0 */
  {  PROF_EXIT(); f_4277f0(cpu); return; }
}

void f_401eec(rt_cpu *cpu) {
  
  PROF_ENTER(0x401eecu);
  /* JMP 0x004bd420 */
  {  PROF_EXIT(); f_4bd420(cpu); return; }
}

void f_401ef1(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ef1u);
  /* JMP 0x00420f80 */
  {  PROF_EXIT(); f_420f80(cpu); return; }
}

void f_401ef6(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ef6u);
  /* JMP 0x004185d0 */
  {  PROF_EXIT(); f_4185d0(cpu); return; }
}

void f_401efb(rt_cpu *cpu) {
  
  PROF_ENTER(0x401efbu);
  /* JMP 0x004e4d10 */
  {  PROF_EXIT(); f_4e4d10(cpu); return; }
}

void f_401f00(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401f00u);
  /* JMP 0x004c4aa0 */
  goto L_4c4aa0;
L_4c4aa0: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [ESI + 0x5] */
  u6600_4 = (uint32_t)(r_ESI + 0x5u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* JZ 0x004c4ac8 */
  if (r_ZF) goto L_4c4ac8;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004c4aec */
  if (r_ZF) goto L_4c4aec;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004c4ac8 */
  if (r_ZF) goto L_4c4ac8;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x60a08c */
  r_EDX = 0x60a08cu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c4ac8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4c4ac8: ; /* CMP EDI,0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESI],EDI */
  ua300_4 = r_EDI;
  W32(r_ESI, ua300_4);
  /* JNZ 0x004c4ada */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c4ada;
  /* LEA EAX,[ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  r_EAX = u6600_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ESI + 0x5],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x5u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4c4ada: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x60a090 */
  r_EDX = 0x60a090u;
  /* LEA ECX,[EDI + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c4ae9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x5],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x5u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4c4aec: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f05(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f05u);
  /* JMP 0x004dc640 */
  {  PROF_EXIT(); f_4dc640(cpu); return; }
}

void f_401f0a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f0au);
  /* JMP 0x0048c9e0 */
  {  PROF_EXIT(); f_48c9e0(cpu); return; }
}

void f_401f0f(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f0fu);
  /* JMP 0x00426ee0 */
  {  PROF_EXIT(); f_426ee0(cpu); return; }
}

void f_401f14(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f14u);
  /* JMP 0x004e4510 */
  {  PROF_EXIT(); f_4e4510(cpu); return; }
}

void f_401f19(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f19u);
  /* JMP 0x0043cc20 */
  {  PROF_EXIT(); f_43cc20(cpu); return; }
}

void f_401f1e(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f1eu);
  /* JMP 0x004dc2c0 */
  {  PROF_EXIT(); f_4dc2c0(cpu); return; }
}

void f_401f23(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401f23u);
  /* JMP 0x00485300 */
  goto L_485300;
L_485300: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x96 */
  r_ECX = 0x96u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x485312u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7c50(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f28(rt_cpu *cpu) {
  uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401f28u);
  /* JMP 0x0043b1f0 */
  goto L_43b1f0;
L_43b1f0: ; /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CALL 0x0040114a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43b20eu);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40114a(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f2d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401f2du);
  /* JMP 0x004a02a0 */
  goto L_4a02a0;
L_4a02a0: ; /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x293 */
  r_ECX = 0x293u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a02beu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
  /* CALL 0x0040114a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4a02cau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40114a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,0x66 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x66u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETNZ CL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f32(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401f32u);
  /* JMP 0x0048f840 */
  goto L_48f840;
L_48f840: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f37(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401f37u);
  /* JMP 0x0048fa30 */
  goto L_48fa30;
L_48fa30: ; /* MOV EAX,[0x005f7ff0] */
  r_EAX = M32(0x5f7ff0u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JZ 0x0048fa6e */
  if (r_ZF) goto L_48fa6e;
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
  /* MOV EDX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ECX + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x005f7ff0] */
  r_ECX = M32(0x5f7ff0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5f7ffc */
  r_EDX = 0x5f7ffcu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48fa5eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x005f7ff0],ECX */
  W32(0x5f7ff0u, r_ECX);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48fa6e: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f3c(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f3cu);
  /* JMP 0x004273a0 */
  {  PROF_EXIT(); f_4273a0(cpu); return; }
}

void f_401f41(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f41u);
  /* JMP 0x00404cd0 */
  {  PROF_EXIT(); f_404cd0(cpu); return; }
}

void f_401f46(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401f46u);
  /* JMP 0x0043dab0 */
  goto L_43dab0;
L_43dab0: ; /* MOV EAX,[0x0060a004] */
  r_EAX = M32(0x60a004u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0043db0d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43db0d;
  /* MOV EDX,0x3 */
  r_EDX = 0x3u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43dac5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [0x0058b9dc] */
  u63000_4 = M32(0x58b9dcu);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0043dae1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43dae1;
L_43dacd: ; /* MOV EDX,0x3 */
  r_EDX = 0x3u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43dad9u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [0x0058b9dc] */
  u63000_4 = M32(0x58b9dcu);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0043dacd */
  if (r_ZF) goto L_43dacd;
L_43dae1: ; /* MOV [0x0058b9dc],EAX */
  W32(0x58b9dcu, r_EAX);
  /* ADD EAX,0xe */
  r_EAX = (uint32_t)(r_EAX + 0xeu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x58b9e0 */
  u84f00_4 = 0x58b9e0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43daf9u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x00402185 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43db0du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402185(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_43db0d: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f4b(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f4bu);
  /* JMP 0x004c6af0 */
  {  PROF_EXIT(); f_4c6af0(cpu); return; }
}

void f_401f50(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f50u);
  /* JMP 0x004aa110 */
  {  PROF_EXIT(); f_4aa110(cpu); return; }
}

void f_401f55(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401f55u);
  /* JMP 0x00492f40 */
  goto L_492f40;
L_492f40: ; /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00492f53 */
  if (r_ZF) goto L_492f53;
  /* MOV EAX,[0x00612fbc] */
  r_EAX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* JMP 0x00492f5c */
  goto L_492f5c;
L_492f53: ; /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
L_492f5c: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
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
  /* JA 0x00492fa6 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_492fa6;
  /* JMP dword ptr [EAX*0x4 + 0x493108] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x493108u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x492f71u: goto L_492f71; case 0x492f7bu: goto L_492f7b; case 0x492f90u: goto L_492f90; case 0x492fa6u: goto L_492fa6; case 0x492f9fu: goto L_492f9f; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_492f71: ; /* MOV EAX,0x528a */
  r_EAX = 0x528au;
  /* JMP 0x00493009 */
  goto L_493009;
L_492f7b: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x8000 */
  r_EAX = (uint32_t)(r_EAX & 0x8000u);
  /* ADD EAX,0x294a */
  r_EAX = (uint32_t)(r_EAX + 0x294au);
  /* JMP 0x00493009 */
  goto L_493009;
L_492f90: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x294a] */
  u6800_4 = (uint32_t)(r_EAX + 0x294au);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x00493009 */
  goto L_493009;
L_492f9f: ; /* MOV EAX,0xf555 */
  r_EAX = 0xf555u;
  /* JMP 0x00493009 */
  goto L_493009;
L_492fa6: ; /* MOV EAX,[0x0060c184] */
  r_EAX = M32(0x60c184u);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV ESI,dword ptr [0x00612f74] */
  r_ESI = M32(0x612f74u);
  /* AND EAX,0xa */
  r_EAX = (uint32_t)(r_EAX & 0xau);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND ESI,0xa */
  r_ESI = (uint32_t)(r_ESI & 0xau);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [0x0060bc00] */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(M8(0x60bc00u)) << 0));
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* AND EBX,0x1f */
  r_EBX = (uint32_t)(r_EBX & 0x1fu);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* MOV ESI,dword ptr [0x0060c994] */
  r_ESI = M32(0x60c994u);
  /* AND ESI,0xa */
  r_ESI = (uint32_t)(r_ESI & 0xau);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
L_493009: ; /* MOV ESI,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESI + EBP*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_ESI);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EDI + EBX*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_EDI);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* PUSH 0x20 */
  u84b00_4 = 0x20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ff890 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x493039u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ff890(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00493080 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_493080;
  /* JMP dword ptr [EAX*0x4 + 0x493128] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x493128u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x49304au: goto L_49304a; case 0x493054u: goto L_493054; case 0x493069u: goto L_493069; case 0x493080u: goto L_493080; case 0x493079u: goto L_493079; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_49304a: ; /* MOV EAX,0x4a49 */
  r_EAX = 0x4a49u;
  /* JMP 0x004930e3 */
  goto L_4930e3;
L_493054: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x8000 */
  r_EAX = (uint32_t)(r_EAX & 0x8000u);
  /* ADD EAX,0x2529 */
  r_EAX = (uint32_t)(r_EAX + 0x2529u);
  /* JMP 0x004930e3 */
  goto L_4930e3;
L_493069: ; /* MOV EDX,dword ptr [0x00612fe0] */
  r_EDX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EDX + 0x2529] */
  u6800_4 = (uint32_t)(r_EDX + 0x2529u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004930e3 */
  goto L_4930e3;
L_493079: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x004930e3 */
  goto L_4930e3;
L_493080: ; /* MOV EAX,[0x0060c184] */
  r_EAX = M32(0x60c184u);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EDX,dword ptr [0x00612f74] */
  r_EDX = M32(0x612f74u);
  /* AND EAX,0x9 */
  r_EAX = (uint32_t)(r_EAX & 0x9u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EDX,0x9 */
  r_EDX = (uint32_t)(r_EDX & 0x9u);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* OR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX | r_EDX);
  /* MOV EDX,dword ptr [0x0060c994] */
  r_EDX = M32(0x60c994u);
  /* AND EDX,0x9 */
  r_EDX = (uint32_t)(r_EDX & 0x9u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* OR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX | r_EDX);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [0x0060bc00] */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(M8(0x60bc00u)) << 0));
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* OR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX | r_EDX);
L_4930e3: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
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
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004feb40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x493101u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4feb40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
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
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f5a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f5au);
  /* JMP 0x004b1fc0 */
  {  PROF_EXIT(); f_4b1fc0(cpu); return; }
}

void f_401f5f(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f5fu);
  /* JMP 0x004b0b90 */
  {  PROF_EXIT(); f_4b0b90(cpu); return; }
}

void f_401f64(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f64u);
  /* JMP 0x0040fb20 */
  {  PROF_EXIT(); f_40fb20(cpu); return; }
}

void f_401f69(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f69u);
  /* JMP 0x004bac50 */
  {  PROF_EXIT(); f_4bac50(cpu); return; }
}

void f_401f6e(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f6eu);
  /* JMP 0x004c7160 */
  {  PROF_EXIT(); f_4c7160(cpu); return; }
}

void f_401f73(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f73u);
  /* JMP 0x0041a5c0 */
  {  PROF_EXIT(); f_41a5c0(cpu); return; }
}

void f_401f78(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401f78u);
  /* JMP 0x00417950 */
  goto L_417950;
L_417950: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f7d(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401f7du);
  /* JMP 0x004e5120 */
  goto L_4e5120;
L_4e5120: ; /* MOV dword ptr [0x0060a168],0x0 */
  W32(0x60a168u, 0x0u);
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e512fu);
  { cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV [0x0060a17c],EAX */
  W32(0x60a17cu, r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f82(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f82u);
  /* JMP 0x0041b980 */
  {  PROF_EXIT(); f_41b980(cpu); return; }
}

void f_401f87(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f87u);
  /* JMP 0x0042fcc0 */
  {  PROF_EXIT(); f_42fcc0(cpu); return; }
}

void f_401f8c(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x401f8cu);
  /* JMP 0x0041f2f0 */
  goto L_41f2f0;
L_41f2f0: ; /* MOV AL,byte ptr [ECX + 0xd] */
  u6600_4 = (uint32_t)(r_ECX + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f91(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401f91u);
  /* JMP 0x004c7190 */
  goto L_4c7190;
L_4c7190: ; /* MOV EDX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x004c719d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c719d;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* JMP 0x004c71b3 */
  goto L_4c71b3;
L_4c719d: ; /* CMP EDX,0x6 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004c71a9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c71a9;
  /* MOV ESI,0x1 */
  r_ESI = 0x1u;
  /* JMP 0x004c71b3 */
  goto L_4c71b3;
L_4c71a9: ; /* CMP EDX,0x7 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004c71f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c71f6;
  /* MOV ESI,0x2 */
  r_ESI = 0x2u;
L_4c71b3: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004c71d6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c71d6;
  /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + EDX*0x2 + 0x3b] */
  u7100_4 = (uint32_t)(0x3bu + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  r_CF = 0x0u;
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JBE 0x004c71f6 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4c71f6;
  /* MOV AX,word ptr [EAX + ESI*0x2 + 0x21] */
  u7100_4 = (uint32_t)(0x21u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17100_2 = M16(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4c71d6: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004c71f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c71f6;
  /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + EDX*0x2 + 0x55] */
  u7100_4 = (uint32_t)(0x55u + r_EAX);
  u7200_4 = (uint32_t)(r_EDX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  r_CF = 0x0u;
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JBE 0x004c71f6 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4c71f6;
  /* MOV AX,word ptr [EAX + ESI*0x2 + 0x27] */
  u7100_4 = (uint32_t)(0x27u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17100_2 = M16(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4c71f6: ; /* XOR AX,AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) ^ ((uint16_t)r_EAX))) << 0));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401f96(rt_cpu *cpu) {
  
  PROF_ENTER(0x401f96u);
  /* JMP 0x00459bb0 */
  {  PROF_EXIT(); f_459bb0(cpu); return; }
}

void f_401f9b(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401f9bu);
  /* JMP 0x0044e500 */
  goto L_44e500;
L_44e500: ; /* SUB ESP,0x720 */
  r_ESP = (uint32_t)(r_ESP - 0x720u);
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
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* XOR EAX,EAX */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  u49800_4 = (uint32_t)(r_EAX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* MOV EDI,0x5cfbec */
  r_EDI = 0x5cfbecu;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EBX,[ESP + 0x154] */
  u7f00_4 = (uint32_t)(0x154u + r_ESP);
  r_EBX = u7f00_4;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JZ 0x0044e55f */
  if (r_ZF) goto L_44e55f;
  /* PUSH 0x594e00 */
  u84f00_4 = 0x594e00u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x594e08 */
  u84f00_4 = 0x594e08u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x594e10 */
  r_EDX = 0x594e10u;
  /* LEA ECX,[ESP + 0x368] */
  u7f00_4 = (uint32_t)(0x368u + r_ESP);
  r_ECX = u7f00_4;
  /* JMP 0x0044e5a4 */
  goto L_44e5a4;
L_44e55f: ; /* PUSH 0x594e18 */
  u84f00_4 = 0x594e18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x594e20 */
  u84f00_4 = 0x594e20u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x594e28 */
  r_EDX = 0x594e28u;
  /* LEA ECX,[ESP + 0x368] */
  u7f00_4 = (uint32_t)(0x368u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e57au);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061306c] */
  r_EAX = M32(0x61306cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0044e5a9 */
  if (r_ZF) goto L_44e5a9;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x594e30 */
  u84f00_4 = 0x594e30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x594e38 */
  u84f00_4 = 0x594e38u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x594e40 */
  r_EDX = 0x594e40u;
  /* LEA ECX,[ESP + 0x174] */
  u7f00_4 = (uint32_t)(0x174u + r_ESP);
  r_ECX = u7f00_4;
L_44e5a4: ; /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e5a9u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_44e5a9: ; /* MOV EBX,dword ptr [0x0061f5e4] */
  r_EBX = M32(0x61f5e4u);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_44e5b1: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0044e5c6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e5c6;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x368] */
  u7f00_4 = (uint32_t)(0x368u + r_ESP);
  r_EDX = u7f00_4;
  /* JMP 0x0044e5eb */
  goto L_44e5eb;
L_44e5c6: ; /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* XOR EAX,EAX */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  u49800_4 = (uint32_t)(r_EAX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* LEA EDI,[ESP + 0x154] */
  u7f00_4 = (uint32_t)(0x154u + r_ESP);
  r_EDI = u7f00_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x1 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x0044e645 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_44e645;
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
  /* LEA EDX,[ESP + 0x174] */
  u7f00_4 = (uint32_t)(0x174u + r_ESP);
  r_EDX = u7f00_4;
L_44e5eb: ; /* LEA ECX,[ESP + 0x55c] */
  u7f00_4 = (uint32_t)(0x55cu + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e5f7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x540] */
  u7f00_4 = (uint32_t)(0x540u + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5e8] */
  u5ef00_4 = M32(0x61f5e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e60au);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CMP EBP,-0x1 */
  u61b00_4 = r_EBP;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0044e645 */
  if (r_ZF) goto L_44e645;
L_44e611: ; /* CMP byte ptr [ESP + 0x40],0x2e */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17000_1 = M8(u7600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2eu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0044e632 */
  if (r_ZF) goto L_44e632;
  /* MOV EDX,0x5b2138 */
  r_EDX = 0x5b2138u;
  /* LEA ECX,[ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004022bb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e626u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022bb(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [0x005c0d14],EAX */
  u62400_4 = M32(0x5c0d14u);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x0044e65e */
  if (r_ZF) goto L_44e65e;
L_44e632: ; /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e63au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0044e611 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e611;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5e0] */
  u5ef00_4 = M32(0x61f5e0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e645u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_44e645: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x2 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0044e5b1 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_44e5b1;
  /* POP EDI */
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x720 */
  r_ESP = (uint32_t)(r_ESP + 0x720u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_44e65e: ; /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* XOR EAX,EAX */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  u49800_4 = (uint32_t)(r_EAX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* LEA EDI,[ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV EAX,dword ptr [ESP + 0x734] */
  u7f00_4 = (uint32_t)(0x734u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0044e699 */
  if (r_ZF) goto L_44e699;
L_44e68c: ; /* CMP CL,0x2e */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2eu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0044e699 */
  if (r_ZF) goto L_44e699;
  /* MOV CL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0044e68c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e68c;
L_44e699: ; /* CMP byte ptr [EAX],0x2e */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2eu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0044e6a1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e6a1;
  /* MOV byte ptr [EAX],0x0 */
  ua100_1 = 0x0u;
  W8(r_EAX, ua100_1);
L_44e6a1: ; /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5e0] */
  u5ef00_4 = M32(0x61f5e0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e6a8u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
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
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x720 */
  r_ESP = (uint32_t)(r_ESP + 0x720u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401fa0(rt_cpu *cpu) {
  
  PROF_ENTER(0x401fa0u);
  /* JMP 0x00435320 */
  {  PROF_EXIT(); f_435320(cpu); return; }
}

void f_401fa5(rt_cpu *cpu) {
  
  PROF_ENTER(0x401fa5u);
  /* JMP 0x00420dc0 */
  {  PROF_EXIT(); f_420dc0(cpu); return; }
}

void f_401faa(rt_cpu *cpu) {
  
  PROF_ENTER(0x401faau);
  /* JMP 0x00456820 */
  {  PROF_EXIT(); f_456820(cpu); return; }
}

void f_401faf(rt_cpu *cpu) {
  
  PROF_ENTER(0x401fafu);
  /* JMP 0x00423980 */
  {  PROF_EXIT(); f_423980(cpu); return; }
}

void f_401fb4(rt_cpu *cpu) {
  
  PROF_ENTER(0x401fb4u);
  /* JMP 0x0043e090 */
  {  PROF_EXIT(); f_43e090(cpu); return; }
}

void f_401fb9(rt_cpu *cpu) {
  
  PROF_ENTER(0x401fb9u);
  /* JMP 0x00489420 */
  {  PROF_EXIT(); f_489420(cpu); return; }
}

void f_401fbe(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401fbeu);
  /* JMP 0x004c56f0 */
  goto L_4c56f0;
L_4c56f0: ; /* PUSH EBP */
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
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV ECX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004c5720 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4c5720;
L_4c5702: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c5708u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004c5716 */
  if (r_ZF) goto L_4c5716;
  /* CMP byte ptr [EAX + 0x1f6],0x1 */
  u6800_4 = (uint32_t)(r_EAX + 0x1f6u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004c5716 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c5716;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
L_4c5716: ; /* MOV ECX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004c5702 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4c5702;
L_4c5720: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}
