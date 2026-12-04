#include "lifted.h"

void f_402c02(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c02u);
  /* JMP 0x004c3760 */
  {  PROF_EXIT(); f_4c3760(cpu); return; }
}

void f_402c07(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c07u);
  /* JMP 0x004a7d90 */
  {  PROF_EXIT(); f_4a7d90(cpu); return; }
}

void f_402c0c(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c0cu);
  /* JMP 0x004c5ca0 */
  {  PROF_EXIT(); f_4c5ca0(cpu); return; }
}

void f_402c11(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c11u);
  /* JMP 0x00435d90 */
  {  PROF_EXIT(); f_435d90(cpu); return; }
}

void f_402c16(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c16u);
  /* JMP 0x004cfad0 */
  {  PROF_EXIT(); f_4cfad0(cpu); return; }
}

void f_402c1b(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c1bu);
  /* JMP 0x004ae3f0 */
  {  PROF_EXIT(); f_4ae3f0(cpu); return; }
}

void f_402c20(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x402c20u);
  /* JMP 0x0043e070 */
  goto L_43e070;
L_43e070: ; /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX*0x4 + 0x58b92c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x58b92cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43e080u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c25(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c25u);
  /* JMP 0x004e5090 */
  {  PROF_EXIT(); f_4e5090(cpu); return; }
}

void f_402c2a(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c2au);
  /* JMP 0x00481d80 */
  {  PROF_EXIT(); f_481d80(cpu); return; }
}

void f_402c2f(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c2fu);
  /* JMP 0x004530a0 */
  {  PROF_EXIT(); f_4530a0(cpu); return; }
}

void f_402c34(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c34u);
  /* JMP 0x00437310 */
  {  PROF_EXIT(); f_437310(cpu); return; }
}

void f_402c39(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c39u);
  /* JMP 0x004afde0 */
  {  PROF_EXIT(); f_4afde0(cpu); return; }
}

void f_402c3e(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c3eu);
  /* JMP 0x0049d9b0 */
  {  PROF_EXIT(); f_49d9b0(cpu); return; }
}

void f_402c43(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x402c43u);
  /* JMP 0x0041f270 */
  goto L_41f270;
L_41f270: ; /* MOV EAX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c48(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x402c48u);
  /* JMP 0x004852c0 */
  goto L_4852c0;
L_4852c0: ; /* PUSH 0x0 */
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
  W32(r_ESP, 0x4852d2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7c50(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c4d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402c4du);
  /* JMP 0x00446240 */
  goto L_446240;
L_446240: ; /* MOV ECX,dword ptr [0x005b1598] */
  r_ECX = M32(0x5b1598u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00446264 */
  if (r_ZF) goto L_446264;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_44624b: ; /* MOV ESI,dword ptr [ECX + 0x131] */
  u6800_4 = (uint32_t)(r_ECX + 0x131u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44625du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* JNZ 0x0044624b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44624b;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_446264: ; /* MOV dword ptr [0x005b1594],0x0 */
  W32(0x5b1594u, 0x0u);
  /* MOV dword ptr [0x005b1598],0x0 */
  W32(0x5b1598u, 0x0u);
  /* MOV dword ptr [0x005b159c],0x0 */
  W32(0x5b159cu, 0x0u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c52(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c52u);
  /* JMP 0x004300a0 */
  {  PROF_EXIT(); f_4300a0(cpu); return; }
}

void f_402c57(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c57u);
  /* JMP 0x004c56e0 */
  {  PROF_EXIT(); f_4c56e0(cpu); return; }
}

void f_402c5c(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c5cu);
  /* JMP 0x0045a540 */
  {  PROF_EXIT(); f_45a540(cpu); return; }
}

void f_402c61(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x402c61u);
  /* JMP 0x0048b610 */
  goto L_48b610;
L_48b610: ; /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ECX + 0x11a],EAX */
  u6800_4 = (uint32_t)(r_ECX + 0x11au);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [ECX + 0x11e],EDX */
  u6800_4 = (uint32_t)(r_ECX + 0x11eu);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c66(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c66u);
  /* JMP 0x0048bb50 */
  {  PROF_EXIT(); f_48bb50(cpu); return; }
}

void f_402c6b(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c6bu);
  /* JMP 0x004365e0 */
  {  PROF_EXIT(); f_4365e0(cpu); return; }
}

void f_402c70(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c70u);
  /* JMP 0x004b25a0 */
  {  PROF_EXIT(); f_4b25a0(cpu); return; }
}

void f_402c75(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c75u);
  /* JMP 0x00488cf0 */
  {  PROF_EXIT(); f_488cf0(cpu); return; }
}

void f_402c7a(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c7au);
  /* JMP 0x004185a0 */
  {  PROF_EXIT(); f_4185a0(cpu); return; }
}

void f_402c7f(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c7fu);
  /* JMP 0x00489a60 */
  {  PROF_EXIT(); f_489a60(cpu); return; }
}

void f_402c84(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c84u);
  /* JMP 0x004c78d0 */
  {  PROF_EXIT(); f_4c78d0(cpu); return; }
}

void f_402c89(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x402c89u);
  /* JMP 0x0041f310 */
  goto L_41f310;
L_41f310: ; /* MOV AL,byte ptr [ECX + 0x3d] */
  u6600_4 = (uint32_t)(r_ECX + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c8e(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x402c8eu);
  /* JMP 0x00466040 */
  goto L_466040;
L_466040: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c93(rt_cpu *cpu) {
  
  PROF_ENTER(0x402c93u);
  /* JMP 0x00467720 */
  {  PROF_EXIT(); f_467720(cpu); return; }
}

void f_402c98(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0;
  PROF_ENTER(0x402c98u);
  /* JMP 0x00478c30 */
  goto L_478c30;
L_478c30: ; /* MOV EAX,[0x005a7148] */
  r_EAX = M32(0x5a7148u);
  /* IMUL EAX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV ECX,dword ptr [0x006163d4] */
  r_ECX = M32(0x6163d4u);
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402c9d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x402c9du);
  /* JMP 0x004c4320 */
  goto L_4c4320;
L_4c4320: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054de88 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c4331u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54de88(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402ca2(rt_cpu *cpu) {
  
  PROF_ENTER(0x402ca2u);
  /* JMP 0x004c5b70 */
  {  PROF_EXIT(); f_4c5b70(cpu); return; }
}

void f_402ca7(rt_cpu *cpu) {
  
  PROF_ENTER(0x402ca7u);
  /* JMP 0x004c5140 */
  {  PROF_EXIT(); f_4c5140(cpu); return; }
}

void f_402cac(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cacu);
  /* JMP 0x00417f90 */
  {  PROF_EXIT(); f_417f90(cpu); return; }
}

void f_402cb1(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cb1u);
  /* JMP 0x0043efc0 */
  {  PROF_EXIT(); f_43efc0(cpu); return; }
}

void f_402cb6(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x402cb6u);
  /* JMP 0x004bd2b0 */
  goto L_4bd2b0;
L_4bd2b0: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x32 */
  u84b00_4 = 0x32u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd2bau);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
  /* MOV word ptr [EAX],0x1f4 */
  ua200_2 = 0x1f4u;
  W16(r_EAX, ua200_2);
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402cbb(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cbbu);
  /* JMP 0x0049c3a0 */
  {  PROF_EXIT(); f_49c3a0(cpu); return; }
}

void f_402cc0(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cc0u);
  /* JMP 0x004ade50 */
  {  PROF_EXIT(); f_4ade50(cpu); return; }
}

void f_402cc5(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cc5u);
  /* JMP 0x00463e50 */
  {  PROF_EXIT(); f_463e50(cpu); return; }
}

void f_402cca(rt_cpu *cpu) {
  
  PROF_ENTER(0x402ccau);
  /* JMP 0x0047c830 */
  {  PROF_EXIT(); f_47c830(cpu); return; }
}

void f_402ccf(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u98c00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402ccfu);
  /* JMP 0x00407a80 */
  goto L_407a80;
L_407a80: ; /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* SUB ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP - 0x4c4u);
  /* CMP ECX,0x1 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x4d8] */
  u7f00_4 = (uint32_t)(0x4d8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [ESP + 0x4d8] */
  u7f00_4 = (uint32_t)(0x4d8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBP = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JL 0x00407f74 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407f74;
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00407f74 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_407f74;
  /* CMP dword ptr [0x00584ec0],0x15 */
  u61b00_4 = M32(0x584ec0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00407acf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407acf;
  /* MOV ECX,dword ptr [0x00584b28] */
  r_ECX = M32(0x584b28u);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407ac4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x1b8] */
  u7f00_4 = (uint32_t)(0x1b8u + r_ESP);
  r_EAX = u7f00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x00407b02 */
  goto L_407b02;
L_407acf: ; /* MOV EAX,[0x00584ebc] */
  r_EAX = M32(0x584ebcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00407aef */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407aef;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x585624] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x585624u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407ae4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x1b8] */
  u7f00_4 = (uint32_t)(0x1b8u + r_ESP);
  r_ECX = u7f00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x00407b02 */
  goto L_407b02;
L_407aef: ; /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407af9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x1b8] */
  u7f00_4 = (uint32_t)(0x1b8u + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_407b02: ; /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407b07u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00584eb8] */
  r_EAX = M32(0x584eb8u);
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* CMP EAX,0x5 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00407b32 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407b32;
  /* CMP dword ptr [0x00584ed0],-0x1 */
  u61b00_4 = M32(0x584ed0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00407bc4 */
  if (r_ZF) goto L_407bc4;
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
  /* MOV ECX,dword ptr [EAX*0x4 + 0x584e74] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x584e74u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* JMP 0x00407be5 */
  goto L_407be5;
L_407b32: ; /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00407bc4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407bc4;
  /* MOV EAX,[0x00584ebc] */
  r_EAX = M32(0x584ebcu);
  /* CMP EAX,0x1e */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1eu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1eu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00407b4f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407b4f;
  /* MOV ECX,0x125 */
  r_ECX = 0x125u;
  /* JMP 0x00407be5 */
  goto L_407be5;
L_407b4f: ; /* CMP EAX,0xa */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00407b97 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407b97;
  /* CMP EAX,0x14 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00407b9c */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_407b9c;
  /* MOV EAX,[0x00584ec8] */
  r_EAX = M32(0x584ec8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,0x127 */
  r_ECX = 0x127u;
  /* JZ 0x00407b6c */
  if (r_ZF) goto L_407b6c;
  /* MOV ECX,0xbb */
  r_ECX = 0xbbu;
L_407b6c: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407b71u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* MOV ECX,0x126 */
  r_ECX = 0x126u;
L_407b85: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407b8au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407b95u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00407c0d */
  goto L_407c0d;
L_407b97: ; /* CMP EAX,0x14 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00407bc4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407bc4;
L_407b9c: ; /* MOV ECX,dword ptr [0x00584ec4] */
  r_ECX = M32(0x584ec4u);
  /* MOV ECX,dword ptr [ECX*0x4 + 0x5982c8] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x5982c8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407bbcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x128 */
  r_ECX = 0x128u;
  /* JMP 0x00407b85 */
  goto L_407b85;
L_407bc4: ; /* MOV EAX,[0x00584ec0] */
  r_EAX = M32(0x584ec0u);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00407be0 */
  if (r_ZF) goto L_407be0;
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EDX,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EAX,[EAX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,dword ptr [EAX*0x4 + 0x582b98] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x582b98u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* JMP 0x00407be5 */
  goto L_407be5;
L_407be0: ; /* MOV ECX,0x3 */
  r_ECX = 0x3u;
L_407be5: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407beau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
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
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* LEA EDX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
L_407c0d: ; /* OR ECX,0xffffffff */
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
  /* LEA EDI,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDI = u7600_4;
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
  /* JBE 0x00407ccd */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_407ccd;
  /* OR ECX,0xffffffff */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  r_SF = (uint8_t)((int32_t)r_ECX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  u49800_4 = (uint32_t)(r_ECX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* LEA EDI,[ESP + 0x1b4] */
  u7f00_4 = (uint32_t)(0x1b4u + r_ESP);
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
  /* JBE 0x00407c70 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_407c70;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407c42u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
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
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x1b4] */
  u7f00_4 = (uint32_t)(0x1b4u + r_ESP);
  r_EDX = u7f00_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* OR ECX,0xffffffff */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  r_SF = (uint8_t)((int32_t)r_ECX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  u49800_4 = (uint32_t)(r_ECX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
L_407c70: ; /* OR ECX,0xffffffff */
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
  /* LEA EDI,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x1b4] */
  u7f00_4 = (uint32_t)(0x1b4u + r_ESP);
  r_EDX = u7f00_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* OR ECX,0xffffffff */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  r_SF = (uint8_t)((int32_t)r_ECX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  u49800_4 = (uint32_t)(r_ECX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407caau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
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
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* LEA EDX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
L_407ccd: ; /* CALL 0x00401f41 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407cd2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401f41(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00407d1b */
  if (r_ZF) goto L_407d1b;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x27cf */
  u84f00_4 = 0x27cfu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0x3e5 */
  r_ECX = 0x3e5u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407cebu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x190 */
  u84f00_4 = 0x190u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EBP + 0xa] */
  u6600_4 = (uint32_t)(r_EBP + 0xau);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x129 */
  r_ECX = 0x129u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d09u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x005afeec] */
  r_EDX = M32(0x5afeecu);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e8d90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d1bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e8d90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_407d1b: ; /* CALL 0x00401c7b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d20u);
  { cpu->ESP = r_ESP; f_401c7b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00407d74 */
  if (r_ZF) goto L_407d74;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x27d0 */
  u84f00_4 = 0x27d0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0x3e6 */
  r_ECX = 0x3e6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d39u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x4f8] */
  u7f00_4 = (uint32_t)(0x4f8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x190 */
  u84f00_4 = 0x190u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDX + EBP*0x1 + 0xfffffe70] */
  u7a00_4 = (uint32_t)(0xfffffe70u + r_EDX);
  u7b00_4 = (uint32_t)(r_EBP * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x12a */
  r_ECX = 0x12au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d62u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x005afeec] */
  r_EDX = M32(0x5afeecu);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e8d90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d74u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e8d90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_407d74: ; /* OR ECX,0xffffffff */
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
  /* LEA EDI,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CMP EDX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EDX < u62d00_4);
  /* SBB EDI,EDI */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EDI - r_EDI);
  r_EDI = (uint32_t)(u49000_4 - u48c00_4);
  /* NEG EDI */
  r_EDI = (uint32_t)(-r_EDI);
  r_ZF = (uint8_t)(r_EDI == 0x0u);
  /* MOV dword ptr [ESP + 0x14],EDI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JZ 0x00407dcf */
  if (r_ZF) goto L_407dcf;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407d9du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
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
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x1b4] */
  u7f00_4 = (uint32_t)(0x1b4u + r_ESP);
  r_EDX = u7f00_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* OR ECX,0xffffffff */
  r_CF = 0x0u;
  r_OF = 0x0u;
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  r_SF = (uint8_t)((int32_t)r_ECX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  u49800_4 = (uint32_t)(r_ECX & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_407dcf: ; /* LEA EAX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xbb8 */
  u84f00_4 = 0xbb8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0x1dc] */
  u7f00_4 = (uint32_t)(0x1dcu + r_ESP);
  r_ECX = u7f00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* CALL 0x00401118 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407e08u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401118(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA EAX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ESI,[EDX + 0x5] */
  u6600_4 = (uint32_t)(r_EDX + 0x5u);
  r_ESI = u6600_4;
  /* LEA EDX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xbb8 */
  u84f00_4 = 0xbb8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* CALL 0x00401118 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407e45u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401118(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ECX*0x4 + 0x585624] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x585624u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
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
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* NEG EDX */
  r_CF = (uint8_t)(r_EDX != 0x0u);
  r_EDX = (uint32_t)(-r_EDX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SBB EDX,EDX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EDX - r_EDX);
  r_EDX = (uint32_t)(u49000_4 - u48c00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND EDX,0x14 */
  r_EDX = (uint32_t)(r_EDX & 0x14u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EDX,ESI */
  r_EDX = (uint32_t)(r_EDX + r_ESI);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ESI,[EDX + EAX*0x1 + 0x5] */
  u7100_4 = (uint32_t)(0x5u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407e78u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x3e7 */
  r_ECX = 0x3e7u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407e83u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x364] */
  u7f00_4 = (uint32_t)(0x364u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407e91u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00407f27 */
  if (r_ZF) goto L_407f27;
  /* MOV EDI,dword ptr [ESP + 0x4e8] */
  u7f00_4 = (uint32_t)(0x4e8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDI = u17200_4;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* SUB EAX,ESI */
  r_EAX = (uint32_t)(r_EAX - r_ESI);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* PUSH 0x27ce */
  u84f00_4 = 0x27ceu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* LEA EDX,[ESP + 0x354] */
  u7f00_4 = (uint32_t)(0x354u + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [0x005afeec] */
  r_EDX = M32(0x5afeecu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* ADD EAX,EBP */
  r_EAX = (uint32_t)(r_EAX + r_EBP);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x40],EAX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* LEA EAX,[ESP + 0x1e0] */
  u7f00_4 = (uint32_t)(0x1e0u + r_ESP);
  r_EAX = u7f00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e8d90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407ee7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e8d90(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_EAX = u7600_4;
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
  W32(r_ESP, 0x407f1fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* JMP 0x00407f7b */
  goto L_407f7b;
L_407f27: ; /* MOV EAX,dword ptr [ESP + 0x4e8] */
  u7f00_4 = (uint32_t)(0x4e8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB EAX,ESI */
  r_EAX = (uint32_t)(r_EAX - r_ESI);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* PUSH 0x96 */
  u84f00_4 = 0x96u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* ADD EAX,EBP */
  r_EAX = (uint32_t)(r_EAX + r_EBP);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x1ec] */
  u7f00_4 = (uint32_t)(0x1ecu + r_ESP);
  r_ECX = u7f00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407f6eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
L_407f74: ; /* MOV EDI,dword ptr [ESP + 0x4e8] */
  u7f00_4 = (uint32_t)(0x4e8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDI = u17200_4;
L_407f7b: ; /* MOV EAX,dword ptr [ESP + 0x4ec] */
  u7f00_4 = (uint32_t)(0x4ecu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* ADD EBX,0xc8 */
  r_EBX = (uint32_t)(r_EBX + 0xc8u);
  /* SUB EAX,0xc8 */
  r_EAX = (uint32_t)(r_EAX - 0xc8u);
  /* ADD EBP,0xc */
  r_EBP = (uint32_t)(r_EBP + 0xcu);
  /* SUB EDI,0x14 */
  r_EDI = (uint32_t)(r_EDI - 0x14u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004080a4 */
  if (r_ZF) goto L_4080a4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x6 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004080a4 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4080a4;
  /* JMP dword ptr [ECX*0x4 + 0x4080b4] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x4080b4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x407facu: goto L_407fac; case 0x407ff4u: goto L_407ff4; case 0x408055u: goto L_408055; case 0x407fdcu: goto L_407fdc; case 0x407fc4u: goto L_407fc4; case 0x408099u: goto L_408099; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_407fac: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
L_407fb2: ; /* CALL 0x0040169f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407fb7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40169f(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_407fc4: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004026cb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407fcfu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4026cb(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_407fdc: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x0040290f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407fe7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40290f(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_407ff4: ; /* MOV ECX,dword ptr [0x00584ebc] */
  r_ECX = M32(0x584ebcu);
  /* CMP ECX,0x1e */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x1eu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1eu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00408017 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_408017;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x00402b03 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40800au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402b03(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408017: ; /* CMP ECX,0x14 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00408034 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_408034;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x00402356 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408027u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402356(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408034: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP ECX,0xa */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* JL 0x00407fb2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407fb2;
  /* CALL 0x00402252 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408048u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402252(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408055: ; /* MOV ECX,dword ptr [0x00584ebc] */
  r_ECX = M32(0x584ebcu);
  /* CMP ECX,0xb */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00408078 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_408078;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x00401915 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40806bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401915(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408078: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP ECX,0xc */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xcu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* JNZ 0x00407fb2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407fb2;
  /* CALL 0x00402ced */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40808cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402ced(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_408099: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x00401613 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4080a4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401613(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4080a4: ; /* POP EDI */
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402cd4(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cd4u);
  /* JMP 0x00488800 */
  {  PROF_EXIT(); f_488800(cpu); return; }
}

void f_402cd9(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cd9u);
  /* JMP 0x00416fa0 */
  {  PROF_EXIT(); f_416fa0(cpu); return; }
}

void f_402cde(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cdeu);
  /* JMP 0x004aaac0 */
  {  PROF_EXIT(); f_4aaac0(cpu); return; }
}

void f_402ce3(rt_cpu *cpu) {
  
  PROF_ENTER(0x402ce3u);
  /* JMP 0x0045b760 */
  {  PROF_EXIT(); f_45b760(cpu); return; }
}

void f_402ce8(rt_cpu *cpu) {
  
  PROF_ENTER(0x402ce8u);
  /* JMP 0x0043c7b0 */
  {  PROF_EXIT(); f_43c7b0(cpu); return; }
}

void f_402ced(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cedu);
  /* JMP 0x00408680 */
  {  PROF_EXIT(); f_408680(cpu); return; }
}

void f_402cf2(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cf2u);
  /* JMP 0x00448800 */
  {  PROF_EXIT(); f_448800(cpu); return; }
}

void f_402cf7(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cf7u);
  /* JMP 0x0043a250 */
  {  PROF_EXIT(); f_43a250(cpu); return; }
}

void f_402cfc(rt_cpu *cpu) {
  
  PROF_ENTER(0x402cfcu);
  /* JMP 0x00459930 */
  {  PROF_EXIT(); f_459930(cpu); return; }
}

void f_402d01(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d01u);
  /* JMP 0x0040e530 */
  {  PROF_EXIT(); f_40e530(cpu); return; }
}

void f_402d06(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; double uab200_10 = 0;
  PROF_ENTER(0x402d06u);
  /* JMP 0x004da810 */
  goto L_4da810;
L_4da810: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0x2e0] */
  u6800_4 = (uint32_t)(r_ECX + 0x2e0u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP],EAX */
  ua300_4 = r_EAX;
  W32(r_ESP, ua300_4);
  /* FILD dword ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(r_ESP);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FCOM float ptr [0x0057c014] */
  uab200_10 = (u2f(M32(0x57c014u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab200_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab200_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab200_10);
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
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004da837 */
  if (r_ZF) goto L_4da837;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* MOV EAX,0x32 */
  r_EAX = 0x32u;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4da837: ; /* FILD dword ptr [ECX + 0x2dc] */
  u6800_4 = (uint32_t)(r_ECX + 0x2dcu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6800_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FDIVRP */
  r_ST1 = (r_ST0 / r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FCOM float ptr [0x0057c014] */
  uab200_10 = (u2f(M32(0x57c014u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab200_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab200_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab200_10);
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004da85b */
  if (r_ZF) goto L_4da85b;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057c014] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4da859u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4da85b: ; /* FCOM float ptr [0x0057c000] */
  uab200_10 = (u2f(M32(0x57c000u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab200_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab200_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab200_10);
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
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x004da870 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4da870;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057c000] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c000u)));
L_4da870: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4da875u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402d0b(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d0bu);
  /* JMP 0x004aef60 */
  {  PROF_EXIT(); f_4aef60(cpu); return; }
}

void f_402d10(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d10u);
  /* JMP 0x00420960 */
  {  PROF_EXIT(); f_420960(cpu); return; }
}

void f_402d15(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d15u);
  /* JMP 0x0049d360 */
  {  PROF_EXIT(); f_49d360(cpu); return; }
}

void f_402d1a(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d1au);
  /* JMP 0x004a95b0 */
  {  PROF_EXIT(); f_4a95b0(cpu); return; }
}

void f_402d1f(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d1fu);
  /* JMP 0x004d9590 */
  {  PROF_EXIT(); f_4d9590(cpu); return; }
}

void f_402d24(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d24u);
  /* JMP 0x00465fe0 */
  {  PROF_EXIT(); f_465fe0(cpu); return; }
}

void f_402d29(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d29u);
  /* JMP 0x0049ffa0 */
  {  PROF_EXIT(); f_49ffa0(cpu); return; }
}

void f_402d2e(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d2eu);
  /* JMP 0x0043db10 */
  {  PROF_EXIT(); f_43db10(cpu); return; }
}

void f_402d33(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402d33u);
  /* JMP 0x004bab90 */
  goto L_4bab90;
L_4bab90: ; /* MOV EAX,[0x005f21bc] */
  r_EAX = M32(0x5f21bcu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* TEST byte ptr [EAX + 0x1cb],0x2 */
  u6800_4 = (uint32_t)(r_EAX + 0x1cbu);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* JZ 0x004babf4 */
  if (r_ZF) goto L_4babf4;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4babadu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4babb6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EDI],0x1 */
  ua300_4 = 0x1u;
  W32(r_EDI, ua300_4);
  /* MOV SI,word ptr [ESI + 0x8f] */
  u6800_4 = (uint32_t)(r_ESI + 0x8fu);
  u17100_2 = M16(u6800_4);
  r_ESI = (uint32_t)((r_ESI & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP SI,0xffff */
  u61200_2 = ((uint16_t)r_ESI);
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x004bac43 */
  if (r_ZF) goto L_4bac43;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4babdcu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bac43 */
  if (r_ZF) goto L_4bac43;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [EAX + 0x184],0x0 */
  u6800_4 = (uint32_t)(r_EAX + 0x184u);
  ua300_4 = 0x0u;
  W32(u6800_4, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4babf4: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV BX,word ptr [ESI + 0x35c] */
  u6800_4 = (uint32_t)(r_ESI + 0x35cu);
  u17100_2 = M16(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x48] */
  u6600_4 = (uint32_t)(r_EDX + 0x48u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bac03u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP BX,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EBX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x004bac2b */
  if (r_ZF) goto L_4bac2b;
  /* PUSH 0x3d */
  u84b00_4 = 0x3du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bac12u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI],0x0 */
  ua300_4 = 0x0u;
  W32(r_EDI, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV word ptr [EAX],0x64 */
  ua200_2 = 0x64u;
  W16(r_EAX, ua200_2);
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bac2b: ; /* PUSH 0x12 */
  u84b00_4 = 0x12u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bac34u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bac3du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EDI],0x1 */
  ua300_4 = 0x1u;
  W32(r_EDI, ua300_4);
L_4bac43: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402d38(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u98c00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402d38u);
  /* JMP 0x00407060 */
  goto L_407060;
L_407060: ; /* MOV EAX,[0x00584ec0] */
  r_EAX = M32(0x584ec0u);
  /* LEA EDX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EDX,[EDX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EAX,[EAX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* LEA EDX,[ECX + ECX*0x8 + 0xfffe9968] */
  u7a00_4 = (uint32_t)(0xfffe9968u + r_ECX);
  u7b00_4 = (uint32_t)(r_ECX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDX = u7d00_4;
  /* SHL EDX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EDX + EAX*0x4 + 0x582ba4] */
  u7a00_4 = (uint32_t)(0x582ba4u + r_EDX);
  u7b00_4 = (uint32_t)(r_EAX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004071ed */
  if (r_ZF) goto L_4071ed;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + ECX*0x2 + 0x57d6ca] */
  u7a00_4 = (uint32_t)(0x57d6cau + r_ECX);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [ECX + ECX*0x2 + 0x57d6c9] */
  u7a00_4 = (uint32_t)(0x57d6c9u + r_ECX);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + ECX*0x2 + 0x57d6c8] */
  u7a00_4 = (uint32_t)(0x57d6c8u + r_ECX);
  u7b00_4 = (uint32_t)(r_ECX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [0x005a0f98] */
  r_ECX = M32(0x5a0f98u);
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00407122 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_407122;
  /* JMP dword ptr [ECX*0x4 + 0x4072a4] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x4072a4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4070bdu: goto L_4070bd; case 0x4070ceu: goto L_4070ce; case 0x4070eeu: goto L_4070ee; case 0x407122u: goto L_407122; case 0x407105u: goto L_407105; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4070bd: ; /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
  /* SHL EAX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JMP 0x00407182 */
  goto L_407182;
L_4070ce: ; /* MOV ECX,dword ptr [0x005a0f8c] */
  r_ECX = M32(0x5a0f8cu);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004070dd */
  if (r_ZF) goto L_4070dd;
  /* OR EAX,0xffe0 */
  r_EAX = (uint32_t)(r_EAX | 0xffe0u);
L_4070dd: ; /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
  /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JMP 0x00407182 */
  goto L_407182;
L_4070ee: ; /* MOV ECX,dword ptr [0x00612fe0] */
  r_ECX = M32(0x612fe0u);
  /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOVZX DX,byte ptr [EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x00407182 */
  goto L_407182;
L_407105: ; /* AND EAX,0xfffe */
  r_EAX = (uint32_t)(r_EAX & 0xfffeu);
  /* OR EAX,0xffe0 */
  r_EAX = (uint32_t)(r_EAX | 0xffe0u);
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* AND EBX,0x1e */
  r_EBX = (uint32_t)(r_EBX & 0x1eu);
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
  /* SHL EAX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* SAR ESI,0x1 */
  r_ESI = SAR32(r_ESI, 0x1u);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JMP 0x00407182 */
  goto L_407182;
L_407122: ; /* MOV EDX,dword ptr [0x0060c184] */
  r_EDX = M32(0x60c184u);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* AND EDX,ESI */
  r_EDX = (uint32_t)(r_EDX & r_ESI);
  /* MOV ESI,dword ptr [0x00612f74] */
  r_ESI = M32(0x612f74u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND ESI,EBX */
  r_ESI = (uint32_t)(r_ESI & r_EBX);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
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
  /* OR EDX,ESI */
  r_EDX = (uint32_t)(r_EDX | r_ESI);
  /* MOV ESI,dword ptr [0x0060c994] */
  r_ESI = M32(0x60c994u);
  /* AND ESI,EAX */
  r_ESI = (uint32_t)(r_ESI & r_EAX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,[0x0060bc00] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x60bc00u)) << 0));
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
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* OR EDX,ESI */
  r_EDX = (uint32_t)(r_EDX | r_ESI);
  /* OR EDX,EAX */
  r_EDX = (uint32_t)(r_EDX | r_EAX);
L_407182: ; /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND EDX,0xffff */
  r_EDX = (uint32_t)(r_EDX & 0xffffu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SAR ESI,0x1 */
  r_ESI = SAR32(r_ESI, 0x1u);
  /* ADD ESI,ECX */
  r_ESI = (uint32_t)(r_ESI + r_ECX);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESI + -0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4071c0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fe750(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD ESI,-0x8 */
  r_ESI = (uint32_t)(r_ESI + 0xfffffff8u);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EAX + EBX*0x1 + -0x8] */
  u7100_4 = (uint32_t)(0xfffffff8u + r_EAX);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4071eau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fe750(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JMP 0x004071f1 */
  goto L_4071f1;
L_4071ed: ; /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_4071f1: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00407229 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_407229;
  /* JMP dword ptr [EAX*0x4 + 0x4072c4] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4072c4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x407202u: goto L_407202; case 0x407206u: goto L_407206; case 0x407216u: goto L_407216; case 0x407229u: goto L_407229; case 0x407222u: goto L_407222; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_407202: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x00407278 */
  goto L_407278;
L_407206: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x00407278 */
  goto L_407278;
L_407216: ; /* MOV EDX,dword ptr [0x00612fe0] */
  r_EDX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x00407278 */
  goto L_407278;
L_407222: ; /* MOV EAX,0xf000 */
  r_EAX = 0xf000u;
  /* JMP 0x00407278 */
  goto L_407278;
L_407229: ; /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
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
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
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
L_407278: ; /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004feb40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40729eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4feb40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402d3d(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d3du);
  /* JMP 0x004c69f0 */
  {  PROF_EXIT(); f_4c69f0(cpu); return; }
}

void f_402d42(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d42u);
  /* JMP 0x00416590 */
  {  PROF_EXIT(); f_416590(cpu); return; }
}

void f_402d47(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d47u);
  /* JMP 0x004593b0 */
  {  PROF_EXIT(); f_4593b0(cpu); return; }
}

void f_402d4c(rt_cpu *cpu) {
  
  PROF_ENTER(0x402d4cu);
  /* JMP 0x0046f3b0 */
  {  PROF_EXIT(); f_46f3b0(cpu); return; }
}

void f_404c30(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u6600_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x404c30u);
  /* MOV EAX,[0x00584eb8] */
  r_EAX = M32(0x584eb8u);
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EDX,dword ptr [0x00584ebc] */
  r_EDX = M32(0x584ebcu);
  /* MOV dword ptr [ECX + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00584ec0] */
  r_EAX = M32(0x584ec0u);
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [0x00584ec4] */
  r_EDX = M32(0x584ec4u);
  /* MOV dword ptr [ECX + 0xc],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00584ec8] */
  r_EAX = M32(0x584ec8u);
  /* MOV dword ptr [ECX + 0x10],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [0x00584ecc] */
  r_EDX = M32(0x584eccu);
  /* MOV dword ptr [ECX + 0x14],EDX */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00584ed0] */
  r_EAX = M32(0x584ed0u);
  /* MOV dword ptr [ECX + 0x18],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404c70(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x404c70u);
  /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x00584ec0],EAX */
  W32(0x584ec0u, r_EAX);
  /* MOV EDX,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00584ec4],EDX */
  W32(0x584ec4u, r_EDX);
  /* MOV EAX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x00584ec8],EAX */
  W32(0x584ec8u, r_EAX);
  /* MOV EDX,dword ptr [ECX + 0x14] */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00584ecc],EDX */
  W32(0x584eccu, r_EDX);
  /* MOV EAX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x00584ed0],EAX */
  W32(0x584ed0u, r_EAX);
  /* MOV EDX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_ECX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ca6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404ca6(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x404ca6u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404cb0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18700_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0;
  PROF_ENTER(0x404cb0u);
  /* MOV EAX,[0x00584ed4] */
  r_EAX = M32(0x584ed4u);
  /* MOV EDX,dword ptr [0x005aff04] */
  r_EDX = M32(0x5aff04u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* SETL CL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404cc0(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_SF = 0; uint8_t u18700_1 = 0;
  PROF_ENTER(0x404cc0u);
  /* SETL CL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404cd0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18900_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x404cd0u);
  /* MOV EAX,[0x00584ed4] */
  r_EAX = M32(0x584ed4u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* SETGE CL */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18900_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404d40(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x404d40u);
  /* SUB ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP - 0x34u);
  /* MOV EAX,[0x00584eb8] */
  r_EAX = M32(0x584eb8u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV dword ptr [ESP + 0x8],EDI */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00404d62 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404d62;
  /* CMP EDI,dword ptr [0x00584ebc] */
  u63000_4 = M32(0x584ebcu);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0040506a */
  if (r_ZF) goto L_40506a;
L_404d62: ; /* MOV EDX,dword ptr [0x0060a6a8] */
  r_EDX = M32(0x60a6a8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* PUSH 0x640 */
  u84f00_4 = 0x640u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x0060a6a8],EDX */
  W32(0x60a6a8u, r_EDX);
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JZ 0x00404d87 */
  if (r_ZF) goto L_404d87;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x59faae */
  r_ECX = 0x59faaeu;
  /* JMP 0x00404d8e */
  goto L_404d8e;
L_404d87: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x59fa9c */
  r_ECX = 0x59fa9cu;
L_404d8e: ; /* CALL 0x004ee0c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404d93u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ee0c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC dword ptr [0x0061305c] */
  W32(0x61305cu, (uint32_t)(M32(0x61305cu) + 0x1u));
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CALL 0x004e8070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404da4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8070(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP ESI,dword ptr [0x00584eb8] */
  u63000_4 = M32(0x584eb8u);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00404eff */
  if (r_ZF) goto L_404eff;
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* MOV dword ptr [0x00584eb8],ESI */
  W32(0x584eb8u, r_ESI);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00404dcd */
  if (r_ZF) goto L_404dcd;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404dcdu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_404dcd: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],ESI */
  W32(0x5aff0cu, r_ESI);
  /* JZ 0x00404de8 */
  if (r_ZF) goto L_404de8;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404de8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_404de8: ; /* CMP dword ptr [0x00584eb8],ESI */
  u62400_4 = M32(0x584eb8u);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [0x005aff08],ESI */
  W32(0x5aff08u, r_ESI);
  /* MOV dword ptr [0x005afef8],ESI */
  W32(0x5afef8u, r_ESI);
  /* MOV dword ptr [0x005aff00],ESI */
  W32(0x5aff00u, r_ESI);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00404e06 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404e06;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x00404e08 */
  goto L_404e08;
L_404e06: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_404e08: ; /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x2710 */
  u84f00_4 = 0x2710u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x6e */
  u84b00_4 = 0x6eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404e1au);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8520(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EAX,0x625 */
  r_EAX = 0x625u;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x18],0x62 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0x62u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x20],0x164 */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = 0x164u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x28],0x263 */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = 0x263u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x2c],EAX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x30],0x365 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = 0x365u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x34],EAX */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x38],0x464 */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = 0x464u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x3c],EAX */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x40],0x566 */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = 0x566u;
  W32(u7600_4, ua300_4);
  /* MOV ESI,0x2742 */
  r_ESI = 0x2742u;
  /* LEA EBP,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EBP = u7600_4;
L_404e72: ; /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00404e81 */
  if (r_ZF) goto L_404e81;
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00404e86 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_404e86;
L_404e81: ; /* MOV ECX,0x1 */
  r_ECX = 0x1u;
L_404e86: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SUB EAX,0x273b */
  r_EAX = (uint32_t)(r_EAX - 0x273bu);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB EDX,ECX */
  r_EDX = (uint32_t)(r_EDX - r_ECX);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* LEA EDX,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EBX,[EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EBX = u6c00_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x73 */
  u84b00_4 = 0x73u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404eb5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESI + 0xa] */
  u6600_4 = (uint32_t)(r_ESI + 0xau);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x73 */
  u84b00_4 = 0x73u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ec8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x401a9b */
  u84f00_4 = 0x401a9bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ee0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD EBP,0x8 */
  r_EBP = (uint32_t)(r_EBP + 0x8u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* LEA EDX,[ESI + 0xffffd8be] */
  u6800_4 = (uint32_t)(r_ESI + 0xffffd8beu);
  r_EDX = u6800_4;
  /* CMP EDX,0x6 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00404e72 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_404e72;
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [0x00584ebc],0xffffffff */
  W32(0x584ebcu, 0xffffffffu);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_404eff: ; /* CMP EDI,dword ptr [0x00584ebc] */
  u63000_4 = M32(0x584ebcu);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00404f98 */
  if (r_ZF) goto L_404f98;
  /* CALL 0x004e8d40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404f10u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8d40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CALL 0x004e9040 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404f1bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e9040(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00584eb8] */
  r_EAX = M32(0x584eb8u);
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [0x00584ebc],EDI */
  W32(0x584ebcu, r_EDI);
  /* MOV dword ptr [0x00584ec0],0xffffffff */
  W32(0x584ec0u, 0xffffffffu);
  /* JNZ 0x00404f3d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f3d;
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f3d: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f4b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f4b;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f4b: ; /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f5b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f5b;
  /* ADD EDI,0x6 */
  r_EDI = (uint32_t)(r_EDI + 0x6u);
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f5b: ; /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f6b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f6b;
  /* ADD EDI,0x9 */
  r_EDI = (uint32_t)(r_EDI + 0x9u);
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f6b: ; /* CMP EAX,0x5 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f77 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f77;
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOV dword ptr [0x00584ed0],EDI */
  W32(0x584ed0u, r_EDI);
L_404f77: ; /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5207 */
  u84f00_4 = 0x5207u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2774 */
  u84f00_4 = 0x2774u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404f8eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4e82e0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [0x005afefc],0x0 */
  W32(0x5afefcu, 0x0u);
L_404f98: ; /* MOV EAX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0040504b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40504b;
  /* MOV ECX,dword ptr [0x00584ed4] */
  r_ECX = M32(0x584ed4u);
  /* LEA EAX,[ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_EAX = u6600_4;
  /* LEA EDX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDX = u6600_4;
  /* CMP EDX,0x14 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV [0x005aff04],EAX */
  W32(0x5aff04u, r_EAX);
  /* JLE 0x00404fde */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_404fde;
  /* PUSH 0x214 */
  u84f00_4 = 0x214u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5afccc */
  u84f00_4 = 0x5afcccu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5afcb0 */
  u84f00_4 = 0x5afcb0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404fceu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54d7c0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005aff04] */
  r_EAX = M32(0x5aff04u);
  /* MOV ECX,dword ptr [0x00584ed4] */
  r_ECX = M32(0x584ed4u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
L_404fde: ; /* MOV EDX,dword ptr [0x00584ebc] */
  r_EDX = M32(0x584ebcu);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV [0x005aff04],EAX */
  W32(0x5aff04u, r_EAX);
  /* LEA EAX,[ECX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV dword ptr [0x00584ed4],ECX */
  W32(0x584ed4u, r_ECX);
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* MOV dword ptr [EAX + 0x5afcb0],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb0u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [0x00584ec0] */
  r_ECX = M32(0x584ec0u);
  /* MOV dword ptr [EAX + 0x5afcb4],EDX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb4u);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* MOV EDX,dword ptr [0x00584ec4] */
  r_EDX = M32(0x584ec4u);
  /* MOV dword ptr [EAX + 0x5afcb8],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb8u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [0x00584ec8] */
  r_ECX = M32(0x584ec8u);
  /* MOV dword ptr [EAX + 0x5afcbc],EDX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcbcu);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* MOV EDX,dword ptr [0x00584ecc] */
  r_EDX = M32(0x584eccu);
  /* MOV dword ptr [EAX + 0x5afcc0],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc0u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [0x00584ed0] */
  r_ECX = M32(0x584ed0u);
  /* MOV dword ptr [EAX + 0x5afcc4],EDX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc4u);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [EAX + 0x5afcc8],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc8u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
L_40504b: ; /* MOV ECX,dword ptr [0x0061305c] */
  r_ECX = M32(0x61305cu);
  /* MOV EAX,[0x0060a6a8] */
  r_EAX = M32(0x60a6a8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV dword ptr [0x0061305c],ECX */
  W32(0x61305cu, r_ECX);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV [0x0060a6a8],EAX */
  W32(0x60a6a8u, r_EAX);
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40506au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_40506a: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP + 0x34u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_404e00(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x404e00u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00404e06 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404e06;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x00404e08 */
  goto L_404e08;
L_404e06: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_404e08: ; /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x2710 */
  u84f00_4 = 0x2710u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x6e */
  u84b00_4 = 0x6eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404e1au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EAX,0x625 */
  r_EAX = 0x625u;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x18],0x62 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0x62u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x20],0x164 */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = 0x164u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x28],0x263 */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = 0x263u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x2c],EAX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x30],0x365 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = 0x365u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x34],EAX */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x38],0x464 */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = 0x464u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x3c],EAX */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x40],0x566 */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = 0x566u;
  W32(u7600_4, ua300_4);
  /* MOV ESI,0x2742 */
  r_ESI = 0x2742u;
  /* LEA EBP,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EBP = u7600_4;
L_404e72: ; /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00404e81 */
  if (r_ZF) goto L_404e81;
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00404e86 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_404e86;
L_404e81: ; /* MOV ECX,0x1 */
  r_ECX = 0x1u;
L_404e86: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SUB EAX,0x273b */
  r_EAX = (uint32_t)(r_EAX - 0x273bu);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* IDIV ECX */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB EDX,ECX */
  r_EDX = (uint32_t)(r_EDX - r_ECX);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* LEA EDX,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EBX,[EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EBX = u6c00_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x73 */
  u84b00_4 = 0x73u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404eb5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESI + 0xa] */
  u6600_4 = (uint32_t)(r_ESI + 0xau);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x73 */
  u84b00_4 = 0x73u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ec8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x401a9b */
  u84f00_4 = 0x401a9bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ee0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD EBP,0x8 */
  r_EBP = (uint32_t)(r_EBP + 0x8u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* LEA EDX,[ESI + 0xffffd8be] */
  u6800_4 = (uint32_t)(r_ESI + 0xffffd8beu);
  r_EDX = u6800_4;
  /* CMP EDX,0x6 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00404e72 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_404e72;
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [0x00584ebc],0xffffffff */
  W32(0x584ebcu, 0xffffffffu);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* CMP EDI,dword ptr [0x00584ebc] */
  u63000_4 = M32(0x584ebcu);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00404f98 */
  if (r_ZF) goto L_404f98;
  /* CALL 0x004e8d40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404f10u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8d40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CALL 0x004e9040 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404f1bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e9040(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00584eb8] */
  r_EAX = M32(0x584eb8u);
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [0x00584ebc],EDI */
  W32(0x584ebcu, r_EDI);
  /* MOV dword ptr [0x00584ec0],0xffffffff */
  W32(0x584ec0u, 0xffffffffu);
  /* JNZ 0x00404f3d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f3d;
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f3d: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f4b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f4b;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f4b: ; /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f5b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f5b;
  /* ADD EDI,0x6 */
  r_EDI = (uint32_t)(r_EDI + 0x6u);
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f5b: ; /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f6b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f6b;
  /* ADD EDI,0x9 */
  r_EDI = (uint32_t)(r_EDI + 0x9u);
  /* MOV dword ptr [0x00584ec0],EDI */
  W32(0x584ec0u, r_EDI);
  /* JMP 0x00404f77 */
  goto L_404f77;
L_404f6b: ; /* CMP EAX,0x5 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00404f77 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_404f77;
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOV dword ptr [0x00584ed0],EDI */
  W32(0x584ed0u, r_EDI);
L_404f77: ; /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5207 */
  u84f00_4 = 0x5207u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2774 */
  u84f00_4 = 0x2774u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404f8eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4e82e0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [0x005afefc],0x0 */
  W32(0x5afefcu, 0x0u);
L_404f98: ; /* MOV EAX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0040504b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40504b;
  /* MOV ECX,dword ptr [0x00584ed4] */
  r_ECX = M32(0x584ed4u);
  /* LEA EAX,[ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  r_EAX = u6600_4;
  /* LEA EDX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDX = u6600_4;
  /* CMP EDX,0x14 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV [0x005aff04],EAX */
  W32(0x5aff04u, r_EAX);
  /* JLE 0x00404fde */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_404fde;
  /* PUSH 0x214 */
  u84f00_4 = 0x214u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5afccc */
  u84f00_4 = 0x5afcccu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5afcb0 */
  u84f00_4 = 0x5afcb0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404fceu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54d7c0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005aff04] */
  r_EAX = M32(0x5aff04u);
  /* MOV ECX,dword ptr [0x00584ed4] */
  r_ECX = M32(0x584ed4u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
L_404fde: ; /* MOV EDX,dword ptr [0x00584ebc] */
  r_EDX = M32(0x584ebcu);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV [0x005aff04],EAX */
  W32(0x5aff04u, r_EAX);
  /* LEA EAX,[ECX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV dword ptr [0x00584ed4],ECX */
  W32(0x584ed4u, r_ECX);
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* MOV dword ptr [EAX + 0x5afcb0],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb0u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [0x00584ec0] */
  r_ECX = M32(0x584ec0u);
  /* MOV dword ptr [EAX + 0x5afcb4],EDX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb4u);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* MOV EDX,dword ptr [0x00584ec4] */
  r_EDX = M32(0x584ec4u);
  /* MOV dword ptr [EAX + 0x5afcb8],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb8u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [0x00584ec8] */
  r_ECX = M32(0x584ec8u);
  /* MOV dword ptr [EAX + 0x5afcbc],EDX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcbcu);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* MOV EDX,dword ptr [0x00584ecc] */
  r_EDX = M32(0x584eccu);
  /* MOV dword ptr [EAX + 0x5afcc0],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc0u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
  /* MOV ECX,dword ptr [0x00584ed0] */
  r_ECX = M32(0x584ed0u);
  /* MOV dword ptr [EAX + 0x5afcc4],EDX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc4u);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [EAX + 0x5afcc8],ECX */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc8u);
  ua300_4 = r_ECX;
  W32(u6800_4, ua300_4);
L_40504b: ; /* MOV ECX,dword ptr [0x0061305c] */
  r_ECX = M32(0x61305cu);
  /* MOV EAX,[0x0060a6a8] */
  r_EAX = M32(0x60a6a8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV dword ptr [0x0061305c],ECX */
  W32(0x61305cu, r_ECX);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV [0x0060a6a8],EAX */
  W32(0x60a6a8u, r_EAX);
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40506au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP + 0x34u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_405080(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x405080u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* SUB EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX - 0x8u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0040566b */
  if (r_ZF) goto L_40566b;
  /* SUB EAX,0xc2 */
  r_EAX = (uint32_t)(r_EAX - 0xc2u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00405811 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405811;
  /* MOV EAX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* OR EBP,0xffffffff */
  r_EBP = (uint32_t)(r_EBP | 0xffffffffu);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004050fd */
  if (r_ZF) goto L_4050fd;
  /* MOV ECX,dword ptr [EAX + 0x5a] */
  u6600_4 = (uint32_t)(r_EAX + 0x5au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [0x005afee8] */
  u63000_4 = M32(0x5afee8u);
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x004050fd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4050fd;
  /* MOV AX,word ptr [EAX + 0x29] */
  u6600_4 = (uint32_t)(r_EAX + 0x29u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,DI */
  u62a00_2 = ((uint16_t)r_EDI);
  u62c00_2 = (uint16_t)(((uint16_t)r_EAX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* JZ 0x004050fd */
  if (r_ZF) goto L_4050fd;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* MOVSX EDX,AX */
  r_EDX = (uint32_t)(int32_t)(int16_t)((uint16_t)r_EAX);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0040191a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4050cau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40191a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004050fd */
  if (r_ZF) goto L_4050fd;
  /* CALL 0x0040272a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4050d3u);
  { cpu->ESP = r_ESP; f_40272a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004050fd */
  if (r_ZF) goto L_4050fd;
  /* MOV EAX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOVSX ECX,word ptr [EAX + 0x29] */
  u6600_4 = (uint32_t)(r_EAX + 0x29u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* CALL 0x00402bfd */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4050eau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402bfd(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x16 */
  r_ECX = 0x16u;
  /* CALL 0x00402329 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4050fdu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402329(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4050fd: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x2969 */
  r_OF = SBORROW32(r_EAX, 0x2969u);
  u60e00_4 = (uint32_t)(r_EAX - 0x2969u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x00405128 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405128;
  /* CMP EAX,0x29cb */
  r_OF = SBORROW32(r_EAX, 0x29cbu);
  u60e00_4 = (uint32_t)(r_EAX - 0x29cbu);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JG 0x00405128 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_405128;
  /* ADD EAX,0xffffd697 */
  r_EAX = (uint32_t)(r_EAX + 0xffffd697u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* MOV [0x00584ecc],EAX */
  W32(0x584eccu, r_EAX);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405128u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_405128: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x27a8 */
  r_OF = SBORROW32(r_EAX, 0x27a8u);
  u60e00_4 = (uint32_t)(r_EAX - 0x27a8u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JG 0x0040539c */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_40539c;
  /* JZ 0x00405383 */
  if (r_ZF) goto L_405383;
  /* LEA ECX,[EAX + 0xffffd8ef] */
  u6800_4 = (uint32_t)(r_EAX + 0xffffd8efu);
  r_ECX = u6800_4;
  /* CMP ECX,0x96 */
  u61500_4 = r_ECX;
  r_CF = (uint8_t)(u61500_4 < 0x96u);
  u61700_4 = (uint32_t)(u61500_4 - 0x96u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x00405811 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_405811;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + 0x405860] */
  u6800_4 = (uint32_t)(r_ECX + 0x405860u);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [EDX*0x4 + 0x40581c] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x40581cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4052beu: goto L_4052be; case 0x405811u: goto L_405811; case 0x4052a7u: goto L_4052a7; case 0x4051cdu: goto L_4051cd; case 0x4051e7u: goto L_4051e7; case 0x405219u: goto L_405219; case 0x405200u: goto L_405200; case 0x405232u: goto L_405232; case 0x405179u: goto L_405179; case 0x40515du: goto L_40515d; case 0x4051b1u: goto L_4051b1; case 0x405196u: goto L_405196; case 0x40524bu: goto L_40524b; case 0x40556du: goto L_40556d; case 0x405261u: goto L_405261; case 0x405284u: goto L_405284; case 0x40559fu: goto L_40559f; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_40515d: ; /* MOV EAX,[0x00584ebc] */
  r_EAX = M32(0x584ebcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDX = u6600_4;
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405170u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405179: ; /* MOV ECX,dword ptr [0x00584ebc] */
  r_ECX = M32(0x584ebcu);
  /* LEA EDX,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_EDX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40518du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405196: ; /* MOV EDX,dword ptr [0x00584ebc] */
  r_EDX = M32(0x584ebcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4051a8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4051b1: ; /* MOV EAX,[0x00584ebc] */
  r_EAX = M32(0x584ebcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_EDX = u6600_4;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4051c4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4051cd: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EAX + 0xffffd88b] */
  u6800_4 = (uint32_t)(r_EAX + 0xffffd88bu);
  r_EDX = u6800_4;
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4051deu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4051e7: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0xb */
  r_EDX = 0xbu;
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4051f7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405200: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0xa */
  r_EDX = 0xau;
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405210u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405219: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0xc */
  r_EDX = 0xcu;
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405229u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405232: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x9 */
  r_EDX = 0x9u;
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405242u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40524b: ; /* MOV EDX,0x2 */
  r_EDX = 0x2u;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405258u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405261: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* MOV dword ptr [0x00584ecc],0x8 */
  W32(0x584eccu, 0x8u);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40527bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405284: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* MOV dword ptr [0x00584ecc],0x5 */
  W32(0x584eccu, 0x5u);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40529eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4052a7: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* LEA ECX,[EAX + 0xffffd8b5] */
  u6800_4 = (uint32_t)(r_EAX + 0xffffd8b5u);
  r_ECX = u6800_4;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4052b5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4052be: ; /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040537d */
  if (r_ZF) goto L_40537d;
  /* CALL 0x004e7d80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4052d1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7d80(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x005afee8] */
  r_ESI = M32(0x5afee8u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004052ef */
  if (r_ZF) goto L_4052ef;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8be0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4052e2u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8be0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4052efu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4052ef: ; /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405300u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afef0] */
  r_ECX = M32(0x5afef0u);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40530bu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005afeec],EDI */
  W32(0x5afeecu, r_EDI);
  /* JZ 0x00405326 */
  if (r_ZF) goto L_405326;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405326u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_405326: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],EDI */
  W32(0x5aff0cu, r_EDI);
  /* JZ 0x00405341 */
  if (r_ZF) goto L_405341;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405341u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_405341: ; /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005aff08],EDI */
  W32(0x5aff08u, r_EDI);
  /* MOV dword ptr [0x005afef8],EDI */
  W32(0x5afef8u, r_EDI);
  /* MOV dword ptr [0x005aff00],EDI */
  W32(0x5aff00u, r_EDI);
  /* CALL 0x00402cca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40535du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402cca(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_40535d: ; /* CMP dword ptr [0x005e6318],EDI */
  u62400_4 = M32(0x5e6318u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [0x00584eb8],EBP */
  W32(0x584eb8u, r_EBP);
  /* MOV dword ptr [0x00584ebc],EBP */
  W32(0x584ebcu, r_EBP);
  /* JNZ 0x0040537d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40537d;
  /* MOV ECX,dword ptr [0x00584ed8] */
  r_ECX = M32(0x584ed8u);
  /* MOV dword ptr [0x005e6318],ECX */
  W32(0x5e6318u, r_ECX);
L_40537d: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405383: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x4 */
  r_EDX = 0x4u;
  /* MOV ECX,0x2 */
  r_ECX = 0x2u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405393u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40539c: ; /* CMP EAX,0x27e4 */
  r_OF = SBORROW32(r_EAX, 0x27e4u);
  u60e00_4 = (uint32_t)(r_EAX - 0x27e4u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JG 0x00405626 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_405626;
  /* CMP EAX,0x27d8 */
  r_OF = SBORROW32(r_EAX, 0x27d8u);
  u60e00_4 = (uint32_t)(r_EAX - 0x27d8u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x004055e7 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4055e7;
  /* LEA ECX,[EAX + 0xffffd84f] */
  u6800_4 = (uint32_t)(r_EAX + 0xffffd84fu);
  r_ECX = u6800_4;
  /* CMP ECX,0x1f */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00405811 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_405811;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + 0x40592c] */
  u6800_4 = (uint32_t)(r_ECX + 0x40592cu);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [EDX*0x4 + 0x4058f8] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x4058f8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4055b8u: goto L_4055b8; case 0x40556du: goto L_40556d; case 0x405554u: goto L_405554; case 0x4055ceu: goto L_4055ce; case 0x405811u: goto L_405811; case 0x40559fu: goto L_40559f; case 0x405531u: goto L_405531; case 0x4054efu: goto L_4054ef; case 0x405586u: goto L_405586; case 0x405508u: goto L_405508; case 0x405477u: goto L_405477; case 0x4053d0u: goto L_4053d0; case 0x4053e7u: goto L_4053e7; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4053d0: ; /* MOV EAX,[0x00584ed4] */
  r_EAX = M32(0x584ed4u);
  /* LEA ECX,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_ECX = u6600_4;
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00405811 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405811;
  /* MOV EAX,[0x005aff04] */
  r_EAX = M32(0x5aff04u);
  /* JMP 0x00405405 */
  goto L_405405;
L_4053e7: ; /* MOV EDX,dword ptr [0x00584ed4] */
  r_EDX = M32(0x584ed4u);
  /* MOV EAX,[0x005aff04] */
  r_EAX = M32(0x5aff04u);
  /* LEA ECX,[EDX + 0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0x1u);
  r_ECX = u6600_4;
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00405811 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_405811;
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00405811 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405811;
L_405405: ; /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00405811 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_405811;
  /* LEA EAX,[ECX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [EAX + 0x5afcbc] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcbcu);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00584ed4],ECX */
  W32(0x584ed4u, r_ECX);
  /* MOV ECX,dword ptr [EAX + 0x5afcb8] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb8u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x00584ec0],ECX */
  W32(0x584ec0u, r_ECX);
  /* MOV ECX,dword ptr [EAX + 0x5afcc0] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc0u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x00584ec4],EDX */
  W32(0x584ec4u, r_EDX);
  /* MOV EDX,dword ptr [EAX + 0x5afcc4] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc4u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00584ec8],ECX */
  W32(0x584ec8u, r_ECX);
  /* MOV ECX,dword ptr [EAX + 0x5afcc8] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcc8u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x00584ecc],EDX */
  W32(0x584eccu, r_EDX);
  /* MOV EDX,dword ptr [EAX + 0x5afcb4] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb4u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00584ed0],ECX */
  W32(0x584ed0u, r_ECX);
  /* MOV ECX,dword ptr [EAX + 0x5afcb0] */
  u6800_4 = (uint32_t)(r_EAX + 0x5afcb0u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40546eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405477: ; /* MOV EAX,[0x00584ec0] */
  r_EAX = M32(0x584ec0u);
  /* CMP EAX,0x12 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x12u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0040549b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40549b;
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5 */
  r_EDX = 0x5u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405492u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40549b: ; /* CMP EAX,0x15 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x15u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004054ba */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4054ba;
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0xb */
  r_EDX = 0xbu;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4054b1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4054ba: ; /* CMP EAX,0x13 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x13u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x004054d9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4054d9;
  /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* MOV EDX,0x9 */
  r_EDX = 0x9u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4054d0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4054d9: ; /* MOV ECX,dword ptr [0x00584eb8] */
  r_ECX = M32(0x584eb8u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4054e6u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4054ef: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1e */
  r_EDX = 0x1eu;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4054ffu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405508: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CMP EAX,0x27c5 */
  u60e00_4 = (uint32_t)(r_EAX - 0x27c5u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* SETZ DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* MOV dword ptr [0x00584ec8],EDX */
  W32(0x584ec8u, r_EDX);
  /* MOV EDX,0xa */
  r_EDX = 0xau;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405528u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405531: ; /* ADD EAX,0xffffd845 */
  r_EAX = (uint32_t)(r_EAX + 0xffffd845u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x14 */
  r_EDX = 0x14u;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* MOV [0x00584ec4],EAX */
  W32(0x584ec4u, r_EAX);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40554bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405554: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x2 */
  r_ECX = 0x2u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405564u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40556d: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x3 */
  r_EDX = 0x3u;
  /* MOV ECX,0x2 */
  r_ECX = 0x2u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40557du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405586: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405596u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40559f: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x2 */
  r_EDX = 0x2u;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4055afu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4055b8: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4055c5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4055ce: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4055deu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4055e7: ; /* MOV ECX,dword ptr [0x00584ec0] */
  r_ECX = M32(0x584ec0u);
  /* LEA EDX,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EDX,[EDX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA ECX,[ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EDX,[EAX + EAX*0x8 + 0xfffe9968] */
  u7a00_4 = (uint32_t)(0xfffe9968u + r_EAX);
  u7b00_4 = (uint32_t)(r_EAX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDX = u7d00_4;
  /* SHL EDX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* LEA EAX,[EDX + ECX*0x4 + 0x582ba4] */
  u7a00_4 = (uint32_t)(0x582ba4u + r_EDX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EDX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* SETZ CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CALL 0x004e8070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40561du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8070(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405626: ; /* SUB EAX,0x2904 */
  r_EAX = (uint32_t)(r_EAX - 0x2904u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0040564f */
  if (r_ZF) goto L_40564f;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00405811 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405811;
  /* MOV EDX,dword ptr [0x00584ebc] */
  r_EDX = M32(0x584ebcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405646u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40564f: ; /* MOV EAX,[0x00584ebc] */
  r_EAX = M32(0x584ebcu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_EDX = u6600_4;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405662u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40566b: ; /* MOV ESI,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,0xd */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xdu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00405729 */
  if (r_ZF) goto L_405729;
  /* CMP ESI,0x1b */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00405811 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405811;
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040537d */
  if (r_ZF) goto L_40537d;
  /* CALL 0x004e7d80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405695u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7d80(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x005afee8] */
  r_ESI = M32(0x5afee8u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004056b3 */
  if (r_ZF) goto L_4056b3;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8be0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056a6u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8be0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056b3u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4056b3: ; /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056c4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afef0] */
  r_ECX = M32(0x5afef0u);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056cfu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005afeec],EDI */
  W32(0x5afeecu, r_EDI);
  /* JZ 0x004056ea */
  if (r_ZF) goto L_4056ea;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056eau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4056ea: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],EDI */
  W32(0x5aff0cu, r_EDI);
  /* JZ 0x00405705 */
  if (r_ZF) goto L_405705;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405705u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_405705: ; /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005aff08],EDI */
  W32(0x5aff08u, r_EDI);
  /* MOV dword ptr [0x005afef8],EDI */
  W32(0x5afef8u, r_EDI);
  /* MOV dword ptr [0x005aff00],EDI */
  W32(0x5aff00u, r_EDI);
  /* CALL 0x00402cca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405721u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402cca(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* OR EBP,0xffffffff */
  r_EBP = (uint32_t)(r_EBP | 0xffffffffu);
  /* JMP 0x0040535d */
  goto L_40535d;
L_405729: ; /* MOV EDX,dword ptr [0x00584eb8] */
  r_EDX = M32(0x584eb8u);
  /* LEA ECX,[EDX + 0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0x1u);
  r_ECX = u6600_4;
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00405808 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405808;
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040537d */
  if (r_ZF) goto L_40537d;
  /* CALL 0x004e7d80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405750u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7d80(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x005afee8] */
  r_ESI = M32(0x5afee8u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040576e */
  if (r_ZF) goto L_40576e;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8be0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405761u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8be0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40576eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_40576e: ; /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40577fu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afef0] */
  r_ECX = M32(0x5afef0u);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40578au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005afeec],EDI */
  W32(0x5afeecu, r_EDI);
  /* JZ 0x004057a5 */
  if (r_ZF) goto L_4057a5;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4057a5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4057a5: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],EDI */
  W32(0x5aff0cu, r_EDI);
  /* JZ 0x004057c0 */
  if (r_ZF) goto L_4057c0;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4057c0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4057c0: ; /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005aff08],EDI */
  W32(0x5aff08u, r_EDI);
  /* MOV dword ptr [0x005afef8],EDI */
  W32(0x5afef8u, r_EDI);
  /* MOV dword ptr [0x005aff00],EDI */
  W32(0x5aff00u, r_EDI);
  /* CALL 0x00402cca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4057dcu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402cca(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005e6318] */
  r_EAX = M32(0x5e6318u);
  /* OR EBP,0xffffffff */
  r_EBP = (uint32_t)(r_EBP | 0xffffffffu);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x00584eb8],EBP */
  W32(0x584eb8u, r_EBP);
  /* MOV dword ptr [0x00584ebc],EBP */
  W32(0x584ebcu, r_EBP);
  /* JNZ 0x0040537d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40537d;
  /* MOV EAX,[0x00584ed8] */
  r_EAX = M32(0x584ed8u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV [0x005e6318],EAX */
  W32(0x5e6318u, r_EAX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405808: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405811u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_405811: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_405680(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x405680u);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040537d */
  if (r_ZF) goto L_40537d;
  /* CALL 0x004e7d80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405695u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4e7d80(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x005afee8] */
  r_ESI = M32(0x5afee8u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004056b3 */
  if (r_ZF) goto L_4056b3;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8be0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056a6u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8be0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056b3u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4056b3: ; /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056c4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afef0] */
  r_ECX = M32(0x5afef0u);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056cfu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005afeec],EDI */
  W32(0x5afeecu, r_EDI);
  /* JZ 0x004056ea */
  if (r_ZF) goto L_4056ea;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4056eau);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4056ea: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],EDI */
  W32(0x5aff0cu, r_EDI);
  /* JZ 0x00405705 */
  if (r_ZF) goto L_405705;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405705u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_405705: ; /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005aff08],EDI */
  W32(0x5aff08u, r_EDI);
  /* MOV dword ptr [0x005afef8],EDI */
  W32(0x5afef8u, r_EDI);
  /* MOV dword ptr [0x005aff00],EDI */
  W32(0x5aff00u, r_EDI);
  /* CALL 0x00402cca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405721u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402cca(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* OR EBP,0xffffffff */
  r_EBP = (uint32_t)(r_EBP | 0xffffffffu);
  /* JMP 0x0040535d */
  goto L_40535d;
L_40535d: ; /* CMP dword ptr [0x005e6318],EDI */
  u62400_4 = M32(0x5e6318u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [0x00584eb8],EBP */
  W32(0x584eb8u, r_EBP);
  /* MOV dword ptr [0x00584ebc],EBP */
  W32(0x584ebcu, r_EBP);
  /* JNZ 0x0040537d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40537d;
  /* MOV ECX,dword ptr [0x00584ed8] */
  r_ECX = M32(0x584ed8u);
  /* MOV dword ptr [0x005e6318],ECX */
  W32(0x5e6318u, r_ECX);
L_40537d: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_405950(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x405950u);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5207 */
  u84f00_4 = 0x5207u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2774 */
  u84f00_4 = 0x2774u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405967u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e82e0(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [0x005afefc],0x0 */
  W32(0x5afefcu, 0x0u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_405980(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x405980u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CALL 0x00402996 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405988u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402996(cpu); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CMP EAX,0xc9 */
  u60e00_4 = (uint32_t)(r_EAX - 0xc9u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x004059bc */
  if (r_ZF) goto L_4059bc;
  /* SUB EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX - 0x8u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004059c3 */
  if (r_ZF) goto L_4059c3;
  /* SUB EAX,0xc2 */
  r_EAX = (uint32_t)(r_EAX - 0xc2u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004059ad */
  if (r_ZF) goto L_4059ad;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x004059d0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4059d0;
  /* CMP dword ptr [ESI + 0x4],0x2711 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x2711u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x004059b6 */
  if (r_ZF) goto L_4059b6;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4059ad: ; /* CMP dword ptr [ESI + 0x4],0x2792 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x2792u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x004059d0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4059d0;
L_4059b6: ; /* MOV dword ptr [ESI],0xc9 */
  ua300_4 = 0xc9u;
  W32(r_ESI, ua300_4);
L_4059bc: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4059c3: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0xd */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xdu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004059b6 */
  if (r_ZF) goto L_4059b6;
  /* CMP EAX,0x1b */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004059b6 */
  if (r_ZF) goto L_4059b6;
L_4059d0: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4059e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x4059e0u);
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004059f8 */
  if (r_ZF) goto L_4059f8;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4059f8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4059f8: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],ESI */
  W32(0x5aff0cu, r_ESI);
  /* JZ 0x00405a13 */
  if (r_ZF) goto L_405a13;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405a13u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_405a13: ; /* MOV dword ptr [0x005aff08],ESI */
  W32(0x5aff08u, r_ESI);
  /* MOV dword ptr [0x005afef8],ESI */
  W32(0x5afef8u, r_ESI);
  /* MOV dword ptr [0x005aff00],ESI */
  W32(0x5aff00u, r_ESI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_405a30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0; double ub8700_10 = 0;
  PROF_ENTER(0x405a30u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* AND ESP,0xfffffff8 */
  r_ESP = (uint32_t)(r_ESP & 0xfffffff8u);
  /* SUB ESP,0x38 */
  r_ESP = (uint32_t)(r_ESP - 0x38u);
  /* MOV EAX,[0x00613b98] */
  r_EAX = M32(0x613b98u);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5aff1c */
  r_EDX = 0x5aff1cu;
  /* MOV ECX,0x30d40 */
  r_ECX = 0x30d40u;
  /* MOV [0x005afc9c],EAX */
  W32(0x5afc9cu, r_EAX);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405a58u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005f21ac] */
  r_EDX = M32(0x5f21acu);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV [0x005aff0c],EAX */
  W32(0x5aff0cu, r_EAX);
  /* MOV dword ptr [0x005afee4],ECX */
  W32(0x5afee4u, r_ECX);
  /* MOV EBP,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_EBP = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JLE 0x00405d7b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_405d7b;
  /* MOV EDI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_405a80: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00405a93 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405a93;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004f3990 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405a91u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3990(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x00405a9b */
  goto L_405a9b;
L_405a93: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004f3a90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405a9bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3a90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_405a9b: ; /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405aa5u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00405ac2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405ac2;
  /* CMP byte ptr [ESI + 0x348],0xff */
  u6800_4 = (uint32_t)(r_ESI + 0x348u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xffu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* JMP 0x00405b69 */
  goto L_405b69;
L_405ac2: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00405af0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405af0;
  /* CMP EAX,0x8 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00405af0 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_405af0;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ad2u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401587 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ae3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401587(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
L_405af0: ; /* CMP EAX,0xf */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xfu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00405b20 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405b20;
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00405b20 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_405b20;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b00u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* MOV EDX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* TEST byte ptr [EAX + 0x2d],0x20 */
  u6600_4 = (uint32_t)(r_EAX + 0x2du);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x20u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
L_405b20: ; /* CMP EAX,0x9 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00405b69 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405b69;
  /* CMP EAX,0xe */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xeu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xeu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00405b69 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_405b69;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b30u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401587 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b41u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401587(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b4fu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x31 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x31u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b5fu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x22 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x22u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
L_405b69: ; /* CMP byte ptr [ESI + 0x23b],0x2 */
  u6800_4 = (uint32_t)(r_ESI + 0x23bu);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402abd */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b7du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402abd(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00405b91 */
  if (r_ZF) goto L_405b91;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405b87u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x2c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00405d64 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405d64;
L_405b91: ; /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
  /* CMP EAX,0x8 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00405bf9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405bf9;
  /* MOV AL,byte ptr [ESI + 0x27a] */
  u6800_4 = (uint32_t)(r_ESI + 0x27au);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00405d64 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405d64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405bafu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x24 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x24u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV AL,byte ptr [ESI + 0x36a] */
  u6800_4 = (uint32_t)(r_ESI + 0x36au);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00405d64 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405d64;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405bcdu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x23 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x23u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* CMP byte ptr [ESI + 0x233],0xd */
  u6800_4 = (uint32_t)(r_ESI + 0x233u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  r_CF = (uint8_t)(u60f00_1 < 0xdu);
  /* JC 0x00405d64 */
  if (r_CF) goto L_405d64;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405beau);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x22 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x22u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00405d64 */
  if (r_ZF) goto L_405d64;
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
L_405bf9: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00405cff */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_405cff;
  /* JMP dword ptr [EAX*0x4 + 0x4064b8] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4064b8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x405c0bu: goto L_405c0b; case 0x405c1eu: goto L_405c1e; case 0x405c38u: goto L_405c38; case 0x405c66u: goto L_405c66; case 0x405c7cu: goto L_405c7c; case 0x405c86u: goto L_405c86; case 0x405c90u: goto L_405c90; case 0x405c97u: goto L_405c97; case 0x405c51u: goto L_405c51; case 0x405cb3u: goto L_405cb3; case 0x405cc7u: goto L_405cc7; case 0x405cd7u: goto L_405cd7; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_405c0b: ; /* MOVSX EAX,byte ptr [ESI + 0x348] */
  u6800_4 = (uint32_t)(r_ESI + 0x348u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV ECX,0x64 */
  r_ECX = 0x64u;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c1e: ; /* PUSH 0x24 */
  u84b00_4 = 0x24u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405c27u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405c2cu);
  { cpu->ESP = r_ESP; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,0x64 */
  r_ECX = 0x64u;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c38: ; /* PUSH 0x1e */
  u84b00_4 = 0x1eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405c41u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSUBR float ptr [0x0057c000] */
  ub8700_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (ub8700_10 - r_ST0);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405c4cu);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x00405cfd */
  goto L_405cfd;
L_405c51: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402018 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405c5au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402018(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,0x64 */
  r_ECX = 0x64u;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c66: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405c6cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,AX */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c7c: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x23c] */
  u6800_4 = (uint32_t)(r_ESI + 0x23cu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c86: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x233] */
  u6800_4 = (uint32_t)(r_ESI + 0x233u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c90: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP 0x00405cff */
  goto L_405cff;
L_405c97: ; /* MOV AL,byte ptr [ESI + 0x236] */
  u6800_4 = (uint32_t)(r_ESI + 0x236u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [ECX + 0x118] */
  u6800_4 = (uint32_t)(r_ECX + 0x118u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [ESP + 0x18],AL */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* JMP 0x00405cf1 */
  goto L_405cf1;
L_405cb3: ; /* ADD EAX,-0x9 */
  r_EAX = (uint32_t)(r_EAX + 0xfffffff7u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004012fd */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405cbeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4012fd(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,0x4 */
  r_ECX = 0x4u;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* JMP 0x00405cff */
  goto L_405cff;
L_405cc7: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040137f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405cceu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40137f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,0x64 */
  r_ECX = 0x64u;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* JMP 0x00405cff */
  goto L_405cff;
L_405cd7: ; /* MOV AL,byte ptr [ESI + 0x236] */
  u6800_4 = (uint32_t)(r_ESI + 0x236u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV ECX,dword ptr [ECX + 0x118] */
  u6800_4 = (uint32_t)(r_ECX + 0x118u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [ESP + 0x1c],AL */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* MOV EDX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
L_405cf1: ; /* AND EDX,0xff */
  r_EDX = (uint32_t)(r_EDX & 0xffu);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401ed8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405cfdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401ed8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_405cfd: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
L_405cff: ; /* MOV EAX,[0x005afee4] */
  r_EAX = M32(0x5afee4u);
  /* MOV EDX,dword ptr [0x005aff0c] */
  r_EDX = M32(0x5aff0cu);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV dword ptr [EDX + EAX*0x8],ECX */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  ua300_4 = r_ECX;
  W32(u6c00_4, ua300_4);
  /* MOV EAX,[0x005afee4] */
  r_EAX = M32(0x5afee4u);
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV dword ptr [ECX + EAX*0x8 + 0x4],EDI */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EDI;
  W32(u7400_4, ua300_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402a1d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405d29u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402a1d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005afee4] */
  r_ECX = M32(0x5afee4u);
  /* LEA EDX,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* MOV byte ptr [ECX + EDX*0x8 + 0x8],AL */
  u7100_4 = (uint32_t)(0x8u + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7400_4, ua100_1);
  /* PUSH 0x1e */
  u84b00_4 = 0x1eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040202c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405d45u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40202c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005afee4] */
  r_EAX = M32(0x5afee4u);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA ECX,[ECX + EAX*0x8 + 0x9] */
  u7100_4 = (uint32_t)(0x9u + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* CALL 0x004f00f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405d5eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f00f0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* INC dword ptr [0x005afee4] */
  W32(0x5afee4u, (uint32_t)(M32(0x5afee4u) + 0x1u));
L_405d64: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x00405a80 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405a80;
  /* MOV ECX,dword ptr [0x005afee4] */
  r_ECX = M32(0x5afee4u);
L_405d7b: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x00405ded */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_405ded;
L_405d81: ; /* LEA EAX,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_EAX = u6600_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x00405de8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_405de8;
  /* LEA EDX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* SHL EDX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_405d94: ; /* MOV EAX,[0x005aff0c] */
  r_EAX = M32(0x5aff0cu);
  /* MOV ECX,dword ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV ESI,dword ptr [EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* LEA EBP,[EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  r_EBP = u6600_4;
  /* JGE 0x00405dd4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_405dd4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* LEA EDI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDI = u7600_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* MOV ESI,EBP */
  r_ESI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV EAX,[0x005aff0c] */
  r_EAX = M32(0x5aff0cu);
  /* LEA EDI,[EDX + EAX*0x1 + -0x28] */
  u7100_4 = (uint32_t)(0xffffffd8u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* LEA ESI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ESI = u7600_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
L_405dd4: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EDX,0x28 */
  r_EDX = (uint32_t)(r_EDX - 0x28u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00405d94 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405d94;
  /* MOV ECX,dword ptr [0x005afee4] */
  r_ECX = M32(0x5afee4u);
L_405de8: ; /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00405d81 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405d81;
L_405ded: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV EBX,0x1 */
  r_EBX = 0x1u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff20 */
  r_EDX = 0x5aff20u;
  /* MOV ECX,0x1b58 */
  r_ECX = 0x1b58u;
  /* MOV dword ptr [0x005afc98],EBX */
  W32(0x5afc98u, r_EBX);
  /* MOV dword ptr [0x005afee0],ESI */
  W32(0x5afee0u, r_ESI);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e10u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV [0x005aff08],EAX */
  W32(0x5aff08u, r_EAX);
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004064ad */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4064ad;
  /* JMP dword ptr [EAX*0x4 + 0x4064fc] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4064fcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x405e2au: goto L_405e2a; case 0x405f5du: goto L_405f5d; case 0x406072u: goto L_406072; case 0x40613du: goto L_40613d; case 0x40619au: goto L_40619a; case 0x4061e8u: goto L_4061e8; case 0x40630fu: goto L_40630f; case 0x406377u: goto L_406377; case 0x405ff7u: goto L_405ff7; case 0x4063d1u: goto L_4063d1; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_405e2a: ; /* PUSH ESI */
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
  /* MOV ECX,0x839 */
  r_ECX = 0x839u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e3cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e49u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x1f],0x28 */
  u6600_4 = (uint32_t)(r_ECX + 0x1fu);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83a */
  r_ECX = 0x83au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e68u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e77u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x2d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x2du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83b */
  r_ECX = 0x83bu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e96u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ea5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x32 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x32u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83c */
  r_ECX = 0x83cu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ec4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ed3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x37 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x37u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83d */
  r_ECX = 0x83du;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ef5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f07u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ECX + 0xab],0x3c */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3cu;
  W32(u6800_4, ua300_4);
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
  /* MOV ECX,0x83e */
  r_ECX = 0x83eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f29u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0xaf] */
  u6800_4 = (uint32_t)(r_EAX + 0xafu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f3bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xce],0x64 */
  u6800_4 = (uint32_t)(r_ECX + 0xceu);
  ua300_4 = 0x64u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x6 */
  W32(0x5afee0u, 0x6u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405f5d: ; /* PUSH ESI */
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
  /* MOV ECX,0x83f */
  r_ECX = 0x83fu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f6fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f7cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x840 */
  r_ECX = 0x840u;
  /* MOV dword ptr [EDX + 0x1f],0x28 */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f9bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405faau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x841 */
  r_ECX = 0x841u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405fc9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405fd8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0x65],0x64 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x64u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x3 */
  W32(0x5afee0u, 0x3u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405ff7: ; /* MOV EBP,0x64 */
  r_EBP = 0x64u;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_406002: ; /* FILD dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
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
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406028u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x246 */
  r_ECX = 0x246u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406033u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406042u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ESI + ECX*0x1 + 0x1f],EDI */
  u7100_4 = (uint32_t)(0x1fu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EDI;
  W32(u7400_4, ua300_4);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* DEC EBP */
  r_EBP = (uint32_t)(r_EBP - 0x1u);
  /* ADD ESI,0x23 */
  r_ESI = (uint32_t)(r_ESI + 0x23u);
  /* CMP EBP,-0x1 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0xffffffffu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* JG 0x00406002 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_406002;
  /* MOV dword ptr [0x005afee0],0x65 */
  W32(0x5afee0u, 0x65u);
  /* MOV dword ptr [0x005afc98],EBX */
  W32(0x5afc98u, r_EBX);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_406072: ; /* PUSH ESI */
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
  /* MOV ECX,0x842 */
  r_ECX = 0x842u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406084u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406091u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x843 */
  r_ECX = 0x843u;
  /* MOV dword ptr [EDX + 0x1f],0x14 */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0x14u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060b0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060bfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x28 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x844 */
  r_ECX = 0x844u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060deu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x845 */
  r_ECX = 0x845u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40610cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40611bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x50 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x50u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x846 */
  r_ECX = 0x846u;
  /* JMP 0x004062d6 */
  goto L_4062d6;
L_40613d: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_40613f: ; /* PUSH 0x0 */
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
  /* MOV ECX,0xe */
  r_ECX = 0xeu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406159u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406168u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ESI + ECX*0x1 + 0x1f],EDI */
  u7100_4 = (uint32_t)(0x1fu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EDI;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x23 */
  r_ESI = (uint32_t)(r_ESI + 0x23u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP ESI,0x762 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x762u);
  u61700_4 = (uint32_t)(u61500_4 - 0x762u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x0040613f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_40613f;
  /* MOV dword ptr [0x005afee0],0x36 */
  W32(0x5afee0u, 0x36u);
  /* MOV dword ptr [0x005afc98],0x0 */
  W32(0x5afc98u, 0x0u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40619a: ; /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV ESI,0x5982b0 */
  r_ESI = 0x5982b0u;
L_4061a3: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061aau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061bau);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* MOV dword ptr [EDI + ECX*0x1 + 0x1f],EBP */
  u7100_4 = (uint32_t)(0x1fu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBP;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x23 */
  r_EDI = (uint32_t)(r_EDI + 0x23u);
  /* CMP ESI,0x5982bc */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x5982bcu);
  u61700_4 = (uint32_t)(u61500_4 - 0x5982bcu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004061a3 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4061a3;
  /* MOV dword ptr [0x005afee0],0x3 */
  W32(0x5afee0u, 0x3u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4061e8: ; /* PUSH ESI */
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
  /* MOV ECX,0x847 */
  r_ECX = 0x847u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061fau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406207u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x402a0000 */
  u84f00_4 = 0x402a0000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EDX + 0x1f],0xc */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40622fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x848 */
  r_ECX = 0x848u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40623au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406249u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x1d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x1du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x849 */
  r_ECX = 0x849u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406268u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406277u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x31 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x31u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84a */
  r_ECX = 0x84au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406296u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062a5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ECX + 0x88],0x40 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x40u;
  W32(u6800_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH 0x40504000 */
  u84f00_4 = 0x40504000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062d0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84b */
  r_ECX = 0x84bu;
L_4062d6: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062dbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xab],0x3e7 */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3e7u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x5 */
  W32(0x5afee0u, 0x5u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40630f: ; /* PUSH ESI */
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
  /* MOV ECX,0x84c */
  r_ECX = 0x84cu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406321u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40632eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x84d */
  r_ECX = 0x84du;
  /* MOV dword ptr [EDX + 0x1f],ESI */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406349u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406358u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0x42],0x3e7 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x3e7u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x2 */
  W32(0x5afee0u, 0x2u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_406377: ; /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV ESI,0x589fc4 */
  r_ESI = 0x589fc4u;
L_406380: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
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
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406397u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EDI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063a6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [EDI + ECX*0x1 + 0x1f],EBP */
  u7100_4 = (uint32_t)(0x1fu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBP;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x23 */
  r_EDI = (uint32_t)(r_EDI + 0x23u);
  /* CMP ESI,0x589ffc */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x589ffcu);
  u61700_4 = (uint32_t)(u61500_4 - 0x589ffcu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00406380 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_406380;
  /* MOV dword ptr [0x005afee0],0xe */
  W32(0x5afee0u, 0xeu);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4063d1: ; /* MOV ECX,dword ptr [0x00598304] */
  r_ECX = M32(0x598304u);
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
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063e3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063eeu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063fbu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV dword ptr [EDX + 0x1f],EBX */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x00598300] */
  r_ECX = M32(0x598300u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406416u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406421u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406430u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x2 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x005982fc] */
  r_ECX = M32(0x5982fcu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40644fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40645au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406469u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84f */
  r_ECX = 0x84fu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406488u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406497u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EAX,0x4 */
  r_EAX = 0x4u;
  /* MOV dword ptr [ECX + 0x88],EAX */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOV [0x005afee0],EAX */
  W32(0x5afee0u, r_EAX);
L_4064ad: ; /* POP EDI */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_405daa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x405daau);
L_405daa: ; /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* LEA EDI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDI = u7600_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* MOV ESI,EBP */
  r_ESI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV EAX,[0x005aff0c] */
  r_EAX = M32(0x5aff0cu);
  /* LEA EDI,[EDX + EAX*0x1 + -0x28] */
  u7100_4 = (uint32_t)(0xffffffd8u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* LEA ESI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ESI = u7600_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
L_405dd4: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EDX,0x28 */
  r_EDX = (uint32_t)(r_EDX - 0x28u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x00405d94 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_405d94;
  /* MOV ECX,dword ptr [0x005afee4] */
  r_ECX = M32(0x5afee4u);
L_405de8: ; /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EBX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00405d81 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_405d81;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV EBX,0x1 */
  r_EBX = 0x1u;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff20 */
  r_EDX = 0x5aff20u;
  /* MOV ECX,0x1b58 */
  r_ECX = 0x1b58u;
  /* MOV dword ptr [0x005afc98],EBX */
  W32(0x5afc98u, r_EBX);
  /* MOV dword ptr [0x005afee0],ESI */
  W32(0x5afee0u, r_ESI);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e10u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV [0x005aff08],EAX */
  W32(0x5aff08u, r_EAX);
  /* MOV EAX,[0x00584ecc] */
  r_EAX = M32(0x584eccu);
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004064ad */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4064ad;
  /* JMP dword ptr [EAX*0x4 + 0x4064fc] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4064fcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x405e2au: goto L_405e2a; case 0x405f5du: goto L_405f5d; case 0x406072u: goto L_406072; case 0x40613du: goto L_40613d; case 0x40619au: goto L_40619a; case 0x4061e8u: goto L_4061e8; case 0x40630fu: goto L_40630f; case 0x406377u: goto L_406377; case 0x405ff7u: goto L_405ff7; case 0x4063d1u: goto L_4063d1; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_405e2a: ; /* PUSH ESI */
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
  /* MOV ECX,0x839 */
  r_ECX = 0x839u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e3cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e49u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x1f],0x28 */
  u6600_4 = (uint32_t)(r_ECX + 0x1fu);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83a */
  r_ECX = 0x83au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e68u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e77u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x2d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x2du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83b */
  r_ECX = 0x83bu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405e96u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ea5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x32 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x32u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83c */
  r_ECX = 0x83cu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ec4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ed3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x37 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x37u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x83d */
  r_ECX = 0x83du;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405ef5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f07u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ECX + 0xab],0x3c */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3cu;
  W32(u6800_4, ua300_4);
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
  /* MOV ECX,0x83e */
  r_ECX = 0x83eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f29u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0xaf] */
  u6800_4 = (uint32_t)(r_EAX + 0xafu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f3bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xce],0x64 */
  u6800_4 = (uint32_t)(r_ECX + 0xceu);
  ua300_4 = 0x64u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x6 */
  W32(0x5afee0u, 0x6u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405f5d: ; /* PUSH ESI */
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
  /* MOV ECX,0x83f */
  r_ECX = 0x83fu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f6fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f7cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x840 */
  r_ECX = 0x840u;
  /* MOV dword ptr [EDX + 0x1f],0x28 */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405f9bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405faau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x841 */
  r_ECX = 0x841u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405fc9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x405fd8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0x65],0x64 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x64u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x3 */
  W32(0x5afee0u, 0x3u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405ff7: ; /* MOV EBP,0x64 */
  r_EBP = 0x64u;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
L_406002: ; /* FILD dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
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
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406028u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x246 */
  r_ECX = 0x246u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406033u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406042u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ESI + ECX*0x1 + 0x1f],EDI */
  u7100_4 = (uint32_t)(0x1fu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EDI;
  W32(u7400_4, ua300_4);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* DEC EBP */
  r_EBP = (uint32_t)(r_EBP - 0x1u);
  /* ADD ESI,0x23 */
  r_ESI = (uint32_t)(r_ESI + 0x23u);
  /* CMP EBP,-0x1 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0xffffffffu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x14],EBP */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* JG 0x00406002 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_406002;
  /* MOV dword ptr [0x005afee0],0x65 */
  W32(0x5afee0u, 0x65u);
  /* MOV dword ptr [0x005afc98],EBX */
  W32(0x5afc98u, r_EBX);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_406072: ; /* PUSH ESI */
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
  /* MOV ECX,0x842 */
  r_ECX = 0x842u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406084u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406091u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x843 */
  r_ECX = 0x843u;
  /* MOV dword ptr [EDX + 0x1f],0x14 */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0x14u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060b0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060bfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x28 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x28u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x844 */
  r_ECX = 0x844u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060deu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x845 */
  r_ECX = 0x845u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40610cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40611bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x50 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x50u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x846 */
  r_ECX = 0x846u;
  /* JMP 0x004062d6 */
  goto L_4062d6;
L_40613d: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_40613f: ; /* PUSH 0x0 */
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
  /* MOV ECX,0xe */
  r_ECX = 0xeu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406159u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406168u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ESI + ECX*0x1 + 0x1f],EDI */
  u7100_4 = (uint32_t)(0x1fu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EDI;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x23 */
  r_ESI = (uint32_t)(r_ESI + 0x23u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP ESI,0x762 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x762u);
  u61700_4 = (uint32_t)(u61500_4 - 0x762u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x0040613f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_40613f;
  /* MOV dword ptr [0x005afee0],0x36 */
  W32(0x5afee0u, 0x36u);
  /* MOV dword ptr [0x005afc98],0x0 */
  W32(0x5afc98u, 0x0u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40619a: ; /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV ESI,0x5982b0 */
  r_ESI = 0x5982b0u;
L_4061a3: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061aau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061bau);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* MOV dword ptr [EDI + ECX*0x1 + 0x1f],EBP */
  u7100_4 = (uint32_t)(0x1fu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBP;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x23 */
  r_EDI = (uint32_t)(r_EDI + 0x23u);
  /* CMP ESI,0x5982bc */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x5982bcu);
  u61700_4 = (uint32_t)(u61500_4 - 0x5982bcu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004061a3 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4061a3;
  /* MOV dword ptr [0x005afee0],0x3 */
  W32(0x5afee0u, 0x3u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4061e8: ; /* PUSH ESI */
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
  /* MOV ECX,0x847 */
  r_ECX = 0x847u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4061fau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406207u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x402a0000 */
  u84f00_4 = 0x402a0000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EDX + 0x1f],0xc */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40622fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x848 */
  r_ECX = 0x848u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40623au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406249u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x1d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x1du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x849 */
  r_ECX = 0x849u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406268u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406277u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x31 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x31u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84a */
  r_ECX = 0x84au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406296u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062a5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ECX + 0x88],0x40 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x40u;
  W32(u6800_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH 0x40504000 */
  u84f00_4 = 0x40504000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062d0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84b */
  r_ECX = 0x84bu;
L_4062d6: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062dbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xab],0x3e7 */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3e7u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x5 */
  W32(0x5afee0u, 0x5u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_40630f: ; /* PUSH ESI */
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
  /* MOV ECX,0x84c */
  r_ECX = 0x84cu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406321u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40632eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV ECX,0x84d */
  r_ECX = 0x84du;
  /* MOV dword ptr [EDX + 0x1f],ESI */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406349u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406358u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0x42],0x3e7 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x3e7u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x2 */
  W32(0x5afee0u, 0x2u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_406377: ; /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV ESI,0x589fc4 */
  r_ESI = 0x589fc4u;
L_406380: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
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
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406397u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EDI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063a6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [EDI + ECX*0x1 + 0x1f],EBP */
  u7100_4 = (uint32_t)(0x1fu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBP;
  W32(u7400_4, ua300_4);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x23 */
  r_EDI = (uint32_t)(r_EDI + 0x23u);
  /* CMP ESI,0x589ffc */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x589ffcu);
  u61700_4 = (uint32_t)(u61500_4 - 0x589ffcu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00406380 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_406380;
  /* MOV dword ptr [0x005afee0],0xe */
  W32(0x5afee0u, 0xeu);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4063d1: ; /* MOV ECX,dword ptr [0x00598304] */
  r_ECX = M32(0x598304u);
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
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063e3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063eeu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4063fbu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* MOV dword ptr [EDX + 0x1f],EBX */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x00598300] */
  r_ECX = M32(0x598300u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406416u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406421u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406430u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x2 */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x2u;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [0x005982fc] */
  r_ECX = M32(0x5982fcu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40644fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84e */
  r_ECX = 0x84eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40645au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406469u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84f */
  r_ECX = 0x84fu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406488u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406497u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV EAX,0x4 */
  r_EAX = 0x4u;
  /* MOV dword ptr [ECX + 0x88],EAX */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* MOV [0x005afee0],EAX */
  W32(0x5afee0u, r_EAX);
L_4064ad: ; /* POP EDI */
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_405d81: ; /* LEA EAX,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_EAX = u6600_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x00405de8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_405de8;
  /* LEA EDX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* SHL EDX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_405d94: ; /* MOV EAX,[0x005aff0c] */
  r_EAX = M32(0x5aff0cu);
  /* MOV ECX,dword ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV ESI,dword ptr [EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* LEA EBP,[EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  r_EBP = u6600_4;
  /* JGE 0x00405dd4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_405dd4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  goto L_405daa;
}

void f_4060e0(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4060e0u);
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4060edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x3c */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x3cu;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x845 */
  r_ECX = 0x845u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40610cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40611bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x88],0x50 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x50u;
  W32(u6800_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x846 */
  r_ECX = 0x846u;
  /* JMP 0x004062d6 */
  goto L_4062d6;
L_4062d6: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062dbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xab],0x3e7 */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3e7u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x5 */
  W32(0x5afee0u, 0x5u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_406200(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x406200u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406207u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x005aff08] */
  r_EDX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x402a0000 */
  u84f00_4 = 0x402a0000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [EDX + 0x1f],0xc */
  u6600_4 = (uint32_t)(r_EDX + 0x1fu);
  ua300_4 = 0xcu;
  W32(u6600_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40622fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x848 */
  r_ECX = 0x848u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40623au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x23] */
  u6600_4 = (uint32_t)(r_EAX + 0x23u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406249u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x42],0x1d */
  u6600_4 = (uint32_t)(r_ECX + 0x42u);
  ua300_4 = 0x1du;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x849 */
  r_ECX = 0x849u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406268u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406277u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* MOV dword ptr [ECX + 0x65],0x31 */
  u6600_4 = (uint32_t)(r_ECX + 0x65u);
  ua300_4 = 0x31u;
  W32(u6600_4, ua300_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84a */
  r_ECX = 0x84au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406296u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x69] */
  u6600_4 = (uint32_t)(r_EAX + 0x69u);
  r_ECX = u6600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062a5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ECX + 0x88],0x40 */
  u6800_4 = (uint32_t)(r_ECX + 0x88u);
  ua300_4 = 0x40u;
  W32(u6800_4, ua300_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* PUSH 0x40504000 */
  u84f00_4 = 0x40504000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062d0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x84b */
  r_ECX = 0x84bu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062dbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,[0x005aff08] */
  r_EAX = M32(0x5aff08u);
  /* LEA ECX,[EAX + 0x8c] */
  u6800_4 = (uint32_t)(r_EAX + 0x8cu);
  r_ECX = u6800_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4062edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* MOV dword ptr [ECX + 0xab],0x3e7 */
  u6800_4 = (uint32_t)(r_ECX + 0xabu);
  ua300_4 = 0x3e7u;
  W32(u6800_4, ua300_4);
  /* MOV dword ptr [0x005afee0],0x5 */
  W32(0x5afee0u, 0x5u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_406540(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x406540u);
  /* MOV EAX,[0x005afee8] */
  r_EAX = M32(0x5afee8u);
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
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
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JNZ 0x00406802 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_406802;
  /* MOV ECX,dword ptr [0x0061307c] */
  r_ECX = M32(0x61307cu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f8500 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406565u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f8500(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) + 0x1u));
  /* CALL 0x004f94a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406570u);
  { cpu->ESP = r_ESP; f_4f94a0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005e6318] */
  r_EAX = M32(0x5e6318u);
  /* OR EBX,0xffffffff */
  r_EBX = (uint32_t)(r_EBX | 0xffffffffu);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV [0x00584ed8],EAX */
  W32(0x584ed8u, r_EAX);
  /* MOV EAX,[0x00613b9c] */
  r_EAX = M32(0x613b9cu);
  /* MOV dword ptr [0x005e6318],EDI */
  W32(0x5e6318u, r_EDI);
  /* JNZ 0x00406594 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_406594;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
L_406594: ; /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* SUB ESI,EAX */
  r_ESI = (uint32_t)(r_ESI - r_EAX);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005afca4],ESI */
  W32(0x5afca4u, r_ESI);
  /* JG 0x004065ab */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4065ab;
  /* MOV dword ptr [0x005afca4],EBX */
  W32(0x5afca4u, r_EBX);
L_4065ab: ; /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005aff04],EDI */
  W32(0x5aff04u, r_EDI);
  /* MOV dword ptr [0x00584ed4],EBX */
  W32(0x584ed4u, r_EBX);
  /* CALL 0x0040204a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4065c1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40204a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [0x005aff10],EDI */
  u62400_4 = M32(0x5aff10u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x004065f8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4065f8;
  /* MOV dword ptr [0x005aff10],0x1 */
  W32(0x5aff10u, 0x1u);
  /* MOV EDX,0x582ba4 */
  r_EDX = 0x582ba4u;
L_4065d8: ; /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* MOV ECX,0xb */
  r_ECX = 0xbu;
L_4065df: ; /* MOV ESI,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
  /* ADD EAX,0x24 */
  r_EAX = (uint32_t)(r_EAX + 0x24u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x004065df */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4065df;
  /* ADD EDX,0x194 */
  r_EDX = (uint32_t)(r_EDX + 0x194u);
  /* CMP EDX,0x584e5c */
  u61500_4 = r_EDX;
  r_OF = SBORROW32(u61500_4, 0x584e5cu);
  u61700_4 = (uint32_t)(u61500_4 - 0x584e5cu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004065d8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4065d8;
L_4065f8: ; /* MOV ECX,0x17 */
  r_ECX = 0x17u;
  /* CALL 0x004ef7e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406602u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef7e0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV [0x005afeec],EAX */
  W32(0x5afeecu, r_EAX);
  /* CALL 0x004ef7e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406611u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef7e0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x584edc */
  r_EDX = 0x584edcu;
  /* LEA ECX,[ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  r_ECX = u7600_4;
  /* MOV [0x005afef0],EAX */
  W32(0x5afef0u, r_EAX);
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40662cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x69 */
  r_ECX = 0x69u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40663cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040665d */
  if (r_ZF) goto L_40665d;
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x8d */
  u84f00_4 = 0x8du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x2fd */
  u84f00_4 = 0x2fdu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004e87c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406656u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e87c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV [0x005afee8],EAX */
  W32(0x5afee8u, r_EAX);
  /* JMP 0x00406663 */
  goto L_406663;
L_40665d: ; /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
L_406663: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x640 */
  u84f00_4 = 0x640u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x59fa54 */
  r_ECX = 0x59fa54u;
  /* CALL 0x004ee0c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406678u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ee0c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x0061305c] */
  r_ECX = M32(0x61305cu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x402ccf */
  u84f00_4 = 0x402ccfu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH 0x2712 */
  u84f00_4 = 0x2712u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x0061305c],ECX */
  W32(0x61305cu, r_ECX);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4066a0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EBP,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004067b6 */
  if (r_ZF) goto L_4067b6;
  /* MOV EAX,[0x005afef4] */
  r_EAX = M32(0x5afef4u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* MOV [0x005afef4],EAX */
  W32(0x5afef4u, r_EAX);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4066c0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x0061305c] */
  r_ESI = M32(0x61305cu);
  /* MOV EDX,dword ptr [0x0060a6a8] */
  r_EDX = M32(0x60a6a8u);
  /* MOV ECX,dword ptr [0x0061307c] */
  r_ECX = M32(0x61307cu);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV dword ptr [0x0061305c],ESI */
  W32(0x61305cu, r_ESI);
  /* MOV dword ptr [0x0060a6a8],EDX */
  W32(0x60a6a8u, r_EDX);
  /* CALL 0x004f8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4066e5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x402473 */
  r_EDX = 0x402473u;
  /* CALL 0x004e5dd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4066fcu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5dd0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* DEC dword ptr [0x005afef4] */
  W32(0x5afef4u, (uint32_t)(M32(0x5afef4u) - 0x1u));
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CALL 0x004e7d80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40670du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e7d80(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x005afee8] */
  r_ESI = M32(0x5afee8u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0040672b */
  if (r_ZF) goto L_40672b;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8be0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40671eu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8be0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40672bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_40672b: ; /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40673cu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afef0] */
  r_ECX = M32(0x5afef0u);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406747u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005afeec],EDI */
  W32(0x5afeecu, r_EDI);
  /* CALL 0x00402cca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406757u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402cca(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x00584eb8],EBX */
  W32(0x584eb8u, r_EBX);
  /* MOV dword ptr [0x00584ebc],EBX */
  W32(0x584ebcu, r_EBX);
  /* JZ 0x00406778 */
  if (r_ZF) goto L_406778;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406778u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_406778: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],EDI */
  W32(0x5aff0cu, r_EDI);
  /* JZ 0x00406793 */
  if (r_ZF) goto L_406793;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406793u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_406793: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV dword ptr [0x005aff08],EDI */
  W32(0x5aff08u, r_EDI);
  /* MOV dword ptr [0x005afef8],EDI */
  W32(0x5afef8u, r_EDI);
  /* MOV dword ptr [0x005aff00],EDI */
  W32(0x5aff00u, r_EDI);
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4067acu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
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
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4067b6: ; /* MOV EDX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4067c4u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x3 */
  r_EDX = 0x3u;
  /* CALL 0x004e7d10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4067d7u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7d10(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x0061305c] */
  r_ECX = M32(0x61305cu);
  /* MOV EAX,[0x0060a6a8] */
  r_EAX = M32(0x60a6a8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV dword ptr [0x0061305c],ECX */
  W32(0x61305cu, r_ECX);
  /* MOV ECX,dword ptr [0x0061307c] */
  r_ECX = M32(0x61307cu);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV [0x0060a6a8],EAX */
  W32(0x60a6a8u, r_EAX);
  /* CALL 0x004f8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4067fau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406801u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_406802: ; /* POP EDI */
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
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_406810(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x406810u);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004068d3 */
  if (r_ZF) goto L_4068d3;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e7d80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406827u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4e7d80(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x005afee8] */
  r_ESI = M32(0x5afee8u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00406845 */
  if (r_ZF) goto L_406845;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8be0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406838u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8be0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406845u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_406845: ; /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* MOV dword ptr [0x005afee8],EDI */
  W32(0x5afee8u, r_EDI);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406856u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afef0] */
  r_ECX = M32(0x5afef0u);
  /* CALL 0x004ef2a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406861u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef2a0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005aff0c] */
  r_ECX = M32(0x5aff0cu);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005afeec],EDI */
  W32(0x5afeecu, r_EDI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x0040687d */
  if (r_ZF) goto L_40687d;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff14 */
  r_EDX = 0x5aff14u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40687du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_40687d: ; /* MOV ECX,dword ptr [0x005aff08] */
  r_ECX = M32(0x5aff08u);
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x005aff0c],EDI */
  W32(0x5aff0cu, r_EDI);
  /* JZ 0x00406898 */
  if (r_ZF) goto L_406898;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5aff18 */
  r_EDX = 0x5aff18u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x406898u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_406898: ; /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x005aff08],EDI */
  W32(0x5aff08u, r_EDI);
  /* MOV dword ptr [0x005afef8],EDI */
  W32(0x5afef8u, r_EDI);
  /* MOV dword ptr [0x005aff00],EDI */
  W32(0x5aff00u, r_EDI);
  /* CALL 0x00402cca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4068b4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402cca(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* MOV [0x00584eb8],EAX */
  W32(0x584eb8u, r_EAX);
  /* MOV [0x00584ebc],EAX */
  W32(0x584ebcu, r_EAX);
  /* CMP dword ptr [0x005e6318],EDI */
  u62400_4 = M32(0x5e6318u);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x004068d3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4068d3;
  /* MOV EAX,[0x00584ed8] */
  r_EAX = M32(0x584ed8u);
  /* MOV [0x005e6318],EAX */
  W32(0x5e6318u, r_EAX);
L_4068d3: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_407430(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u15d00_4 = 0; uint32_t u15e00_4 = 0; uint32_t u15f00_4 = 0; uint32_t u16000_4 = 0; uint16_t u16200_2 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint64_t u60000_8 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u98c00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x407430u);
  /* SUB ESP,0x130 */
  r_ESP = (uint32_t)(r_ESP - 0x130u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x158] */
  u7f00_4 = (uint32_t)(0x158u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x10],EBP */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JZ 0x00407520 */
  if (r_ZF) goto L_407520;
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e80a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40745du);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e80a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00407520 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407520;
  /* MOV ECX,0x12 */
  r_ECX = 0x12u;
  /* LEA EDI,[ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  r_EDI = u7600_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* STOSW ES:EDI */
  u15d00_4 = r_EDI;
  u15e00_4 = (uint32_t)(r_EDI + 0x2u);
  u15f00_4 = (uint32_t)r_DF;
  u16000_4 = (uint32_t)(0x4u * u15f00_4);
  r_EDI = (uint32_t)(u15e00_4 - u16000_4);
  u16200_2 = ((uint16_t)r_EAX);
  W16(u15d00_4, u16200_2);
  /* MOV EAX,[0x005afee8] */
  r_EAX = M32(0x5afee8u);
  /* MOV CX,SI */
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(((uint16_t)r_ESI)) << 0));
  /* SUB CX,word ptr [EAX + 0x11] */
  u6600_4 = (uint32_t)(r_EAX + 0x11u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_ECX) - u17100_2)) << 0));
  /* MOV word ptr [ESP + 0x33],CX */
  u7600_4 = (uint32_t)(0x33u + r_ESP);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u7600_4, ua200_2);
  /* SUB BP,word ptr [EAX + 0x15] */
  u6600_4 = (uint32_t)(r_EAX + 0x15u);
  u17100_2 = M16(u6600_4);
  r_EBP = (uint32_t)((r_EBP & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EBP) - u17100_2)) << 0));
  /* MOV EAX,0x3a */
  r_EAX = 0x3au;
  /* MOV ECX,0xc96 */
  r_ECX = 0xc96u;
  /* MOV word ptr [ESP + 0x37],AX */
  u7600_4 = (uint32_t)(0x37u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x39],AX */
  u7600_4 = (uint32_t)(0x39u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x2c],BX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua200_2 = ((uint16_t)r_EBX);
  W16(u7600_4, ua200_2);
  /* MOV dword ptr [ESP + 0x53],0x802 */
  u7600_4 = (uint32_t)(0x53u + r_ESP);
  ua300_4 = 0x802u;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [ESP + 0x47],0x55 */
  u7600_4 = (uint32_t)(0x47u + r_ESP);
  ua100_1 = 0x55u;
  W8(u7600_4, ua100_1);
  /* ADD EBP,0xe */
  r_EBP = (uint32_t)(r_EBP + 0xeu);
  /* MOV word ptr [ESP + 0x35],BP */
  u7600_4 = (uint32_t)(0x35u + r_ESP);
  ua200_2 = ((uint16_t)r_EBP);
  W16(u7600_4, ua200_2);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4074bau);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ea690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4074c5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0xa0 */
  r_ECX = 0xa0u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4074d6u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004074ea */
  if (r_ZF) goto L_4074ea;
  /* LEA EDX,[ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00502440 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4074e6u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_502440(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* JMP 0x004074ec */
  goto L_4074ec;
L_4074ea: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_4074ec: ; /* MOV ECX,dword ptr [ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa8 */
  r_EDX = 0x5affa8u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4074fcu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e8710 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407508u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8710(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x402d38 */
  u84f00_4 = 0x402d38u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407520u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_407520: ; /* MOV EBP,dword ptr [ESP + 0x144] */
  u7f00_4 = (uint32_t)(0x144u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBP = u17200_4;
  /* SUB EBP,0x55 */
  r_EBP = (uint32_t)(r_EBP - 0x55u);
  /* LEA ECX,[EBP + -0x1e] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe2u);
  r_ECX = u6600_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* MOV EDX,dword ptr [ESP + 0x170] */
  u7f00_4 = (uint32_t)(0x170u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* ADD ESI,0x55 */
  r_ESI = (uint32_t)(r_ESI + 0x55u);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* CMP EDX,0x1 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0040755f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40755f;
  /* ADD EAX,0xa */
  r_EAX = (uint32_t)(r_EAX + 0xau);
  /* LEA EDI,[ESI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EDI = u6c00_4;
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* LEA EBX,[EDI + -0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffffu);
  r_EBX = u6600_4;
  /* LEA EAX,[EDI + -0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0xfffffffeu);
  r_EAX = u6600_4;
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x28],EBX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JMP 0x00407586 */
  goto L_407586;
L_40755f: ; /* LEA EDI,[EAX + 0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xau);
  r_EDI = u6600_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* SAR EBX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EBX = SAR32(r_EBX, u99400_4);
  /* ADD EBX,EDI */
  r_EBX = (uint32_t)(r_EBX + r_EDI);
  /* MOV dword ptr [ESP + 0x18],EDI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* LEA EDI,[ESI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA ECX,[EBX + 0xa] */
  u6600_4 = (uint32_t)(r_EBX + 0xau);
  r_ECX = u6600_4;
  /* LEA EDX,[EDI + -0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffffu);
  r_EDX = u6600_4;
  /* MOV dword ptr [ESP + 0x1c],ECX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x28],EDX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_407586: ; /* MOV EAX,dword ptr [ESP + 0x16c] */
  u7f00_4 = (uint32_t)(0x16cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* JZ 0x004075ac */
  if (r_ZF) goto L_4075ac;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* SAR EAX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV dword ptr [ESP + 0x18],EDX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_4075ac: ; /* MOV EDX,dword ptr [ESP + 0x14c] */
  u7f00_4 = (uint32_t)(0x14cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004075b9 */
  if (r_ZF) goto L_4075b9;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
L_4075b9: ; /* MOV EAX,dword ptr [ESP + 0x15c] */
  u7f00_4 = (uint32_t)(0x15cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00407609 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407609;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EBP,dword ptr [ESP + 0x14c] */
  u7f00_4 = (uint32_t)(0x14cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBP = u17200_4;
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
  /* NEG EDX */
  r_CF = (uint8_t)(r_EDX != 0x0u);
  r_EDX = (uint32_t)(-r_EDX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SBB EDX,EDX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EDX - r_EDX);
  r_EDX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EDX,0xfffffffe */
  r_EDX = (uint32_t)(r_EDX & 0xfffffffeu);
  /* ADD EDX,0x2 */
  r_EDX = (uint32_t)(r_EDX + 0x2u);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x180] */
  u7f00_4 = (uint32_t)(0x180u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407607u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00407647 */
  goto L_407647;
L_407609: ; /* MOV EDX,dword ptr [ESP + 0x160] */
  u7f00_4 = (uint32_t)(0x160u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x148] */
  u7f00_4 = (uint32_t)(0x148u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBP = u17200_4;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [0x005afeec] */
  r_EDX = M32(0x5afeecu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x174] */
  u7f00_4 = (uint32_t)(0x174u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afee8] */
  r_ECX = M32(0x5afee8u);
  /* CALL 0x004e8d90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407647u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e8d90(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_407647: ; /* MOV EAX,dword ptr [ESP + 0x14c] */
  u7f00_4 = (uint32_t)(0x14cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00407811 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_407811;
  /* MOV EDI,dword ptr [ESP + 0x154] */
  u7f00_4 = (uint32_t)(0x154u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x7c] */
  u7600_4 = (uint32_t)(0x7cu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH 0x585658 */
  u84f00_4 = 0x585658u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40766du);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* MOV EBX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB ESI,EBX */
  r_ESI = (uint32_t)(r_ESI - r_EBX);
  /* LEA EAX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0xb0] */
  u7f00_4 = (uint32_t)(0xb0u + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4076b2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x168] */
  u7f00_4 = (uint32_t)(0x168u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004077a3 */
  if (r_ZF) goto L_4077a3;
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
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004077a3 */
  if (r_ZF) goto L_4077a3;
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00407717 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_407717;
  /* JMP dword ptr [EAX*0x4 + 0x407930] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x407930u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4076e2u: goto L_4076e2; case 0x4076ecu: goto L_4076ec; case 0x407701u: goto L_407701; case 0x407717u: goto L_407717; case 0x407710u: goto L_407710; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4076e2: ; /* MOV EAX,0x2104 */
  r_EAX = 0x2104u;
  /* JMP 0x0040777a */
  goto L_40777a;
L_4076ec: ; /* MOV EAX,[0x005a0f8c] */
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
  /* ADD EAX,0x1084 */
  r_EAX = (uint32_t)(r_EAX + 0x1084u);
  /* JMP 0x0040777a */
  goto L_40777a;
L_407701: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x1084] */
  u6800_4 = (uint32_t)(r_EAX + 0x1084u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0040777a */
  goto L_40777a;
L_407710: ; /* MOV EAX,0xf222 */
  r_EAX = 0xf222u;
  /* JMP 0x0040777a */
  goto L_40777a;
L_407717: ; /* MOV EAX,[0x0060c184] */
  r_EAX = M32(0x60c184u);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EDX,dword ptr [0x00612f74] */
  r_EDX = M32(0x612f74u);
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX & 0x4u);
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
  /* AND EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX & 0x4u);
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
L_40777a: ; /* PUSH 0x0 */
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
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x6 */
  u84b00_4 = 0x6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD ESI,-0x13 */
  r_ESI = (uint32_t)(r_ESI + 0xffffffedu);
  /* LEA ECX,[EAX + EBP*0x1 + -0x2] */
  u7100_4 = (uint32_t)(0xfffffffeu + r_EAX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EBX + 0x14] */
  u6600_4 = (uint32_t)(r_EBX + 0x14u);
  r_EDX = u6600_4;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4077a3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fe750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4077a3: ; /* CMP dword ptr [ESP + 0x170],0x2 */
  u7f00_4 = (uint32_t)(0x170u + r_ESP);
  u17200_4 = M32(u7f00_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00407922 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407922;
  /* MOV EDX,dword ptr [ESP + 0x158] */
  u7f00_4 = (uint32_t)(0x158u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x7c] */
  u7600_4 = (uint32_t)(0x7cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH 0x585660 */
  u84f00_4 = 0x585660u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4077c8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV ESI,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0xb0] */
  u7f00_4 = (uint32_t)(0xb0u + r_ESP);
  r_EAX = u7f00_4;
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
  W32(r_ESP, 0x40780fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x00407819 */
  goto L_407819;
L_407811: ; /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
L_407819: ; /* CMP dword ptr [ESP + 0x170],0x2 */
  u7f00_4 = (uint32_t)(0x170u + r_ESP);
  u17200_4 = M32(u7f00_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00407922 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_407922;
  /* MOV EAX,dword ptr [ESP + 0x168] */
  u7f00_4 = (uint32_t)(0x168u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00407922 */
  if (r_ZF) goto L_407922;
  /* MOV EDI,dword ptr [ESP + 0x158] */
  u7f00_4 = (uint32_t)(0x158u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDI = u17200_4;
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
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x00407922 */
  if (r_ZF) goto L_407922;
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00407894 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_407894;
  /* JMP dword ptr [EAX*0x4 + 0x407950] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x407950u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x40785eu: goto L_40785e; case 0x407868u: goto L_407868; case 0x40787du: goto L_40787d; case 0x407894u: goto L_407894; case 0x40788du: goto L_40788d; default: cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_40785e: ; /* MOV EAX,0x2104 */
  r_EAX = 0x2104u;
  /* JMP 0x004078f7 */
  goto L_4078f7;
L_407868: ; /* MOV EAX,[0x005a0f8c] */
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
  /* ADD EAX,0x1084 */
  r_EAX = (uint32_t)(r_EAX + 0x1084u);
  /* JMP 0x004078f7 */
  goto L_4078f7;
L_40787d: ; /* MOV ECX,dword ptr [0x00612fe0] */
  r_ECX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [ECX + 0x1084] */
  u6800_4 = (uint32_t)(r_ECX + 0x1084u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004078f7 */
  goto L_4078f7;
L_40788d: ; /* MOV EAX,0xf222 */
  r_EAX = 0xf222u;
  /* JMP 0x004078f7 */
  goto L_4078f7;
L_407894: ; /* MOV EAX,[0x0060c184] */
  r_EAX = M32(0x60c184u);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EDX,dword ptr [0x00612f74] */
  r_EDX = M32(0x612f74u);
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX & 0x4u);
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
  /* AND EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX & 0x4u);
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
L_4078f7: ; /* PUSH 0x0 */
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
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESI,EBX */
  r_ESI = (uint32_t)(r_ESI - r_EBX);
  /* PUSH 0x6 */
  u84b00_4 = 0x6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESI,0x13 */
  r_ESI = (uint32_t)(r_ESI - 0x13u);
  /* LEA ECX,[EAX + EBP*0x1 + -0x2] */
  u7100_4 = (uint32_t)(0xfffffffeu + r_EAX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EBX + 0x14] */
  u6600_4 = (uint32_t)(r_EBX + 0x14u);
  r_EDX = u6600_4;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x407922u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fe750(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_407922: ; /* POP EDI */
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
  /* ADD ESP,0x130 */
  r_ESP = (uint32_t)(r_ESP + 0x130u);
  /* RET 0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_408000(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x408000u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x00402b03 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40800au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402b03(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x4c4 */
  r_ESP = (uint32_t)(r_ESP + 0x4c4u);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_408120(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x408120u);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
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
  /* LEA EDI,[EDX + 0xa] */
  u6600_4 = (uint32_t)(r_EDX + 0xau);
  r_EDI = u6600_4;
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD ECX,0xa */
  r_ECX = (uint32_t)(r_ECX + 0xau);
  /* LEA EBX,[EAX + -0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffd8u);
  r_EBX = u6600_4;
  /* LEA EBP,[EDX + -0x14] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffecu);
  r_EBP = u6600_4;
  /* MOV dword ptr [ESP + 0x18],ECX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_40813e: ; /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESI + 0x5a1028] */
  u6800_4 = (uint32_t)(r_ESI + 0x5a1028u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408174u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD float ptr [ESI + 0x60c11c] */
  u6800_4 = (uint32_t)(r_ESI + 0x60c11cu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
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
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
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
  /* MOV ECX,0x612398 */
  r_ECX = 0x612398u;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4081a1u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x58566c */
  r_EDX = 0x58566cu;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4081b1u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,dword ptr [0x005afeec] */
  r_ECX = M32(0x5afeecu);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4081e5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* ADD EDI,0x3c */
  r_EDI = (uint32_t)(r_EDI + 0x3cu);
  /* CMP ESI,0x44 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x44u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x44u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0040813e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_40813e;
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
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4083b0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint8_t u60a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua900_4 = 0; double ub1500_10 = 0;
  PROF_ENTER(0x4083b0u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CMP ESI,0x5 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x4],0x0 */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* JA 0x00408411 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_408411;
  /* JMP dword ptr [ESI*0x4 + 0x408514] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x408514u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4083c8u: goto L_4083c8; case 0x4083d3u: goto L_4083d3; case 0x4083deu: goto L_4083de; case 0x4083e9u: goto L_4083e9; case 0x4083f4u: goto L_4083f4; case 0x4083ffu: goto L_4083ff; default: cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4083c8: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5c */
  r_ECX = 0x5cu;
  /* JMP 0x00408408 */
  goto L_408408;
L_4083d3: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5d */
  r_ECX = 0x5du;
  /* JMP 0x00408408 */
  goto L_408408;
L_4083de: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5e */
  r_ECX = 0x5eu;
  /* JMP 0x00408408 */
  goto L_408408;
L_4083e9: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x5f */
  r_ECX = 0x5fu;
  /* JMP 0x00408408 */
  goto L_408408;
L_4083f4: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x58 */
  r_ECX = 0x58u;
  /* JMP 0x00408408 */
  goto L_408408;
L_4083ff: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x57 */
  r_ECX = 0x57u;
L_408408: ; /* CALL 0x00401be5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40840du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401be5(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP float ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
L_408411: ; /* MOV AL,[0x005f1d13] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x5f1d13u)) << 0));
  /* FLD float ptr [0x0057c014] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c014u)));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00408481 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_408481;
  /* CMP ESI,0x5 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0040850e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_40850e;
  /* JMP dword ptr [ESI*0x4 + 0x40852c] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x40852cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x408430u: goto L_408430; case 0x40843bu: goto L_40843b; case 0x408444u: goto L_408444; case 0x408453u: goto L_408453; case 0x408462u: goto L_408462; default: cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_408430: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* FADD ST0,ST0 */
  r_ST0 = (r_ST0 + r_ST0);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_40843b: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_408444: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c028] */
  ub1500_10 = (u2f(M32(0x57c028u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_408453: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c024] */
  ub1500_10 = (u2f(M32(0x57c024u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_408462: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c024] */
  ub1500_10 = (u2f(M32(0x57c024u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x408473u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_408481: ; /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004084b3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4084b3;
  /* CMP ESI,0x5 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0040850e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_40850e;
  /* JMP dword ptr [ESI*0x4 + 0x408544] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x408544u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x408495u: goto L_408495; case 0x408430u: goto L_408430; case 0x4084a4u: goto L_4084a4; case 0x408506u: goto L_408506; default: cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_408495: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c020] */
  ub1500_10 = (u2f(M32(0x57c020u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4084a4: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c01c] */
  ub1500_10 = (u2f(M32(0x57c01cu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4084b3: ; /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004084e5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4084e5;
  /* CMP ESI,0x5 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0040850e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_40850e;
  /* JMP dword ptr [ESI*0x4 + 0x40855c] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x40855cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x408506u: goto L_408506; case 0x4084c3u: goto L_4084c3; default: cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4084c3: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c024] */
  ub1500_10 = (u2f(M32(0x57c024u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4084d4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* MOV dword ptr [ESP + 0x4],ECX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_ECX;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4084e5: ; /* CMP AL,0x3 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x3u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0040850e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_40850e;
  /* CMP ESI,0x5 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0040850e */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_40850e;
  /* JMP dword ptr [ESI*0x4 + 0x408574] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x408574u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x408506u: goto L_408506; case 0x4084f5u: goto L_4084f5; default: cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4084f5: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* FLD float ptr [ESP] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ESP);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057c024] */
  ub1500_10 = (u2f(M32(0x57c024u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FADD ST0,ST0 */
  r_ST0 = (r_ST0 + r_ST0);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_408506: ; /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057c018] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c018u)));
L_40850e: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}
