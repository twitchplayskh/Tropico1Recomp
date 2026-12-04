#include "lifted.h"

void f_4ea5a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x4ea5a0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea5b0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u6600_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9a100_1 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4ea5b0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x10],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [ECX + 0x14],AL */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV CL,byte ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND AL,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x1u)) << 0));
  /* SHL AL,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_EAX), 0x1u)) << 0));
  /* AND CL,0xfd */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0xfdu)) << 0));
  /* OR AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_ECX))) << 0));
  /* MOV byte ptr [ESI + 0x8],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* AND AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x2u)) << 0));
  /* NEG AL */
  r_CF = (uint8_t)(((uint8_t)r_EAX) != 0x0u);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(-((uint8_t)r_EAX))) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOVSX ECX,DI */
  r_ECX = (uint32_t)(int32_t)(int16_t)((uint16_t)r_EDI);
  /* MOV word ptr [ESI + 0x4],DX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6600_4, ua200_2);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* ADD EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX + 0x2u);
  /* IMUL EAX,ECX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* MOVSX EDX,DX */
  r_EDX = (uint32_t)(int32_t)(int16_t)((uint16_t)r_EDX);
  /* IMUL EAX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x6130f4 */
  r_EDX = 0x6130f4u;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV word ptr [ESI + 0x6],DI */
  u6600_4 = (uint32_t)(r_ESI + 0x6u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6600_4, ua200_2);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea609u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ESI + 0x9],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x9u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea604(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4ea604u);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea609u);
  { cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ESI + 0x9],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x9u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea620(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ea620u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESI + 0x9] */
  u6600_4 = (uint32_t)(r_ESI + 0x9u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ea636 */
  if (r_ZF) goto L_4ea636;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x6130f8 */
  r_EDX = 0x6130f8u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea636u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ea636: ; /* MOV ECX,dword ptr [ESI + 0x11] */
  u6600_4 = (uint32_t)(r_ESI + 0x11u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x9],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x9u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x004ea64f */
  if (r_ZF) goto L_4ea64f;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* JMP 0x004f9360 */
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f9360(cpu); return; }
L_4ea64f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea650(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ea650u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ea66b */
  if (r_ZF) goto L_4ea66b;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x6130fc */
  r_EDX = 0x6130fcu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea665u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
L_4ea66b: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea670(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ea670u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ea68b */
  if (r_ZF) goto L_4ea68b;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x6130fc */
  r_EDX = 0x6130fcu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea685u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
L_4ea68b: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea690(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ea690u);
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
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* JZ 0x004ea6ae */
  if (r_ZF) goto L_4ea6ae;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613100 */
  r_EDX = 0x613100u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea6a8u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
L_4ea6ae: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ea6ee */
  if (r_ZF) goto L_4ea6ee;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613104 */
  r_EDX = 0x613104u;
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea6cau);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV dword ptr [ESI],EDX */
  ua300_4 = r_EDX;
  W32(r_ESI, ua300_4);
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
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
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
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_4ea6ee: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea700(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint64_t u60000_8 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x4ea700u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* SUB ESI,EDI */
  r_ESI = (uint32_t)(r_ESI - r_EDI);
  /* CMP ESI,0x7fff */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x7fffu);
  u61700_4 = (uint32_t)(u61500_4 - 0x7fffu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JLE 0x004ea73f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ea73f;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x7fff */
  r_EDX = 0x7fffu;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea700 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea71fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea700(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV EDX,0x7fff */
  r_EDX = 0x7fffu;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* SHL EBX,0xf */
  u9c000_4 = (uint32_t)(0xfu & 0x1fu);
  r_EBX = SHL32(r_EBX, u9c000_4);
  /* CALL 0x004ea700 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea730u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea700(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV ESI */
  u6ac00_8 = (uint64_t)r_ESI;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea73f: ; /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004ea768 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ea768;
  /* MOV EAX,[0x005a1014] */
  r_EAX = M32(0x5a1014u);
  /* IMUL EAX,EAX,0x41c64e6d */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6du;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EAX = (uint32_t)(u76a00_8);
  /* ADD EAX,0x3039 */
  r_EAX = (uint32_t)(r_EAX + 0x3039u);
  /* MOV [0x005a1014],EAX */
  W32(0x5a1014u, r_EAX);
  /* SAR EAX,0x10 */
  u99400_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* IDIV ESI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
L_4ea768: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea770(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4ea770u);
  /* MOV dword ptr [0x005a1014],ECX */
  W32(0x5a1014u, r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea780(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4ea780u);
  /* MOV EAX,[0x005a1014] */
  r_EAX = M32(0x5a1014u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea790(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint64_t u60000_8 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x4ea790u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* JGE 0x004ea7a7 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ea7a7;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea7a7: ; /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* SUB EBP,ESI */
  r_EBP = (uint32_t)(r_EBP - r_ESI);
  /* CMP EBP,0x7fff */
  u61500_4 = r_EBP;
  r_OF = SBORROW32(u61500_4, 0x7fffu);
  u61700_4 = (uint32_t)(u61500_4 - 0x7fffu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JLE 0x004ea7e8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ea7e8;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x7fff */
  u84f00_4 = 0x7fffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004ea790 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea7c2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea790(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* PUSH 0x7fff */
  u84f00_4 = 0x7fffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* LEA ECX,[EDI + 0x7] */
  u6600_4 = (uint32_t)(r_EDI + 0x7u);
  r_ECX = u6600_4;
  /* SHL EBX,0xf */
  u9c000_4 = (uint32_t)(0xfu & 0x1fu);
  r_EBX = SHL32(r_EBX, u9c000_4);
  /* CALL 0x004ea790 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea7d6u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea790(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR EAX,EBX */
  r_EAX = (uint32_t)(r_EAX | r_EBX);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV EBP */
  u6ac00_8 = (uint64_t)r_EBP;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea7e8: ; /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004ea809 */
  if (r_ZF) goto L_4ea809;
  /* IMUL EDI,EDI,0x3e39b193 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x3e39b193u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EDI = (uint32_t)(u76a00_8);
  /* MOV EAX,0x3039 */
  r_EAX = 0x3039u;
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* SAR EAX,0x10 */
  u99400_4 = (uint32_t)(0x10u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* IDIV EBP */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EBP;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
L_4ea809: ; /* POP EDI */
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea810(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint64_t u60000_8 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint64_t u6ac00_8 = 0; uint64_t u6ad00_8 = 0; uint64_t u6ae00_8 = 0; uint64_t u6af00_8 = 0; uint64_t u6b100_8 = 0; uint64_t u6b300_8 = 0; uint64_t u6b600_8 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x4ea810u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004ea864 */
  if (r_ZF) goto L_4ea864;
  /* JGE 0x004ea821 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ea821;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea821: ; /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* SUB EDI,EBX */
  r_EDI = (uint32_t)(r_EDI - r_EBX);
  /* CMP EDI,0x7fff */
  u61500_4 = r_EDI;
  r_OF = SBORROW32(u61500_4, 0x7fffu);
  u61700_4 = (uint32_t)(u61500_4 - 0x7fffu);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JLE 0x004ea857 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ea857;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e97b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea833u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e97b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* AND ESI,0x7fff */
  r_ESI = (uint32_t)(r_ESI & 0x7fffu);
  /* SHL ESI,0xf */
  u9c000_4 = (uint32_t)(0xfu & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* CALL 0x0054e97b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea843u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e97b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND EAX,0x7fff */
  r_EAX = (uint32_t)(r_EAX & 0x7fffu);
  /* OR EAX,ESI */
  r_EAX = (uint32_t)(r_EAX | r_ESI);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* DIV EDI */
  u6ac00_8 = (uint64_t)r_EDI;
  u6ad00_8 = (uint64_t)r_EDX;
  u6ae00_8 = SHL64(u6ad00_8, 0x20u);
  u6af00_8 = (uint64_t)r_EAX;
  u6b100_8 = (uint64_t)(u6ae00_8 | u6af00_8);
  u6b600_8 = (uint64_t)((uint64_t)u6b100_8 % (uint64_t)u6ac00_8);
  r_EDX = (uint32_t)(u6b600_8);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea857: ; /* CALL 0x0054e97b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea85cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e97b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* IDIV EDI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
L_4ea864: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ea8f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint8_t u4aa00_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c700_4 = 0; uint8_t u4c800_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d400_4 = 0; uint8_t u4d500_1 = 0; uint32_t u4d500_4 = 0; uint8_t u4d600_1 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint32_t u60e00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint32_t u7400_4 = 0; uint64_t u74100_8 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9a800_4 = 0; uint8_t u9a900_1 = 0; uint8_t u9b900_1 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua0300_4 = 0; uint8_t ua0400_1 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ea8f0u);
  /* SUB ESP,0x418 */
  r_ESP = (uint32_t)(r_ESP - 0x418u);
  /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x20],EDX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004ea94b */
  if (r_ZF) goto L_4ea94b;
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* CMP dword ptr [EAX + 0x1c],EBP */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBP);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ea94b */
  if (r_ZF) goto L_4ea94b;
  /* CMP dword ptr [0x0060a838],0x10 */
  u61b00_4 = M32(0x60a838u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ea94b */
  if (r_ZF) goto L_4ea94b;
  /* CMP dword ptr [0x00612f78],EBP */
  u62400_4 = M32(0x612f78u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBP);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004eb0f9 */
  if (r_ZF) goto L_4eb0f9;
  /* MOV ECX,0x29e */
  r_ECX = 0x29eu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea934u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL dword ptr [0x00612f78] */
  u5ef00_4 = M32(0x612f78u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea93cu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x418 */
  r_ESP = (uint32_t)(r_ESP + 0x418u);
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea94b: ; /* MOV EBX,dword ptr [ESP + 0x438] */
  u7f00_4 = (uint32_t)(0x438u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* MOV dword ptr [ESP + 0x34],ESI */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* JZ 0x004ea964 */
  if (r_ZF) goto L_4ea964;
  /* LEA ESI,[EBX + 0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0x1u);
  r_ESI = u6600_4;
  /* MOV dword ptr [ESP + 0x34],ESI */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
L_4ea964: ; /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH 0x8301 */
  u84f00_4 = 0x8301u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0x20 */
  r_ECX = 0x20u;
  /* LEA EDI,[ESP + 0x70] */
  u7600_4 = (uint32_t)(0x70u + r_ESP);
  r_EDI = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ea981u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x2c],EAX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x004ea99f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ea99f;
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
  /* ADD ESP,0x418 */
  r_ESP = (uint32_t)(r_ESP + 0x418u);
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ea99f: ; /* MOV EAX,0x69 */
  r_EAX = 0x69u;
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* MOV word ptr [ESP + 0x74],AX */
  u7600_4 = (uint32_t)(0x74u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x76],AX */
  u7600_4 = (uint32_t)(0x76u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x42c] */
  u7f00_4 = (uint32_t)(0x42cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* SETZ DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* MOV word ptr [ESP + 0x70],BX */
  u7600_4 = (uint32_t)(0x70u + r_ESP);
  ua200_2 = ((uint16_t)r_EBX);
  W16(u7600_4, ua200_2);
  /* MOV EBX,dword ptr [ESP + 0x43c] */
  u7f00_4 = (uint32_t)(0x43cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* LEA ECX,[EBX + -0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0xffffffffu);
  r_ECX = u6600_4;
  /* MOV byte ptr [ESP + 0x68],0xa */
  u7600_4 = (uint32_t)(0x68u + r_ESP);
  ua100_1 = 0xau;
  W8(u7600_4, ua100_1);
  /* MOV byte ptr [ESP + 0x69],0x5 */
  u7600_4 = (uint32_t)(0x69u + r_ESP);
  ua100_1 = 0x5u;
  W8(u7600_4, ua100_1);
  /* MOV byte ptr [ESP + 0x6a],0x1 */
  u7600_4 = (uint32_t)(0x6au + r_ESP);
  ua100_1 = 0x1u;
  W8(u7600_4, ua100_1);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* AND EDX,0x2 */
  r_EDX = (uint32_t)(r_EDX & 0x2u);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV byte ptr [ESP + 0x6b],0x8 */
  u7600_4 = (uint32_t)(0x6bu + r_ESP);
  ua100_1 = 0x8u;
  W8(u7600_4, ua100_1);
  /* MOV word ptr [ESP + 0x6c],BP */
  u7600_4 = (uint32_t)(0x6cu + r_ESP);
  ua200_2 = ((uint16_t)r_EBP);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x6e],BP */
  u7600_4 = (uint32_t)(0x6eu + r_ESP);
  ua200_2 = ((uint16_t)r_EBP);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x72],CX */
  u7600_4 = (uint32_t)(0x72u + r_ESP);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u7600_4, ua200_2);
  /* MOV byte ptr [ESP + 0xa8],0x0 */
  u7f00_4 = (uint32_t)(0xa8u + r_ESP);
  ua100_1 = 0x0u;
  W8(u7f00_4, ua100_1);
  /* MOV byte ptr [ESP + 0xa9],DL */
  u7f00_4 = (uint32_t)(0xa9u + r_ESP);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7f00_4, ua100_1);
  /* MOV word ptr [ESP + 0xaa],SI */
  u7f00_4 = (uint32_t)(0xaau + r_ESP);
  ua200_2 = ((uint16_t)r_ESI);
  W16(u7f00_4, ua200_2);
  /* MOV word ptr [ESP + 0xac],0x1 */
  u7f00_4 = (uint32_t)(0xacu + r_ESP);
  ua200_2 = 0x1u;
  W16(u7f00_4, ua200_2);
  /* JNZ 0x004eaab0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eaab0;
  /* CMP dword ptr [0x005a0f88],EBP */
  u62400_4 = M32(0x5a0f88u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBP);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004eaa4b */
  if (r_ZF) goto L_4eaa4b;
  /* MOV ESI,dword ptr [0x00612fdc] */
  r_ESI = M32(0x612fdcu);
  /* MOV ECX,0xc0 */
  r_ECX = 0xc0u;
  /* LEA EDI,[ESP + 0x128] */
  u7f00_4 = (uint32_t)(0x128u + r_ESP);
  r_EDI = u7f00_4;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_4eaa39: ; /* SHR byte ptr [ESP + EAX*0x1 + 0x128],0x2 */
  u7a00_4 = (uint32_t)(0x128u + r_ESP);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua0300_4 = (uint32_t)(0x2u & 0x1fu);
  u17000_1 = M8(u7d00_4);
  u17000_1 = SHR8(u17000_1, ua0300_4);
  W8(u7d00_4, u17000_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x300 */
  r_OF = SBORROW32(r_EAX, 0x300u);
  u60e00_4 = (uint32_t)(r_EAX - 0x300u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x004eaa39 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eaa39;
  /* JMP 0x004eaab0 */
  goto L_4eaab0;
L_4eaa4b: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* LEA EDI,[ESP + 0x129] */
  u7f00_4 = (uint32_t)(0x129u + r_ESP);
  r_EDI = u7f00_4;
L_4eaa54: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SAR ECX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* AND EAX,0x7 */
  r_EAX = (uint32_t)(r_EAX & 0x7u);
  /* AND ECX,0x7 */
  r_ECX = (uint32_t)(r_ECX & 0x7u);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* SHL AL,0x3 */
  u9a800_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_EAX), u9a800_4)) << 0));
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* SHL CL,0x3 */
  u9a800_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_ECX), u9a800_4)) << 0));
  /* MOV byte ptr [EDI + -0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0xffffffffu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* SHL DL,0x4 */
  u9a800_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_EDX), u9a800_4)) << 0));
  /* MOV byte ptr [EDI],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EDI, ua100_1);
  /* MOV byte ptr [EDI + 0x1],DL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* ADD EDI,0x3 */
  r_EDI = (uint32_t)(r_EDI + 0x3u);
  /* CMP ESI,0x100 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x100u);
  u61700_4 = (uint32_t)(u61500_4 - 0x100u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004eaa54 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eaa54;
  /* MOV AX,word ptr [ESP + 0x425] */
  u7f00_4 = (uint32_t)(0x425u + r_ESP);
  u17100_2 = M16(u7f00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV CL,byte ptr [ESP + 0x427] */
  u7f00_4 = (uint32_t)(0x427u + r_ESP);
  u17000_1 = M8(u7f00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV word ptr [ESP + 0x422],AX */
  u7f00_4 = (uint32_t)(0x422u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7f00_4, ua200_2);
  /* MOV byte ptr [ESP + 0x424],CL */
  u7f00_4 = (uint32_t)(0x424u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7f00_4, ua100_1);
L_4eaab0: ; /* MOV EAX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x80 */
  u84f00_4 = 0x80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA EDX,[ESP + 0x6c] */
  u7600_4 = (uint32_t)(0x6cu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005503f4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eaac4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5503f4(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004eaad5 */
  if (r_ZF) goto L_4eaad5;
  /* CALL 0x004fdd30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eaad5u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_4fdd30(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4eaad5: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613108 */
  r_EDX = 0x613108u;
  /* MOV ECX,0xc350 */
  r_ECX = 0xc350u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eaae6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61310c */
  r_EDX = 0x61310cu;
  /* MOV ECX,0xc350 */
  r_ECX = 0xc350u;
  /* MOV dword ptr [ESP + 0x2c],EAX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eaafbu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV dword ptr [ESP + 0x40],EBP */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
L_4eab05: ; /* MOV EAX,0x84210843 */
  r_EAX = 0x84210843u;
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* SAR EDX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV byte ptr [ESP + ESI*0x1 + 0x48],DL */
  u7100_4 = (uint32_t)(0x48u + r_ESP);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7400_4, ua100_1);
  /* ADD ECX,0xff */
  r_ECX = (uint32_t)(r_ECX + 0xffu);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ECX,0x1fe0 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0x1fe0u);
  u61700_4 = (uint32_t)(u61500_4 - 0x1fe0u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004eab05 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eab05;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
L_4eab2f: ; /* MOV EAX,0x82082083 */
  r_EAX = 0x82082083u;
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* SAR EDX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV byte ptr [ESP + ESI*0x1 + 0xe8],DL */
  u7a00_4 = (uint32_t)(0xe8u + r_ESP);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u7d00_4, ua100_1);
  /* ADD ECX,0xff */
  r_ECX = (uint32_t)(r_ECX + 0xffu);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ECX,0x3fc0 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0x3fc0u);
  u61700_4 = (uint32_t)(u61500_4 - 0x3fc0u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004eab2f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eab2f;
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x30],0x0 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* JLE 0x004eb050 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb050;
  /* MOV EBX,dword ptr [ESP + 0x438] */
  u7f00_4 = (uint32_t)(0x438u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x434] */
  u7f00_4 = (uint32_t)(0x434u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* IMUL EAX,EBX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* LEA ECX,[EBX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EDX,[EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV dword ptr [ESP + 0x38],ECX */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV ECX,dword ptr [ESP + 0x430] */
  u7f00_4 = (uint32_t)(0x430u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* LEA EAX,[ESI + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV dword ptr [ESP + 0x24],EDX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x3c],EAX */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eaba3 */
  goto L_4eaba3;
L_4eab9f: ; /* MOV EDX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
L_4eaba3: ; /* MOV ECX,dword ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JLE 0x004eaf97 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eaf97;
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* SUB ESI,EBP */
  r_ESI = (uint32_t)(r_ESI - r_EBP);
  /* MOV dword ptr [ESP + 0x44],ESI */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eabc3 */
  goto L_4eabc3;
L_4eabbf: ; /* MOV ESI,dword ptr [ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
L_4eabc3: ; /* MOV EAX,dword ptr [ESP + 0x42c] */
  u7f00_4 = (uint32_t)(0x42cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eadf5 */
  if (r_ZF) goto L_4eadf5;
  /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eac2e */
  if (r_ZF) goto L_4eac2e;
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA EAX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004fde10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eabf5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fde10(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* SAR EDX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV AL,byte ptr [ESP + EDX*0x1 + 0x48] */
  u7100_4 = (uint32_t)(0x48u + r_ESP);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + EBP*0x1],AL */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* SAR EDX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* LEA ECX,[EDI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EAX,[ECX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV CL,byte ptr [ESP + EDX*0x1 + 0xe8] */
  u7a00_4 = (uint32_t)(0xe8u + r_ESP);
  u7b00_4 = (uint32_t)(r_EDX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD EDX,EDI */
  r_EDX = (uint32_t)(r_EDX + r_EDI);
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* LEA ECX,[EDX + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* SAR EDX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* JMP 0x004eadc7 */
  goto L_4eadc7;
L_4eac2e: ; /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eac53 */
  if (r_ZF) goto L_4eac53;
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* ADD ESI,EDI */
  r_ESI = (uint32_t)(r_ESI + r_EDI);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOVZX CX,byte ptr [ESI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JA 0x004ead1d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ead1d;
  /* JMP dword ptr [EAX*0x4 + 0x4eb108] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4eb108u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4eac6fu: goto L_4eac6f; case 0x4eac96u: goto L_4eac96; case 0x4eacc0u: goto L_4eacc0; case 0x4ead1du: goto L_4ead1d; case 0x4eacf4u: goto L_4eacf4; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4eac53: ; /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV CX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ead1d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ead1d;
  /* JMP dword ptr [EAX*0x4 + 0x4eb128] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4eb128u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4eac6fu: goto L_4eac6f; case 0x4eac96u: goto L_4eac96; case 0x4eacc0u: goto L_4eacc0; case 0x4ead1du: goto L_4ead1d; case 0x4eacf4u: goto L_4eacf4; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4eac6f: ; /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR EDX,0x6 */
  ua1b00_4 = (uint32_t)(0x6u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* SHR EAX,0xb */
  ua1b00_4 = (uint32_t)(0xbu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* AND ECX,0x1f */
  r_ECX = (uint32_t)(r_ECX & 0x1fu);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004ead79 */
  goto L_4ead79;
L_4eac96: ; /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SHR EAX,0xa */
  ua1b00_4 = (uint32_t)(0xau & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* SHR EDX,0x5 */
  ua1b00_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* AND ECX,0x1f */
  r_ECX = (uint32_t)(r_ECX & 0x1fu);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004ead79 */
  goto L_4ead79;
L_4eacc0: ; /* MOV EAX,[0x00612fdc] */
  r_EAX = M32(0x612fdcu);
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* LEA EDX,[EAX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* ADD ECX,EDX */
  r_ECX = (uint32_t)(r_ECX + r_EDX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* SHR EAX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV DL,byte ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR EDX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + 0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR EDX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* JMP 0x004ead75 */
  goto L_4ead75;
L_4eacf4: ; /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SHR EAX,0x7 */
  ua1b00_4 = (uint32_t)(0x7u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* SHR EDX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* AND EAX,0x1e */
  r_EAX = (uint32_t)(r_EAX & 0x1eu);
  /* AND EDX,0x1e */
  r_EDX = (uint32_t)(r_EDX & 0x1eu);
  /* AND ECX,0xf */
  r_ECX = (uint32_t)(r_ECX & 0xfu);
  /* SHL ECX,0x1 */
  r_ECX = SHL32(r_ECX, 0x1u);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004ead79 */
  goto L_4ead79;
L_4ead1d: ; /* MOV ESI,dword ptr [0x0060c994] */
  r_ESI = M32(0x60c994u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV CL,byte ptr [0x0060bbd4] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60bbd4u)) << 0));
  /* AND EDX,0xffff */
  r_EDX = (uint32_t)(r_EDX & 0xffffu);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c844] */
  r_ECX = M32(0x60c844u);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV CL,byte ptr [0x0060a80c] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60a80cu)) << 0));
  /* AND EAX,ESI */
  r_EAX = (uint32_t)(r_EAX & r_ESI);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbc8] */
  r_ECX = M32(0x60bbc8u);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* AND ESI,dword ptr [0x00612f74] */
  r_ESI = (uint32_t)(r_ESI & M32(0x612f74u));
  /* MOV CL,byte ptr [0x0060a828] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60a828u)) << 0));
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a810] */
  r_ECX = M32(0x60a810u);
  /* MOV dword ptr [ESP + 0x10],ESI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* AND EDX,dword ptr [0x0060c184] */
  r_EDX = (uint32_t)(r_EDX & M32(0x60c184u));
L_4ead75: ; /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_4ead79: ; /* MOV AL,byte ptr [ESP + EAX*0x1 + 0x48] */
  u7100_4 = (uint32_t)(0x48u + r_ESP);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + EBP*0x1],AL */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
  /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eadab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eadab;
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eadab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eadab;
  /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA ECX,[EDI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EAX,[ECX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EDX] */
  u17100_2 = M16(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* SHR ECX,0x5 */
  ua1b00_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* SHL CL,0x2 */
  u9a800_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_ECX), u9a800_4)) << 0));
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* JMP 0x004eadbb */
  goto L_4eadbb;
L_4eadab: ; /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* LEA EDX,[EDI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EAX,[EDX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV DL,byte ptr [ESP + ECX*0x1 + 0x48] */
  u7100_4 = (uint32_t)(0x48u + r_ESP);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
L_4eadbb: ; /* MOV ECX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD ECX,EDI */
  r_ECX = (uint32_t)(r_ECX + r_EDI);
  /* ADD ECX,EBP */
  r_ECX = (uint32_t)(r_ECX + r_EBP);
L_4eadc7: ; /* MOV DL,byte ptr [ESP + EDX*0x1 + 0x48] */
  u7100_4 = (uint32_t)(0x48u + r_ESP);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ECX, ua100_1);
  /* CMP byte ptr [EDI + EBP*0x1],0xf8 */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xf8u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004eaf83 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eaf83;
  /* CMP byte ptr [EAX],0x80 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x80u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004eaf83 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eaf83;
  /* CMP byte ptr [ECX],0xf8 */
  u17000_1 = M8(r_ECX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xf8u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004eaf83 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eaf83;
  /* MOV byte ptr [EDI + EBP*0x1],0xff */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua100_1 = 0xffu;
  W8(u6c00_4, ua100_1);
  /* MOV byte ptr [ECX],0xff */
  ua100_1 = 0xffu;
  W8(r_ECX, ua100_1);
  /* JMP 0x004eaf83 */
  goto L_4eaf83;
L_4eadf5: ; /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eae0b */
  if (r_ZF) goto L_4eae0b;
  /* LEA EAX,[EDI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV CL,byte ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* JMP 0x004eaf83 */
  goto L_4eaf83;
L_4eae0b: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eae50 */
  if (r_ZF) goto L_4eae50;
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA EAX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004fde10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eae2eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fde10(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* SAR EAX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* SAR EDX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* SAR ESI,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* JMP 0x004eaf63 */
  goto L_4eaf63;
L_4eae50: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV SI,word ptr [EDX] */
  u17100_2 = M16(r_EDX);
  r_ESI = (uint32_t)((r_ESI & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* JA 0x004eaf0d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4eaf0d;
  /* JMP dword ptr [EAX*0x4 + 0x4eb148] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4eb148u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4eae6cu: goto L_4eae6c; case 0x4eae8fu: goto L_4eae8f; case 0x4eaeb5u: goto L_4eaeb5; case 0x4eaf0du: goto L_4eaf0d; case 0x4eaee8u: goto L_4eaee8; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4eae6c: ; /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SHR EDX,0x6 */
  ua1b00_4 = (uint32_t)(0x6u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* SHR EAX,0xb */
  ua1b00_4 = (uint32_t)(0xbu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* AND ESI,0x1f */
  r_ESI = (uint32_t)(r_ESI & 0x1fu);
  /* JMP 0x004eaf63 */
  goto L_4eaf63;
L_4eae8f: ; /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* SHR EAX,0xa */
  ua1b00_4 = (uint32_t)(0xau & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* SHR EDX,0x5 */
  ua1b00_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* AND ESI,0x1f */
  r_ESI = (uint32_t)(r_ESI & 0x1fu);
  /* JMP 0x004eaf63 */
  goto L_4eaf63;
L_4eaeb5: ; /* MOV EAX,[0x00612fdc] */
  r_EAX = M32(0x612fdcu);
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* LEA ECX,[EAX + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD ESI,ECX */
  r_ESI = (uint32_t)(r_ESI + r_ECX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* SHR EAX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV DL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR EDX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV CL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* SHR ESI,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* JMP 0x004eaf63 */
  goto L_4eaf63;
L_4eaee8: ; /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* SHR EAX,0x7 */
  ua1b00_4 = (uint32_t)(0x7u & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* SHR EDX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1b00_4);
  /* AND EAX,0x1e */
  r_EAX = (uint32_t)(r_EAX & 0x1eu);
  /* AND EDX,0x1e */
  r_EDX = (uint32_t)(r_EDX & 0x1eu);
  /* AND ESI,0xf */
  r_ESI = (uint32_t)(r_ESI & 0xfu);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* SHL ESI,0x1 */
  r_ESI = SHL32(r_ESI, 0x1u);
  /* JMP 0x004eaf63 */
  goto L_4eaf63;
L_4eaf0d: ; /* MOV CL,byte ptr [0x0060bbd4] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60bbd4u)) << 0));
  /* MOV EDX,dword ptr [0x0060c994] */
  r_EDX = M32(0x60c994u);
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c844] */
  r_ECX = M32(0x60c844u);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV CL,byte ptr [0x0060a80c] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60a80cu)) << 0));
  /* AND EAX,EDX */
  r_EAX = (uint32_t)(r_EAX & r_EDX);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbc8] */
  r_ECX = M32(0x60bbc8u);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* AND EDX,dword ptr [0x00612f74] */
  r_EDX = (uint32_t)(r_EDX & M32(0x612f74u));
  /* MOV CL,byte ptr [0x0060a828] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60a828u)) << 0));
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a810] */
  r_ECX = M32(0x60a810u);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* AND ESI,dword ptr [0x0060c184] */
  r_ESI = (uint32_t)(r_ESI & M32(0x60c184u));
L_4eaf63: ; /* AND AL,0xfc */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfcu)) << 0));
  /* SHL AL,0x3 */
  u9a800_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_EAX), u9a800_4)) << 0));
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SAR ECX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* OR AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_ECX))) << 0));
  /* AND DL,0xfc */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EDX) & 0xfcu)) << 0));
  /* OR AL,DL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)r_EDX))) << 0));
  /* CMP AL,0xff */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xffu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [EDI + EBP*0x1],AL */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
  /* JNZ 0x004eaf83 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eaf83;
  /* MOV byte ptr [EDI + EBP*0x1],0xfe */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua100_1 = 0xfeu;
  W8(u6c00_4, ua100_1);
L_4eaf83: ; /* MOV ECX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JL 0x004eabbf */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eabbf;
L_4eaf97: ; /* MOV EAX,dword ptr [ESP + 0x42c] */
  u7f00_4 = (uint32_t)(0x42cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBP,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* JZ 0x004eafaa */
  if (r_ZF) goto L_4eafaa;
  /* LEA EBP,[EBP + EBP*0x2] */
  u7700_4 = (uint32_t)(r_EBP * 0x2u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_EBP = u7900_4;
L_4eafaa: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004eb009 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb009;
L_4eafb2: ; /* MOV EDX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA ESI,[EDI + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV DL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
L_4eafc0: ; /* CMP byte ptr [ESI + EAX*0x1],DL */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x004eafcb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eafcb;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x3f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004eafc0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eafc0;
L_4eafcb: ; /* LEA ESI,[EAX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* CMP ESI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004eafd6 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eafd6;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
L_4eafd6: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004eafeb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eafeb;
  /* MOV BL,DL */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EDX)) << 0));
  /* AND BL,0xc0 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) & 0xc0u)) << 0));
  /* CMP BL,0xc0 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0xc0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x004eafeb */
  if (r_ZF) goto L_4eafeb;
  /* MOV ESI,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* JMP 0x004eaff8 */
  goto L_4eaff8;
L_4eafeb: ; /* MOV ESI,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV BL,AL */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EAX)) << 0));
  /* OR BL,0xc0 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EBX) | 0xc0u)) << 0));
  /* MOV byte ptr [ECX + ESI*0x1],BL */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6c00_4, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
L_4eaff8: ; /* MOV byte ptr [ECX + ESI*0x1],DL */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6c00_4, ua100_1);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EDI,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004eafb2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eafb2;
  /* MOV EBX,dword ptr [ESP + 0x438] */
  u7f00_4 = (uint32_t)(0x438u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EBX = u17200_4;
L_4eb009: ; /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005503f4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb019u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5503f4(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x48] */
  u7600_4 = (uint32_t)(0x48u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x448] */
  u7f00_4 = (uint32_t)(0x448u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x4c] */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* ADD ESI,EDX */
  r_ESI = (uint32_t)(r_ESI + r_EDX);
  /* MOV EDX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* ADD EDX,EBX */
  r_EDX = (uint32_t)(r_EDX + r_EBX);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x30],EAX */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x3c],ESI */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x24],EDX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JL 0x004eab9f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eab9f;
L_4eb050: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613110 */
  r_EDX = 0x613110u;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb05eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613114 */
  r_EDX = 0x613114u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb06eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x42c] */
  u7f00_4 = (uint32_t)(0x42cu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eb0de */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb0de;
  /* MOV EBP,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESP + 0x23] */
  u7600_4 = (uint32_t)(0x23u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV byte ptr [ESP + 0x2b],0xc */
  u7600_4 = (uint32_t)(0x2bu + r_ESP);
  ua100_1 = 0xcu;
  W8(u7600_4, ua100_1);
  /* CALL 0x005503f4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb08fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5503f4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613118 */
  r_EDX = 0x613118u;
  /* MOV ECX,0x300 */
  r_ECX = 0x300u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb0a3u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA ECX,[ESP + 0x128] */
  u7f00_4 = (uint32_t)(0x128u + r_ESP);
  r_ECX = u7f00_4;
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* MOV EDI,0x300 */
  r_EDI = 0x300u;
L_4eb0b3: ; /* MOV DL,byte ptr [ECX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHL DL,0x2 */
  u9a800_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_EDX), u9a800_4)) << 0));
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  r_ZF = (uint8_t)(r_EDI == 0x0u);
  /* JNZ 0x004eb0b3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb0b3;
  /* PUSH 0x300 */
  u84f00_4 = 0x300u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005503f4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb0cbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5503f4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61311c */
  r_EDX = 0x61311cu;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb0dcu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004eb0e2 */
  goto L_4eb0e2;
L_4eb0de: ; /* MOV EBP,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_4eb0e2: ; /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb0e8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_550d9f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb0f9 */
  if (r_ZF) goto L_4eb0f9;
  /* CALL 0x004fde00 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb0f9u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_4fde00(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4eb0f9: ; /* POP EDI */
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
  /* ADD ESP,0x418 */
  r_ESP = (uint32_t)(r_ESP + 0x418u);
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb170(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; double u4e300_10 = 0; uint32_t u7600_4 = 0; uint32_t ua900_4 = 0; double uaf400_10 = 0; double ub7b00_10 = 0;
  PROF_ENTER(0x4eb170u);
  /* FLD float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FSUB float ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* FLD float ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FSUB float ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* FLD ST0 */
  uaf400_10 = r_ST0;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FMUL ST1 */
  r_ST0 = (r_ST0 * r_ST1);
  /* FLD ST2 */
  uaf400_10 = r_ST2;
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FMUL ST3 */
  r_ST0 = (r_ST0 * r_ST3);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSQRT */
  r_ST0 = (sqrt(r_ST0));
  /* FSTP ST2 */
  r_ST2 = r_ST0;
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
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4eb1a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; double u4e300_10 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4eb1a0u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SUB ECX,EDX */
  r_ECX = (uint32_t)(r_ECX - r_EDX);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* IMUL EDX,ECX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EDX = (uint32_t)(u74e00_8);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* IMUL ECX,EAX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* MOV dword ptr [ESP + 0x4],EDX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EDX;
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
  /* FSQRT */
  r_ST0 = (sqrt(r_ST0));
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb1c7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb200(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u7600_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua900_4 = 0; double uab600_10 = 0; double ub7b00_10 = 0; double ub8700_10 = 0;
  PROF_ENTER(0x4eb200u);
  /* FLD float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FCOMP float ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua900_4 = M32(u7600_4);
  uab600_10 = (u2f(ua900_4));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab600_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab600_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab600_10);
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
  /* TEST AH,0x40 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x004eb242 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb242;
  /* FLD float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FSUB float ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* FLD float ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* FSUB float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = M32(u7600_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* FDIVP */
  r_ST1 = (r_ST1 / r_ST0);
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
  /* FSUB float ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua900_4 = M32(u7600_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* FMULP */
  r_ST1 = (r_ST0 * r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FSUBR float ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua900_4 = M32(u7600_4);
  ub8700_10 = (u2f(ua900_4));
  r_ST0 = (ub8700_10 - r_ST0);
  /* FCOMP float ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua900_4 = M32(u7600_4);
  uab600_10 = (u2f(ua900_4));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab600_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab600_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab600_10);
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004eb242 */
  if (r_ZF) goto L_4eb242;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4eb242: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4eb250(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x4eb250u);
  /* MOV EAX,0x2710 */
  r_EAX = 0x2710u;
  /* MOV [0x0060bc3c],EAX */
  W32(0x60bc3cu, r_EAX);
  /* MOV [0x0060bc38],EAX */
  W32(0x60bc38u, r_EAX);
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* MOV [0x0060bc08],EAX */
  W32(0x60bc08u, r_EAX);
  /* MOV [0x0060bc04],EAX */
  W32(0x60bc04u, r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb270(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0;
  PROF_ENTER(0x4eb270u);
  /* MOV AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_ECX)) << 0));
  /* CMP AL,0x61 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x61u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x61u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x004eb27a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb27a;
  /* CMP AL,0x7a */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x7au);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x7au);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JLE 0x004eb27e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb27e;
L_4eb27a: ; /* CMP AL,0xf0 */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0xf0u);
  /* JC 0x004eb281 */
  if (r_CF) goto L_4eb281;
L_4eb27e: ; /* SUB EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX - 0x20u);
L_4eb281: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb290(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0;
  PROF_ENTER(0x4eb290u);
  /* MOV AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_ECX)) << 0));
  /* CMP AL,0x41 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x41u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x41u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x004eb29a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb29a;
  /* CMP AL,0x5a */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x5au);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x5au);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JLE 0x004eb2a2 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb2a2;
L_4eb29a: ; /* CMP AL,0xd0 */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0xd0u);
  /* JC 0x004eb2a5 */
  if (r_CF) goto L_4eb2a5;
  /* CMP AL,0xdf */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0xdfu);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xdfu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JA 0x004eb2a5 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4eb2a5;
L_4eb2a2: ; /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
L_4eb2a5: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb2d0(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eb2d0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004eb32c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb32c;
L_4eb2e7: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb2f7 */
  if (r_ZF) goto L_4eb2f7;
  /* MOV AL,byte ptr [ESI + EBX*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_ESI);
  u7200_4 = (uint32_t)(r_EBX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x20 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x20u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x004eb2f7 */
  if (r_ZF) goto L_4eb2f7;
  /* CMP AL,0x2d */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2du);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004eb327 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb327;
L_4eb2f7: ; /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV AL,byte ptr [ESI + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JZ 0x004eb316 */
  if (r_ZF) goto L_4eb316;
  /* CMP AL,0x41 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x41u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x41u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x004eb30a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb30a;
  /* CMP AL,0x5a */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x5au);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x5au);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x004eb30a */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4eb30a;
  /* ADD AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x20u)) << 0));
  /* JMP 0x004eb324 */
  goto L_4eb324;
L_4eb30a: ; /* CMP AL,0xd0 */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0xd0u);
  /* JC 0x004eb324 */
  if (r_CF) goto L_4eb324;
  /* CMP AL,0xdf */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0xdfu);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xdfu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JA 0x004eb324 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4eb324;
  /* ADD AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x20u)) << 0));
  /* JMP 0x004eb324 */
  goto L_4eb324;
L_4eb316: ; /* CMP AL,0x61 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x61u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x61u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x004eb31e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb31e;
  /* CMP AL,0x7a */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x7au);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x7au);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JLE 0x004eb322 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb322;
L_4eb31e: ; /* CMP AL,0xf0 */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0xf0u);
  /* JC 0x004eb324 */
  if (r_CF) goto L_4eb324;
L_4eb322: ; /* SUB AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x20u)) << 0));
L_4eb324: ; /* MOV byte ptr [ESI + EBX*0x1],AL */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
L_4eb327: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004eb2e7 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb2e7;
L_4eb32c: ; /* POP EDI */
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

void f_4eb330(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint8_t u4ce00_1 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint64_t u60000_8 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t u99000_1 = 0; uint32_t u99100_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eb330u);
  /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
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
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV EDX,dword ptr [EBX + 0x1e] */
  u6600_4 = (uint32_t)(r_EBX + 0x1eu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOVSX EAX,byte ptr [EBX + ECX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EBX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EBP,[EDX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EBP = u6c00_4;
  /* MOVSX EDX,byte ptr [EBX + ECX*0x1 + 0xb] */
  u7100_4 = (uint32_t)(0xbu + r_EBX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV AL,byte ptr [EBP + 0x1] */
  u6600_4 = (uint32_t)(r_EBP + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* MOV dword ptr [ESP + 0x1c],EBX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],0x0 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x24],EDX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JZ 0x004eb388 */
  if (r_ZF) goto L_4eb388;
  /* TEST AL,0x2 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x2u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* MOV EAX,0x0 */
  r_EAX = 0x0u;
  /* SETNZ AL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV dword ptr [ESP + 0x18],ESI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eb397 */
  goto L_4eb397;
L_4eb388: ; /* MOV ESI,0x2 */
  r_ESI = 0x2u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV dword ptr [ESP + 0x18],ESI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_4eb397: ; /* MOV EAX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb3ad */
  if (r_ZF) goto L_4eb3ad;
  /* CMP byte ptr [EBP],0x0 */
  u17000_1 = M8(r_EBP);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],0x2 */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = 0x2u;
  W32(u7600_4, ua300_4);
  /* JNZ 0x004eb3b5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb3b5;
L_4eb3ad: ; /* MOV dword ptr [ESP + 0x10],0x1 */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
L_4eb3b5: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x2c],0x0 */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
  /* JLE 0x004eb511 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb511;
L_4eb3c9: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x30],EAX */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JS 0x004eb4ff */
  if (r_SF) goto L_4eb4ff;
L_4eb3d9: ; /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x004eb4f5 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4eb4f5;
L_4eb3e1: ; /* TEST byte ptr [EBP + 0x1],CL */
  u6600_4 = (uint32_t)(r_EBP + 0x1u);
  u17000_1 = M8(u6600_4);
  ua4200_1 = (uint8_t)(u17000_1 & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004eb4dc */
  if (r_ZF) goto L_4eb4dc;
  /* CMP byte ptr [EBP + 0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x004eb413 */
  if (r_ZF) goto L_4eb413;
  /* MOV EDX,dword ptr [EBP + 0x12] */
  u6600_4 = (uint32_t)(r_EBP + 0x12u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EDX + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + EBP*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* LEA EDX,[EAX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EDX = u6f00_4;
  /* SUB EDX,EAX */
  r_EDX = (uint32_t)(r_EDX - r_EAX);
  /* LEA ESI,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ESI = u6c00_4;
  /* JMP 0x004eb425 */
  goto L_4eb425;
L_4eb413: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + EBP*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA EAX,[EDX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EDX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* LEA ESI,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
L_4eb425: ; /* ADD ESI,dword ptr [EBP + 0x1a] */
  u6600_4 = (uint32_t)(r_EBP + 0x1au);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI + u17200_4);
  /* MOV EAX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb452 */
  if (r_ZF) goto L_4eb452;
  /* MOV EAX,[0x00612fc8] */
  r_EAX = M32(0x612fc8u);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV dword ptr [EBX + 0x13] */
  u6600_4 = (uint32_t)(r_EBX + 0x13u);
  u17200_4 = M32(u6600_4);
  u72900_8 = (uint64_t)(int64_t)(int32_t)u17200_4;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EAX,dword ptr [EBX + 0x22] */
  u6600_4 = (uint32_t)(r_EBX + 0x22u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [EDX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* LEA EAX,[EDX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EDX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* LEA EDX,[EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA ESI,[EDX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ESI = u6c00_4;
L_4eb452: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb4ba */
  if (r_ZF) goto L_4eb4ba;
  /* MOVSX EDX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004eb46d */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eb46d;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* ADD dword ptr [EDI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + r_EAX);
  W32(u6600_4, ua300_4);
  /* MOVSX EAX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [EDI],EAX */
  ua300_4 = r_EAX;
  W32(r_EDI, ua300_4);
L_4eb46d: ; /* MOVSX EDX,word ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOVSX EAX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV EBX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV EDX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDX = u17200_4;
  /* ADD EBX,EDX */
  r_EBX = (uint32_t)(r_EBX + r_EDX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004eb486 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb486;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* MOV dword ptr [EDI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4eb486: ; /* MOVSX EDX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV EAX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EDX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004eb49d */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eb49d;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* ADD dword ptr [EDI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + r_EAX);
  W32(u6600_4, ua300_4);
  /* MOVSX EDX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [EDI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_4eb49d: ; /* MOVSX EDX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOVSX EAX,word ptr [ESI + 0x6] */
  u6600_4 = (uint32_t)(r_ESI + 0x6u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV ESI,dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* MOV EDX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* ADD ESI,EDX */
  r_ESI = (uint32_t)(r_ESI + r_EDX);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004eb4dc */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb4dc;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* MOV dword ptr [EDI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x004eb4dc */
  goto L_4eb4dc;
L_4eb4ba: ; /* MOVSX EAX,word ptr [ESI] */
  u17100_2 = M16(r_ESI);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [EDI],EAX */
  ua300_4 = r_EAX;
  W32(r_EDI, ua300_4);
  /* MOVSX EDX,word ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [EDI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOVSX EAX,word ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [EDI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOVSX EDX,word ptr [ESI + 0x6] */
  u6600_4 = (uint32_t)(r_ESI + 0x6u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* MOV dword ptr [EDI + 0xc],EDX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],0x1 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
L_4eb4dc: ; /* MOV ESI,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004eb3e1 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb3e1;
  /* MOV EDX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
L_4eb4f5: ; /* DEC dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u7600_4, ua300_4);
  ua300_4 = M32(u7600_4);
  r_SF = (uint8_t)((int32_t)ua300_4 < (int32_t)0x0u);
  /* JNS 0x004eb3d9 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_4eb3d9;
L_4eb4ff: ; /* INC dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [ESP + 0x2c],EAX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EAX);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JL 0x004eb3c9 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb3c9;
L_4eb511: ; /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JGE 0x004eb541 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eb541;
  /* MOV EBX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* MOV EDX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV dword ptr [EDI],EBX */
  ua300_4 = r_EBX;
  W32(r_EDI, ua300_4);
  /* MOV dword ptr [EDI + 0x4],ESI */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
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
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4eb541: ; /* JLE 0x004eb563 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb563;
  /* MOV EBP,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EBP = u17200_4;
  /* MOV EBX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SAR EBP,CL */
  u99000_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SAR32(r_EBP, u99000_1);
  /* SAR EBX,CL */
  u99000_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SAR32(r_EBX, u99000_1);
  /* SAR ESI,CL */
  u99000_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SAR32(r_ESI, u99000_1);
  /* SAR EAX,CL */
  u99000_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SAR32(r_EAX, u99000_1);
  /* MOV dword ptr [EDI],EBP */
  ua300_4 = r_EBP;
  W32(r_EDI, ua300_4);
  /* MOV dword ptr [EDI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0x8],ESI */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4eb563: ; /* POP EDI */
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
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb570(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x4eb570u);
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004eb330 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb583u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4eb330(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP] */
  u17200_4 = M32(r_ESP);
  r_ECX = u17200_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb5a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x4eb5a0u);
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004eb330 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb5b3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4eb330(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb5f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u60000_8 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eb5f0u);
  /* MOVSX EAX,byte ptr [ECX + EDX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV EDX,dword ptr [ECX + 0x1e] */
  u6600_4 = (uint32_t)(r_ECX + 0x1eu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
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
  /* MOV EDI,dword ptr [ECX + 0x13] */
  u6600_4 = (uint32_t)(r_ECX + 0x13u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* LEA ESI,[EDX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EDI,0x1 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV BL,byte ptr [ESI + EAX*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JLE 0x004eb62c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb62c;
  /* CMP byte ptr [ESI],0x0 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x004eb62c */
  if (r_ZF) goto L_4eb62c;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV EDI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV ECX,dword ptr [ECX + 0x22] */
  u6600_4 = (uint32_t)(r_ECX + 0x22u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EDX + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* ADD EBX,EAX */
  r_EBX = (uint32_t)(r_EBX + r_EAX);
L_4eb62c: ; /* MOV EAX,dword ptr [ESI + 0x12] */
  u6600_4 = (uint32_t)(r_ESI + 0x12u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb63f */
  if (r_ZF) goto L_4eb63f;
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EAX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* ADD EBX,ECX */
  r_EBX = (uint32_t)(r_EBX + r_ECX);
L_4eb63f: ; /* MOV ECX,dword ptr [ESI + 0x1a] */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EAX,[EBX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EBX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb660(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua3a00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eb660u);
  /* MOV EAX,[0x00612fd0] */
  r_EAX = M32(0x612fd0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0x10 */
  u84b00_4 = 0xfffffff0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CALL dword ptr [0x0061f7bc] */
  u5ef00_4 = M32(0x61f7bcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb674u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,0x21000000 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x21000000u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JNZ 0x004eb6f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb6f0;
  /* MOV EAX,[0x00612fd8] */
  r_EAX = M32(0x612fd8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eb6f0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb6f0;
  /* MOV ECX,dword ptr [0x00612ff0] */
  r_ECX = M32(0x612ff0u);
  /* MOV EAX,[0x005a1018] */
  r_EAX = M32(0x5a1018u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x00612ff0],ECX */
  W32(0x612ff0u, r_ECX);
  /* JNZ 0x004eb6a2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb6a2;
  /* CMP dword ptr [0x005a101c],EDI */
  u62400_4 = M32(0x5a101cu);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004eb6d8 */
  if (r_ZF) goto L_4eb6d8;
L_4eb6a2: ; /* MOV EAX,[0x0060c191] */
  r_EAX = M32(0x60c191u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb6be */
  if (r_ZF) goto L_4eb6be;
  /* CMP dword ptr [0x00612fe4],0x1 */
  u61b00_4 = M32(0x612fe4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004eb6be */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb6be;
  /* CALL 0x00515140 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb6b9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_515140(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x00514e60 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb6beu);
  { cpu->ESP = r_ESP; f_514e60(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4eb6be: ; /* MOVSX ECX,word ptr [0x0060c18e] */
  r_ECX = (uint32_t)(int32_t)(int16_t)M16(0x60c18eu);
  /* MOVSX EDX,word ptr [0x0060c18c] */
  r_EDX = (uint32_t)(int32_t)(int16_t)M16(0x60c18cu);
  /* MOV dword ptr [0x005a101c],ECX */
  W32(0x5a101cu, r_ECX);
  /* MOV dword ptr [0x005a1018],EDX */
  W32(0x5a1018u, r_EDX);
L_4eb6d8: ; /* MOV EDX,dword ptr [0x00612ff0] */
  r_EDX = M32(0x612ff0u);
  /* MOV EAX,[0x00612f90] */
  r_EAX = M32(0x612f90u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [0x00612ff0],EDX */
  W32(0x612ff0u, r_EDX);
  /* JZ 0x004eb6f0 */
  if (r_ZF) goto L_4eb6f0;
  /* CALL EAX */
  u5ef00_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb6f0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4eb6f0: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb700(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eb700u);
  /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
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
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613120 */
  r_EDX = 0x613120u;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV dword ptr [ESP + 0x28],EBP */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb721u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP ESI,0x1 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV dword ptr [ESP + 0x10],EDI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JLE 0x004eb7e4 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb7e4;
  /* LEA EAX,[ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  r_EAX = u6600_4;
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x1c],ESI */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
L_4eb73c: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004eb7d0 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eb7d0;
  /* MOV ESI,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV dword ptr [ESP + 0x2c],EBP */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EBP;
  W32(u7600_4, ua300_4);
  /* ADD EBP,EBX */
  r_EBP = (uint32_t)(r_EBP + r_EBX);
  /* SUB ESI,EBX */
  r_ESI = (uint32_t)(r_ESI - r_EBX);
  /* MOV dword ptr [ESP + 0x20],ESI */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_4eb758: ; /* LEA EAX,[ESI + EBP*0x1] */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb764u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004eb7b1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eb7b1;
  /* MOV ESI,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV EDI,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EBP */
  r_ESI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ESI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV EDI,EBP */
  r_EDI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
L_4eb7b1: ; /* MOV EDX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EDX,EBX */
  r_EDX = (uint32_t)(r_EDX + r_EBX);
  /* ADD EBP,EBX */
  r_EBP = (uint32_t)(r_EBP + r_EBX);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* MOV dword ptr [ESP + 0x2c],EDX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x004eb758 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb758;
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_4eb7d0: ; /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x1c],ECX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x004eb73c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb73c;
L_4eb7e4: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613124 */
  r_EDX = 0x613124u;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eb7f2u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eb800(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u98c00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t u9b900_1 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x4eb800u);
  /* SUB ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP - 0x34u);
  /* CMP dword ptr [0x005d6af0],0x1 */
  u61b00_4 = M32(0x5d6af0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x28],ECX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JNZ 0x004eb816 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb816;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV dword ptr [ESP + 0x28],ECX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_4eb816: ; /* PUSH EBX */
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x005a1020],ECX */
  W32(0x5a1020u, r_ECX);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eb82c */
  goto L_4eb82c;
L_4eb828: ; /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_4eb82c: ; /* MOV ECX,dword ptr [0x005a0f8c] */
  r_ECX = M32(0x5a0f8cu);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eb846 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb846;
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* MOV EDX,dword ptr [ECX + 0x84] */
  u6800_4 = (uint32_t)(r_ECX + 0x84u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb852 */
  if (r_ZF) goto L_4eb852;
L_4eb846: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JG 0x004ec562 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4ec562;
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_4eb852: ; /* MOV ECX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x30],EAX */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JZ 0x004eb87d */
  if (r_ZF) goto L_4eb87d;
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004eb873 */
  if (r_ZF) goto L_4eb873;
  /* MOV EDX,dword ptr [0x00612fec] */
  r_EDX = M32(0x612fecu);
  /* MOV ECX,dword ptr [EDX + 0x84] */
  u6800_4 = (uint32_t)(r_EDX + 0x84u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eb87d */
  if (r_ZF) goto L_4eb87d;
L_4eb873: ; /* MOV dword ptr [ESP + 0x30],0x4 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = 0x4u;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eb8a7 */
  goto L_4eb8a7;
L_4eb87d: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eb88b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb88b;
  /* MOV dword ptr [ESP + 0x2c],0x8 */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = 0x8u;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eb8af */
  goto L_4eb8af;
L_4eb88b: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004eb89a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eb89a;
  /* MOV dword ptr [ESP + 0x2c],0x6 */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = 0x6u;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eb8af */
  goto L_4eb8af;
L_4eb89a: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x2c],0x4 */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = 0x4u;
  W32(u7600_4, ua300_4);
  /* JZ 0x004eb8af */
  if (r_ZF) goto L_4eb8af;
L_4eb8a7: ; /* MOV dword ptr [ESP + 0x2c],0x2 */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = 0x2u;
  W32(u7600_4, ua300_4);
L_4eb8af: ; /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ebbf9 */
  if (r_ZF) goto L_4ebbf9;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_4eb8c2: ; /* MOV ECX,dword ptr [0x005a0f98] */
  r_ECX = M32(0x5a0f98u);
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EDX,dword ptr [0x0060c994] */
  r_EDX = M32(0x60c994u);
  /* MOV EBP,dword ptr [0x0060c184] */
  r_EBP = M32(0x60c184u);
  /* JA 0x004eb995 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4eb995;
  /* JMP dword ptr [ECX*0x4 + 0x4ec57c] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec57cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4eb8e4u: goto L_4eb8e4; case 0x4eb909u: goto L_4eb909; case 0x4eb931u: goto L_4eb931; case 0x4eb995u: goto L_4eb995; case 0x4eb96eu: goto L_4eb96e; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4eb8e4: ; /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* AND EDI,0xffff */
  r_EDI = (uint32_t)(r_EDI & 0xffffu);
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR EBX,0x6 */
  ua1b00_4 = (uint32_t)(0x6u & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1b00_4);
  /* SHR ESI,0xb */
  ua1b00_4 = (uint32_t)(0xbu & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* AND EBX,0x1f */
  r_EBX = (uint32_t)(r_EBX & 0x1fu);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* AND EDI,0x1f */
  r_EDI = (uint32_t)(r_EDI & 0x1fu);
  /* JMP 0x004eb9e3 */
  goto L_4eb9e3;
L_4eb909: ; /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* AND EDI,0xffff */
  r_EDI = (uint32_t)(r_EDI & 0xffffu);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
  /* SHR ESI,0xa */
  ua1b00_4 = (uint32_t)(0xau & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* SHR EBX,0x5 */
  ua1b00_4 = (uint32_t)(0x5u & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1b00_4);
  /* AND ESI,0x1f */
  r_ESI = (uint32_t)(r_ESI & 0x1fu);
  /* AND EBX,0x1f */
  r_EBX = (uint32_t)(r_EBX & 0x1fu);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* AND EDI,0x1f */
  r_EDI = (uint32_t)(r_EDI & 0x1fu);
  /* JMP 0x004eb9e3 */
  goto L_4eb9e3;
L_4eb931: ; /* MOV ECX,dword ptr [0x00612fdc] */
  r_ECX = M32(0x612fdcu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* LEA ECX,[ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x2] */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SHR ESI,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* SHR EBX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1b00_4);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* SHR EDI,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1b00_4);
  /* MOV dword ptr [ESP + 0x18],EDI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JMP 0x004eb9e7 */
  goto L_4eb9e7;
L_4eb96e: ; /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* AND EDI,0xffff */
  r_EDI = (uint32_t)(r_EDI & 0xffffu);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
  /* SHR ESI,0x7 */
  ua1b00_4 = (uint32_t)(0x7u & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1b00_4);
  /* SHR EBX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1b00_4);
  /* AND ESI,0x1e */
  r_ESI = (uint32_t)(r_ESI & 0x1eu);
  /* AND EBX,0x1e */
  r_EBX = (uint32_t)(r_EBX & 0x1eu);
  /* AND EDI,0xf */
  r_EDI = (uint32_t)(r_EDI & 0xfu);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* SHL EDI,0x1 */
  r_EDI = SHL32(r_EDI, 0x1u);
  /* JMP 0x004eb9e3 */
  goto L_4eb9e3;
L_4eb995: ; /* MOV CL,byte ptr [0x0060bbd4] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60bbd4u)) << 0));
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* AND EDI,0xffff */
  r_EDI = (uint32_t)(r_EDI & 0xffffu);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c844] */
  r_ECX = M32(0x60c844u);
  /* MOV EBX,EDI */
  r_EBX = r_EDI;
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* MOV CL,byte ptr [0x0060a80c] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60a80cu)) << 0));
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbc8] */
  r_ECX = M32(0x60bbc8u);
  /* AND ESI,EDX */
  r_ESI = (uint32_t)(r_ESI & r_EDX);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* AND EBX,dword ptr [0x00612f74] */
  r_EBX = (uint32_t)(r_EBX & M32(0x612f74u));
  /* MOV CL,byte ptr [0x0060a828] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x60a828u)) << 0));
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a810] */
  r_ECX = M32(0x60a810u);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* SHL EDI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHL32(r_EDI, u9bc00_1);
  /* AND EDI,EBP */
  r_EDI = (uint32_t)(r_EDI & r_EBP);
L_4eb9e3: ; /* MOV dword ptr [ESP + 0x18],EDI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
L_4eb9e7: ; /* MOV ECX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* CMP ECX,0x4 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004eba74 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eba74;
  /* MOV EDX,0x1f */
  r_EDX = 0x1fu;
  /* SUB EDX,ESI */
  r_EDX = (uint32_t)(r_EDX - r_ESI);
  /* MOV dword ptr [ESP + 0x40],EDX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057ca70] */
  ub1700_10 = (u2d(M64(0x57ca70u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FILD dword ptr [ESP + 0x14] */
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
  /* FMUL double ptr [0x0057d7f0] */
  ub1700_10 = (u2d(M64(0x57d7f0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eba1au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,0x1f */
  r_EAX = 0x1fu;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV dword ptr [ESP + 0x40],EAX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057ca70] */
  ub1700_10 = (u2d(M64(0x57ca70u)));
  r_ST0 = (r_ST0 * ub1700_10);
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
  /* FMUL double ptr [0x0057d7f0] */
  ub1700_10 = (u2d(M64(0x57d7f0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eba42u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* MOV ECX,0x1f */
  r_ECX = 0x1fu;
  /* SUB ECX,EDI */
  r_ECX = (uint32_t)(r_ECX - r_EDI);
  /* MOV dword ptr [ESP + 0x40],ECX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* FMUL double ptr [0x0057ca70] */
  ub1700_10 = (u2d(M64(0x57ca70u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FILD dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057d7f0] */
  ub1700_10 = (u2d(M64(0x57d7f0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eba6au);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x0060c994] */
  r_EDX = M32(0x60c994u);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* JMP 0x004ebaa1 */
  goto L_4ebaa1;
L_4eba74: ; /* CMP ECX,0x3 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x004ebaa5 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4ebaa5;
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SAR ESI,0x1 */
  r_ESI = SAR32(r_ESI, 0x1u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004eba89 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eba89;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
L_4eba89: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SAR EBX,0x1 */
  r_EBX = SAR32(r_EBX, 0x1u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004eba95 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eba95;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
L_4eba95: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SAR EDI,0x1 */
  r_EDI = SAR32(r_EDI, 0x1u);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004ebaa1 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebaa1;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_4ebaa1: ; /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_4ebaa5: ; /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ebaad */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebaad;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* JMP 0x004ebab7 */
  goto L_4ebab7;
L_4ebaad: ; /* CMP ESI,0x1f */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebab7 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebab7;
  /* MOV ESI,0x1f */
  r_ESI = 0x1fu;
L_4ebab7: ; /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ebabf */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebabf;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* JMP 0x004ebac9 */
  goto L_4ebac9;
L_4ebabf: ; /* CMP EBX,0x1f */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebac9 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebac9;
  /* MOV EBX,0x1f */
  r_EBX = 0x1fu;
L_4ebac9: ; /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ebad1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebad1;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* JMP 0x004ebadb */
  goto L_4ebadb;
L_4ebad1: ; /* CMP EDI,0x1f */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebadb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebadb;
  /* MOV EDI,0x1f */
  r_EDI = 0x1fu;
L_4ebadb: ; /* CMP EAX,0xa */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004ebbd4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ebbd4;
  /* CMP EAX,0xf6 */
  r_OF = SBORROW32(r_EAX, 0xf6u);
  u60e00_4 = (uint32_t)(r_EAX - 0xf6u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x004ebbd4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebbd4;
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ebb66 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ebb66;
  /* JMP dword ptr [EAX*0x4 + 0x4ec59c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec59cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ebb00u: goto L_4ebb00; case 0x4ebb11u: goto L_4ebb11; case 0x4ebb31u: goto L_4ebb31; case 0x4ebb66u: goto L_4ebb66; case 0x4ebb47u: goto L_4ebb47; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ebb00: ; /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EDI */
  r_ESI = (uint32_t)(r_ESI | r_EDI);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x004ebbbc */
  goto L_4ebbbc;
L_4ebb11: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ebb20 */
  if (r_ZF) goto L_4ebb20;
  /* OR ESI,0xffe0 */
  r_ESI = (uint32_t)(r_ESI | 0xffe0u);
L_4ebb20: ; /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EDI */
  r_ESI = (uint32_t)(r_ESI | r_EDI);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x004ebbbc */
  goto L_4ebbbc;
L_4ebb31: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD ESI,EBX */
  r_ESI = (uint32_t)(r_ESI + r_EBX);
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* MOVZX AX,byte ptr [ESI + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004ebbbc */
  goto L_4ebbbc;
L_4ebb47: ; /* AND ESI,0xfffe */
  r_ESI = (uint32_t)(r_ESI & 0xfffeu);
  /* OR ESI,0xffe0 */
  r_ESI = (uint32_t)(r_ESI | 0xffe0u);
  /* SHL ESI,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* AND EBX,0x1e */
  r_EBX = (uint32_t)(r_EBX & 0x1eu);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* SAR EDI,0x1 */
  r_EDI = SAR32(r_EDI, 0x1u);
  /* OR ESI,EDI */
  r_ESI = (uint32_t)(r_ESI | r_EDI);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x004ebbbc */
  goto L_4ebbbc;
L_4ebb66: ; /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EAX,[0x00612f74] */
  r_EAX = M32(0x612f74u);
  /* AND EBP,EDI */
  r_EBP = (uint32_t)(r_EBP & r_EDI);
  /* SHR EBP,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SHR32(r_EBP, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EAX,EBX */
  r_EAX = (uint32_t)(r_EAX & r_EBX);
  /* AND EDX,ESI */
  r_EDX = (uint32_t)(r_EDX & r_ESI);
  /* SHL EBP,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SHL32(r_EBP, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* OR EBP,EAX */
  r_EBP = (uint32_t)(r_EBP | r_EAX);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* OR EBP,EDX */
  r_EBP = (uint32_t)(r_EBP | r_EDX);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [0x0060bc00] */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(M8(0x60bc00u)) << 0));
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* OR EBP,EDX */
  r_EBP = (uint32_t)(r_EBP | r_EDX);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
L_4ebbbc: ; /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV byte ptr [ECX + EDX*0x1],AL */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* JMP 0x004ebbe4 */
  goto L_4ebbe4;
L_4ebbd4: ; /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [ECX + EAX*0x1],AL */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6c00_4, ua100_1);
L_4ebbe4: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0xff */
  r_OF = SBORROW32(r_EAX, 0xffu);
  u60e00_4 = (uint32_t)(r_EAX - 0xffu);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004eb8c2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb8c2;
  /* JMP 0x004ec4ce */
  goto L_4ec4ce;
L_4ebbf9: ; /* MOV dword ptr [ESP + 0x14],0x0 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
L_4ebc01: ; /* CMP dword ptr [ESP + 0x30],0x3 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebc34 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebc34;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,0x1f */
  r_EDX = 0x1fu;
  /* SUB EDX,EAX */
  r_EDX = (uint32_t)(r_EDX - r_EAX);
  /* MOV dword ptr [ESP + 0x40],EDX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057ca70] */
  ub1700_10 = (u2d(M64(0x57ca70u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FILD dword ptr [ESP + 0x14] */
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
  /* FMUL double ptr [0x0057d7f0] */
  ub1700_10 = (u2d(M64(0x57d7f0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ebc32u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x004ebc48 */
  goto L_4ebc48;
L_4ebc34: ; /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* SAR ECX,0x1 */
  r_ECX = SAR32(r_ECX, 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x004ebc48 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4ebc48;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
L_4ebc48: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JGE 0x004ebc58 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebc58;
  /* MOV dword ptr [ESP + 0x24],ECX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004ebc65 */
  goto L_4ebc65;
L_4ebc58: ; /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebc65 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebc65;
  /* MOV dword ptr [ESP + 0x24],0x1f */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = 0x1fu;
  W32(u7600_4, ua300_4);
L_4ebc65: ; /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_4ebc69: ; /* CMP dword ptr [ESP + 0x30],0x3 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebc9c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebc9c;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,0x1f */
  r_EAX = 0x1fu;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* MOV dword ptr [ESP + 0x40],EAX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057ca70] */
  ub1700_10 = (u2d(M64(0x57ca70u)));
  r_ST0 = (r_ST0 * ub1700_10);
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
  /* FMUL double ptr [0x0057d7f0] */
  ub1700_10 = (u2d(M64(0x57d7f0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ebc9au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x004ebcb0 */
  goto L_4ebcb0;
L_4ebc9c: ; /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* SAR ECX,0x1 */
  r_ECX = SAR32(r_ECX, 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JG 0x004ebcb0 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4ebcb0;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
L_4ebcb0: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x20],EAX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JGE 0x004ebcc0 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebcc0;
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004ebccd */
  goto L_4ebccd;
L_4ebcc0: ; /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebccd */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebccd;
  /* MOV dword ptr [ESP + 0x20],0x1f */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = 0x1fu;
  W32(u7600_4, ua300_4);
L_4ebccd: ; /* MOV dword ptr [ESP + 0x18],ECX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x40],0x1f */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = 0x1fu;
  W32(u7600_4, ua300_4);
L_4ebcd9: ; /* CMP dword ptr [ESP + 0x30],0x3 */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebd05 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebd05;
  /* FILD dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057ca70] */
  ub1700_10 = (u2d(M64(0x57ca70u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FILD dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL double ptr [0x0057d7f0] */
  ub1700_10 = (u2d(M64(0x57d7f0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ebcfbu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* JMP 0x004ebd23 */
  goto L_4ebd23;
L_4ebd05: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* SAR EDX,0x1 */
  r_EDX = SAR32(r_EDX, 0x1u);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JLE 0x004ebd1f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebd1f;
  /* MOV dword ptr [ESP + 0x1c],ECX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004ebd27 */
  goto L_4ebd27;
L_4ebd1f: ; /* MOV dword ptr [ESP + 0x1c],EDX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_4ebd23: ; /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
L_4ebd27: ; /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ebd2f */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebd2f;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* JMP 0x004ebd39 */
  goto L_4ebd39;
L_4ebd2f: ; /* CMP ECX,0x1f */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ebd3d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebd3d;
  /* MOV ECX,0x1f */
  r_ECX = 0x1fu;
L_4ebd39: ; /* MOV dword ptr [ESP + 0x1c],ECX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_4ebd3d: ; /* MOV EDX,dword ptr [0x005a0f8c] */
  r_EDX = M32(0x5a0f8cu);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec169 */
  if (r_ZF) goto L_4ec169;
  /* MOV dword ptr [ESP + 0x34],0x0 */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
L_4ebd53: ; /* MOV ECX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ebd69 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ebd69;
  /* MOV dword ptr [ESP + 0x1c],ESI */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x20],ESI */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x24],ESI */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
L_4ebd69: ; /* MOV EAX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0xfffffffc */
  r_EAX = (uint32_t)(r_EAX & 0xfffffffcu);
  /* ADD EAX,0xa */
  r_EAX = (uint32_t)(r_EAX + 0xau);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x3c],EAX */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004ebd8a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ebd8a;
  /* MOV dword ptr [ESP + 0x3c],0x1f */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  ua300_4 = 0x1fu;
  W32(u7600_4, ua300_4);
L_4ebd8a: ; /* MOV EDX,dword ptr [0x005a0f98] */
  r_EDX = M32(0x5a0f98u);
  /* CMP EDX,0x7 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EBP,dword ptr [0x0060c994] */
  r_EBP = M32(0x60c994u);
  /* MOV EAX,[0x00612f74] */
  r_EAX = M32(0x612f74u);
  /* MOV EBX,dword ptr [0x0060c184] */
  r_EBX = M32(0x60c184u);
  /* MOV EDI,dword ptr [0x0060bc00] */
  r_EDI = M32(0x60bc00u);
  /* JA 0x004ebe4a */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ebe4a;
  /* JMP dword ptr [EDX*0x4 + 0x4ec5bc] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec5bcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ebdb7u: goto L_4ebdb7; case 0x4ebdd2u: goto L_4ebdd2; case 0x4ebdf3u: goto L_4ebdf3; case 0x4ebe4au: goto L_4ebe4a; case 0x4ebe19u: goto L_4ebe19; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ebdb7: ; /* MOV ESI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL ESI,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* JMP 0x004ebeb0 */
  goto L_4ebeb0;
L_4ebdd2: ; /* CMP dword ptr [0x005a0f8c],ESI */
  /* MOV ESI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* JMP 0x004ebeb0 */
  goto L_4ebeb0;
L_4ebdf3: ; /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* MOV ESI,dword ptr [0x00612fe0] */
  r_ESI = M32(0x612fe0u);
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* MOV ESI,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOVZX SI,byte ptr [ECX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_ESI = (uint32_t)((r_ESI & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004ebeb0 */
  goto L_4ebeb0;
L_4ebe19: ; /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND ESI,0xfffe */
  r_ESI = (uint32_t)(r_ESI & 0xfffeu);
  /* SHL ESI,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* AND ECX,0x1e */
  r_ECX = (uint32_t)(r_ECX & 0x1eu);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHL ESI,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* AND ECX,0x1e */
  r_ECX = (uint32_t)(r_ECX & 0x1eu);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL ESI,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* SAR ECX,0x1 */
  r_ECX = SAR32(r_ECX, 0x1u);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* JMP 0x004ebeb0 */
  goto L_4ebeb0;
L_4ebe4a: ; /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* AND ESI,ECX */
  r_ESI = (uint32_t)(r_ESI & r_ECX);
  /* MOV ECX,dword ptr [0x0060a834] */
  r_ECX = M32(0x60a834u);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
  /* AND EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = (uint32_t)(r_EDX & u17200_4);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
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
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* MOV EDX,dword ptr [0x005a0f98] */
  r_EDX = M32(0x5a0f98u);
L_4ebeb0: ; /* CMP EDX,0x7 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ebf7b */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ebf7b;
  /* JMP dword ptr [EDX*0x4 + 0x4ec5dc] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec5dcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ebec0u: goto L_4ebec0; case 0x4ebedeu: goto L_4ebede; case 0x4ebf04u: goto L_4ebf04; case 0x4ebf7bu: goto L_4ebf7b; case 0x4ebf45u: goto L_4ebf45; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ebec0: ; /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL EDX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL EDX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* OR EDX,0x20 */
  r_EDX = (uint32_t)(r_EDX | 0x20u);
  /* JMP 0x004ebfe3 */
  goto L_4ebfe3;
L_4ebede: ; /* MOV ECX,dword ptr [0x005a0f8c] */
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* TEST ECX,ECX */
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SHL EDX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR EDX,0x1 */
  r_EDX = (uint32_t)(r_EDX | 0x1u);
  /* SHL EDX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* JMP 0x004ebfe3 */
  goto L_4ebfe3;
L_4ebf04: ; /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND EDX,0xfffffffc */
  r_EDX = (uint32_t)(r_EDX & 0xfffffffcu);
  /* AND ECX,0xfffffffc */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffcu);
  /* SHL EDX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SAR ECX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* CMP EDX,0xa */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004ebf2f */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ebf2f;
  /* MOV EDX,0xa */
  r_EDX = 0xau;
  /* JMP 0x004ebfe3 */
  goto L_4ebfe3;
L_4ebf2f: ; /* CMP EDX,0xf5 */
  u61500_4 = r_EDX;
  r_OF = SBORROW32(u61500_4, 0xf5u);
  u61700_4 = (uint32_t)(u61500_4 - 0xf5u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JLE 0x004ebfe3 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ebfe3;
  /* MOV EDX,0xf5 */
  r_EDX = 0xf5u;
  /* JMP 0x004ebfe3 */
  goto L_4ebfe3;
L_4ebf45: ; /* MOV EDX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EDX,0xfffe */
  r_EDX = (uint32_t)(r_EDX & 0xfffeu);
  /* SHL EDX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* AND ECX,0x1e */
  r_ECX = (uint32_t)(r_ECX & 0x1eu);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHL EDX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* AND ECX,0x1c */
  r_ECX = (uint32_t)(r_ECX & 0x1cu);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR EDX,0x2 */
  r_EDX = (uint32_t)(r_EDX | 0x2u);
  /* SHL EDX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* SAR ECX,0x1 */
  r_ECX = SAR32(r_ECX, 0x1u);
  /* OR EDX,ECX */
  r_EDX = (uint32_t)(r_EDX | r_ECX);
  /* JMP 0x004ebfe3 */
  goto L_4ebfe3;
L_4ebf7b: ; /* MOV ECX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV ECX,dword ptr [0x0060a834] */
  r_ECX = M32(0x60a834u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* AND EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = (uint32_t)(r_EBX & u17200_4);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR EDX,EBX */
  r_EDX = (uint32_t)(r_EDX | r_EBX);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* AND EBX,ECX */
  r_EBX = (uint32_t)(r_EBX & r_ECX);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR EDX,EBX */
  r_EDX = (uint32_t)(r_EDX | r_EBX);
  /* MOV EBX,EBP */
  r_EBX = r_EBP;
  /* AND EBX,ECX */
  r_EBX = (uint32_t)(r_EBX & r_ECX);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* OR EDX,EBX */
  r_EDX = (uint32_t)(r_EDX | r_EBX);
  /* MOV EBX,dword ptr [0x0060c184] */
  r_EBX = M32(0x60c184u);
L_4ebfe3: ; /* MOV ECX,dword ptr [0x005a0f98] */
  r_ECX = M32(0x5a0f98u);
  /* AND EDX,0xffff */
  r_EDX = (uint32_t)(r_EDX & 0xffffu);
  /* CMP ECX,0x7 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ec0b9 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ec0b9;
  /* JMP dword ptr [ECX*0x4 + 0x4ec5fc] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec5fcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ebfffu: goto L_4ebfff; case 0x4ec01du: goto L_4ec01d; case 0x4ec042u: goto L_4ec042; case 0x4ec0b9u: goto L_4ec0b9; case 0x4ec083u: goto L_4ec083; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ebfff: ; /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EBP */
  r_ECX = (uint32_t)(r_ECX | r_EBP);
  /* SHL ECX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* OR ECX,0x20 */
  r_ECX = (uint32_t)(r_ECX | 0x20u);
  /* JMP 0x004ec111 */
  goto L_4ec111;
L_4ec01d: ; /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EAX,[0x005a0f8c] */
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EBP */
  r_ECX = (uint32_t)(r_ECX | r_EBP);
  /* OR ECX,0x1 */
  r_ECX = (uint32_t)(r_ECX | 0x1u);
  /* TEST EAX,EAX */
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* JMP 0x004ec111 */
  goto L_4ec111;
L_4ec042: ; /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND ECX,0xfffffffc */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffcu);
  /* SAR EAX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xfffffffc */
  r_EAX = (uint32_t)(r_EAX & 0xfffffffcu);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* CMP ECX,0xa */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004ec06d */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ec06d;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* JMP 0x004ec111 */
  goto L_4ec111;
L_4ec06d: ; /* CMP ECX,0xf5 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0xf5u);
  u61700_4 = (uint32_t)(u61500_4 - 0xf5u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JLE 0x004ec111 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ec111;
  /* MOV ECX,0xf5 */
  r_ECX = 0xf5u;
  /* JMP 0x004ec111 */
  goto L_4ec111;
L_4ec083: ; /* MOV ECX,dword ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND ECX,0xfffe */
  r_ECX = (uint32_t)(r_ECX & 0xfffeu);
  /* SHL ECX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* AND EAX,0x1e */
  r_EAX = (uint32_t)(r_EAX & 0x1eu);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHL ECX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* AND EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX & 0x1cu);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX | 0x2u);
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* JMP 0x004ec111 */
  goto L_4ec111;
L_4ec0b9: ; /* AND EDI,dword ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = (uint32_t)(r_EDI & u17200_4);
  /* MOV ECX,dword ptr [0x0060a834] */
  r_ECX = M32(0x60a834u);
  /* SHR EDI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* SHL EDI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDI = SHL32(r_EDI, u9bc00_1);
  /* AND EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = (uint32_t)(r_EBX & u17200_4);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* SHL EBX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHL32(r_EBX, u9bc00_1);
  /* AND EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX & u17200_4);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* OR EDI,EBX */
  r_EDI = (uint32_t)(r_EDI | r_EBX);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* AND EBP,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = (uint32_t)(r_EBP & u17200_4);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* SHR EBP,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SHR32(r_EBP, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* SHL EBP,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SHL32(r_EBP, u9bc00_1);
  /* OR EDI,EBP */
  r_EDI = (uint32_t)(r_EDI | r_EBP);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
L_4ec111: ; /* MOV EAX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* JZ 0x004ec12f */
  if (r_ZF) goto L_4ec12f;
  /* MOV EDI,dword ptr [0x00612fbc] */
  r_EDI = M32(0x612fbcu);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDI,dword ptr [EAX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDI = u17200_4;
  /* MOV word ptr [EDI + EDX*0x2],CX */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6c00_4, ua200_2);
  /* JMP 0x004ec13f */
  goto L_4ec13f;
L_4ec12f: ; /* MOV EDI,dword ptr [0x00612fbc] */
  r_EDI = M32(0x612fbcu);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDI,dword ptr [EAX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDI = u17200_4;
  /* MOV word ptr [EDI + EDX*0x2],DX */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6c00_4, ua200_2);
L_4ec13f: ; /* MOV EDX,dword ptr [0x00612fbc] */
  r_EDX = M32(0x612fbcu);
  /* MOV EAX,dword ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* MOV word ptr [EAX + ESI*0x2],CX */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6c00_4, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x20 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x34],EAX */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004ebd53 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ebd53;
  /* JMP 0x004ec48f */
  goto L_4ec48f;
L_4ec169: ; /* MOV EDX,dword ptr [0x005a0f98] */
  r_EDX = M32(0x5a0f98u);
  /* CMP EDX,0x7 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EBP,dword ptr [0x0060c184] */
  r_EBP = M32(0x60c184u);
  /* JA 0x004ec206 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ec206;
  /* JMP dword ptr [EDX*0x4 + 0x4ec61c] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec61cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ec185u: goto L_4ec185; case 0x4ec19eu: goto L_4ec19e; case 0x4ec1b7u: goto L_4ec1b7; case 0x4ec206u: goto L_4ec206; case 0x4ec1d9u: goto L_4ec1d9; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ec185: ; /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EAX */
  r_ESI = (uint32_t)(r_ESI | r_EAX);
  /* JMP 0x004ec275 */
  goto L_4ec275;
L_4ec19e: ; /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EAX */
  r_ESI = (uint32_t)(r_ESI | r_EAX);
  /* JMP 0x004ec275 */
  goto L_4ec275;
L_4ec1b7: ; /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD ESI,EBX */
  r_ESI = (uint32_t)(r_ESI + r_EBX);
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD ESI,dword ptr [0x00612fe0] */
  r_ESI = (uint32_t)(r_ESI + M32(0x612fe0u));
  /* MOVZX SI,byte ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_ESI = (uint32_t)((r_ESI & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004ec275 */
  goto L_4ec275;
L_4ec1d9: ; /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,BL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_EBX)) << 0));
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* AND ESI,0xfffe */
  r_ESI = (uint32_t)(r_ESI & 0xfffeu);
  /* OR ESI,0xffe0 */
  r_ESI = (uint32_t)(r_ESI | 0xffe0u);
  /* SHL ESI,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* AND EDX,0x1e */
  r_EDX = (uint32_t)(r_EDX & 0x1eu);
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* SHL ESI,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* SAR EDX,0x1 */
  r_EDX = SAR32(r_EDX, 0x1u);
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* JMP 0x004ec26f */
  goto L_4ec26f;
L_4ec206: ; /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EDX,dword ptr [0x00612f74] */
  r_EDX = M32(0x612f74u);
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV ESI,EBP */
  r_ESI = r_EBP;
  /* AND ESI,EAX */
  r_ESI = (uint32_t)(r_ESI & r_EAX);
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EDX,EBX */
  r_EDX = (uint32_t)(r_EDX & r_EBX);
  /* SHL ESI,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHL32(r_ESI, u9bc00_1);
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
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* MOV EDX,dword ptr [0x0060c994] */
  r_EDX = M32(0x60c994u);
  /* AND EDX,EDI */
  r_EDX = (uint32_t)(r_EDX & r_EDI);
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
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [0x0060bc00] */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(M8(0x60bc00u)) << 0));
  /* AND EDX,0x1f */
  r_EDX = (uint32_t)(r_EDX & 0x1fu);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR ESI,EDX */
  r_ESI = (uint32_t)(r_ESI | r_EDX);
L_4ec26f: ; /* MOV EDX,dword ptr [0x005a0f98] */
  r_EDX = M32(0x5a0f98u);
L_4ec275: ; /* CMP EDX,0x7 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ec2f7 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ec2f7;
  /* JMP dword ptr [EDX*0x4 + 0x4ec63c] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec63cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ec281u: goto L_4ec281; case 0x4ec295u: goto L_4ec295; case 0x4ec2a9u: goto L_4ec2a9; case 0x4ec2f7u: goto L_4ec2f7; case 0x4ec2d8u: goto L_4ec2d8; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ec281: ; /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* SHL EDX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,EBX */
  r_EDX = (uint32_t)(r_EDX | r_EBX);
  /* SHL EDX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,EAX */
  r_EDX = (uint32_t)(r_EDX | r_EAX);
  /* OR EDX,0x20 */
  r_EDX = (uint32_t)(r_EDX | 0x20u);
  /* JMP 0x004ec341 */
  goto L_4ec341;
L_4ec295: ; /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* SHL EDX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,EBX */
  r_EDX = (uint32_t)(r_EDX | r_EBX);
  /* OR EDX,0x1 */
  r_EDX = (uint32_t)(r_EDX | 0x1u);
  /* SHL EDX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* OR EDX,EAX */
  r_EDX = (uint32_t)(r_EDX | r_EAX);
  /* JMP 0x004ec341 */
  goto L_4ec341;
L_4ec2a9: ; /* AND EDI,0xfffffffc */
  r_EDI = (uint32_t)(r_EDI & 0xfffffffcu);
  /* SHL EDI,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDI = SHL32(r_EDI, u9c000_4);
  /* AND EBX,0xfffffffc */
  r_EBX = (uint32_t)(r_EBX & 0xfffffffcu);
  /* OR EDI,EBX */
  r_EDI = (uint32_t)(r_EDI | r_EBX);
  /* SAR EAX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
  /* CMP EDI,0xa */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004ec2c7 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ec2c7;
  /* MOV EDI,0xa */
  r_EDI = 0xau;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* JMP 0x004ec341 */
  goto L_4ec341;
L_4ec2c7: ; /* CMP EDI,0xf5 */
  u61500_4 = r_EDI;
  r_OF = SBORROW32(u61500_4, 0xf5u);
  u61700_4 = (uint32_t)(u61500_4 - 0xf5u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JLE 0x004ec2d4 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ec2d4;
  /* MOV EDI,0xf5 */
  r_EDI = 0xf5u;
L_4ec2d4: ; /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* JMP 0x004ec341 */
  goto L_4ec341;
L_4ec2d8: ; /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* AND EDX,0xfffe */
  r_EDX = (uint32_t)(r_EDX & 0xfffeu);
  /* SHL EDX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* AND EBX,0x1c */
  r_EBX = (uint32_t)(r_EBX & 0x1cu);
  /* OR EDX,EBX */
  r_EDX = (uint32_t)(r_EDX | r_EBX);
  /* OR EDX,0xfe02 */
  r_EDX = (uint32_t)(r_EDX | 0xfe02u);
  /* SHL EDX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* OR EDX,EAX */
  r_EDX = (uint32_t)(r_EDX | r_EAX);
  /* JMP 0x004ec341 */
  goto L_4ec341;
L_4ec2f7: ; /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* AND EDX,EAX */
  r_EDX = (uint32_t)(r_EDX & r_EAX);
  /* MOV EAX,[0x00612f74] */
  r_EAX = M32(0x612f74u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EAX,EBX */
  r_EAX = (uint32_t)(r_EAX & r_EBX);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* OR EDX,EAX */
  r_EDX = (uint32_t)(r_EDX | r_EAX);
  /* MOV EAX,[0x0060c994] */
  r_EAX = M32(0x60c994u);
  /* AND EAX,EDI */
  r_EAX = (uint32_t)(r_EAX & r_EDI);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR EDX,EAX */
  r_EDX = (uint32_t)(r_EDX | r_EAX);
L_4ec341: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* AND EDX,0xffff */
  r_EDX = (uint32_t)(r_EDX & 0xffffu);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ec3fc */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ec3fc;
  /* JMP dword ptr [EAX*0x4 + 0x4ec65c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec65cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ec35cu: goto L_4ec35c; case 0x4ec37au: goto L_4ec37a; case 0x4ec398u: goto L_4ec398; case 0x4ec3fcu: goto L_4ec3fc; case 0x4ec3d1u: goto L_4ec3d1; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ec35c: ; /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EBP */
  r_ECX = (uint32_t)(r_ECX | r_EBP);
  /* SHL ECX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EDI */
  r_ECX = (uint32_t)(r_ECX | r_EDI);
  /* OR ECX,0x20 */
  r_ECX = (uint32_t)(r_ECX | 0x20u);
  /* JMP 0x004ec44e */
  goto L_4ec44e;
L_4ec37a: ; /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EBP */
  r_ECX = (uint32_t)(r_ECX | r_EBP);
  /* OR ECX,0x1 */
  r_ECX = (uint32_t)(r_ECX | 0x1u);
  /* SHL ECX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* JMP 0x004ec44e */
  goto L_4ec44e;
L_4ec398: ; /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* AND EAX,0xfffffffc */
  r_EAX = (uint32_t)(r_EAX & 0xfffffffcu);
  /* SAR ECX,0x3 */
  u99400_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* SHL EAX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* OR EAX,ECX */
  r_EAX = (uint32_t)(r_EAX | r_ECX);
  /* MOV ECX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xfffffffc */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffcu);
  /* OR EAX,ECX */
  r_EAX = (uint32_t)(r_EAX | r_ECX);
  /* CMP EAX,0xa */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004ec3c1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ec3c1;
  /* MOV EAX,0xa */
  r_EAX = 0xau;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* JMP 0x004ec44e */
  goto L_4ec44e;
L_4ec3c1: ; /* CMP EAX,0xf5 */
  r_OF = SBORROW32(r_EAX, 0xf5u);
  u60e00_4 = (uint32_t)(r_EAX - 0xf5u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JLE 0x004ec3cd */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ec3cd;
  /* MOV EAX,0xf5 */
  r_EAX = 0xf5u;
L_4ec3cd: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* JMP 0x004ec44e */
  goto L_4ec44e;
L_4ec3d1: ; /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND ECX,0xfffe */
  r_ECX = (uint32_t)(r_ECX & 0xfffeu);
  /* SHL ECX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* AND EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX & 0x1cu);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* OR ECX,0xfe02 */
  r_ECX = (uint32_t)(r_ECX | 0xfe02u);
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* JMP 0x004ec44e */
  goto L_4ec44e;
L_4ec3fc: ; /* MOV EBX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EAX,[0x00612f74] */
  r_EAX = M32(0x612f74u);
  /* AND EBP,EBX */
  r_EBP = (uint32_t)(r_EBP & r_EBX);
  /* MOV EBX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* SHR EBP,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SHR32(r_EBP, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EAX,EBX */
  r_EAX = (uint32_t)(r_EAX & r_EBX);
  /* SHL EBP,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBP = SHL32(r_EBP, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a81c] */
  r_ECX = M32(0x60a81cu);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* OR EBP,EAX */
  r_EBP = (uint32_t)(r_EBP | r_EAX);
  /* MOV EAX,[0x0060c994] */
  r_EAX = M32(0x60c994u);
  /* AND EAX,ECX */
  r_EAX = (uint32_t)(r_EAX & r_ECX);
  /* MOV ECX,dword ptr [0x0060c180] */
  r_ECX = M32(0x60c180u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060c160] */
  r_ECX = M32(0x60c160u);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* OR EBP,EAX */
  r_EBP = (uint32_t)(r_EBP | r_EAX);
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
L_4ec44e: ; /* MOV EAX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* JZ 0x004ec46c */
  if (r_ZF) goto L_4ec46c;
  /* MOV EDI,dword ptr [0x00612fbc] */
  r_EDI = M32(0x612fbcu);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDI,dword ptr [EAX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDI = u17200_4;
  /* MOV word ptr [EDI + EDX*0x2],CX */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6c00_4, ua200_2);
  /* JMP 0x004ec47c */
  goto L_4ec47c;
L_4ec46c: ; /* MOV EDI,dword ptr [0x00612fbc] */
  r_EDI = M32(0x612fbcu);
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDI,dword ptr [EAX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDI = u17200_4;
  /* MOV word ptr [EDI + EDX*0x2],DX */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6c00_4, ua200_2);
L_4ec47c: ; /* MOV EDX,dword ptr [0x00612fbc] */
  r_EDX = M32(0x612fbcu);
  /* MOV EAX,dword ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* AND ESI,0xffff */
  r_ESI = (uint32_t)(r_ESI & 0xffffu);
  /* MOV word ptr [EAX + ESI*0x2],CX */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6c00_4, ua200_2);
L_4ec48f: ; /* MOV ESI,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xffffffffu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x18],ESI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x40],EAX */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JG 0x004ebcd9 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_4ebcd9;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x20 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004ebc69 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ebc69;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x20 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004ebc01 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ebc01;
L_4ec4ce: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec562 */
  if (r_ZF) goto L_4ec562;
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ec503 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ec503;
  /* JMP dword ptr [EAX*0x4 + 0x4ec67c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ec67cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ec4ecu: goto L_4ec4ec; case 0x4ec4f0u: goto L_4ec4f0; case 0x4ec503u: goto L_4ec503; case 0x4ec4fcu: goto L_4ec4fc; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ec4ec: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x004ec557 */
  goto L_4ec557;
L_4ec4f0: ; /* MOV ECX,dword ptr [0x00612fe0] */
  r_ECX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004ec557 */
  goto L_4ec557;
L_4ec4fc: ; /* MOV EAX,0x6000 */
  r_EAX = 0x6000u;
  /* JMP 0x004ec557 */
  goto L_4ec557;
L_4ec503: ; /* MOV EAX,[0x0060bc00] */
  r_EAX = M32(0x60bc00u);
  /* MOV ECX,dword ptr [0x0060a834] */
  r_ECX = M32(0x60a834u);
  /* AND EAX,0xc */
  r_EAX = (uint32_t)(r_EAX & 0xcu);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060bbe0] */
  r_ECX = M32(0x60bbe0u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* SHL EAX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHL32(r_EAX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* SHL EDX,CL */
  u9bc00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHL32(r_EDX, u9bc00_1);
  /* MOV ECX,dword ptr [0x0060a830] */
  r_ECX = M32(0x60a830u);
  /* OR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX | r_EDX);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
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
  /* OR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX | r_EDX);
L_4ec557: ; /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* MOV word ptr [EDX],AX */
  ua200_2 = ((uint16_t)r_EAX);
  W16(r_EDX, ua200_2);
L_4ec562: ; /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004eb828 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eb828;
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
  /* ADD ESP,0x34 */
  r_ESP = (uint32_t)(r_ESP + 0x34u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ec6a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0;
  PROF_ENTER(0x4ec6a0u);
  /* CMP dword ptr [0x005a1020],ECX */
  u62400_4 = M32(0x5a1020u);
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ec6ad */
  if (r_ZF) goto L_4ec6ad;
  /* JMP 0x004eb800 */
  {  PROF_EXIT(); f_4eb800(cpu); return; }
L_4ec6ad: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ec6b0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ec6b0u);
  /* MOV EAX,[0x00612fbc] */
  r_EAX = M32(0x612fbcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ec6ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ec6ea;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x613128 */
  r_EDX = 0x613128u;
  /* MOV ECX,0x10 */
  r_ECX = 0x10u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec6c9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV [0x00612fbc],EAX */
  W32(0x612fbcu, r_EAX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_4ec6d0: ; /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV dword ptr [EAX + ECX*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua300_4 = 0x0u;
  W32(u6c00_4, ua300_4);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* CMP EAX,0x10 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004ec6d0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ec6d0;
  /* MOV EAX,[0x00612fbc] */
  r_EAX = M32(0x612fbcu);
L_4ec6ea: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4ec6ed: ; /* MOV ECX,dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec71a */
  if (r_ZF) goto L_4ec71a;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec6fc */
  if (r_ZF) goto L_4ec6fc;
  /* CMP ECX,dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x004ec71a */
  if (r_ZF) goto L_4ec71a;
L_4ec6fc: ; /* CMP ESI,0x3 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004ec709 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ec709;
  /* MOV EDX,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* CMP EDX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x004ec71a */
  if (r_ZF) goto L_4ec71a;
L_4ec709: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61312c */
  r_EDX = 0x61312cu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec715u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00612fbc] */
  r_EAX = M32(0x612fbcu);
L_4ec71a: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x4 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004ec6ed */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ec6ed;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* JMP 0x004ec729 */
  goto L_4ec729;
L_4ec724: ; /* MOV EAX,[0x00612fbc] */
  r_EAX = M32(0x612fbcu);
L_4ec729: ; /* MOV ECX,dword ptr [0x005a0f8c] */
  r_ECX = M32(0x5a0f8cu);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ec743 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ec743;
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* MOV EDX,dword ptr [ECX + 0x84] */
  u6800_4 = (uint32_t)(r_ECX + 0x84u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec74e */
  if (r_ZF) goto L_4ec74e;
L_4ec743: ; /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ec74e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ec74e;
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* MOV dword ptr [ESI + EAX*0x1],EDX */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  ua300_4 = r_EDX;
  W32(u6c00_4, ua300_4);
  /* JMP 0x004ec779 */
  goto L_4ec779;
L_4ec74e: ; /* MOV ECX,dword ptr [0x005a0f88] */
  r_ECX = M32(0x5a0f88u);
  /* NEG ECX */
  r_CF = (uint8_t)(r_ECX != 0x0u);
  r_ECX = (uint32_t)(-r_ECX);
  /* SBB ECX,ECX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_ECX - r_ECX);
  r_ECX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND ECX,0xfffe0100 */
  r_ECX = (uint32_t)(r_ECX & 0xfffe0100u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613130 */
  r_EDX = 0x613130u;
  /* ADD ECX,0x20000 */
  r_ECX = (uint32_t)(r_ECX + 0x20000u);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec770u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00612fbc] */
  r_ECX = M32(0x612fbcu);
  /* MOV dword ptr [ESI + ECX*0x1],EAX */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  ua300_4 = r_EAX;
  W32(u6c00_4, ua300_4);
L_4ec779: ; /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* CMP ESI,0x10 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x10u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x10u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004ec724 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ec724;
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* CALL 0x004eb800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec78bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb800(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004fcf50 */
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4fcf50(cpu); return; }
}

void f_4ec7b0(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double uab400_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x4ec7b0u);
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
  /* FCOM double ptr [0x0057c0c0] */
  uab400_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab400_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab400_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab400_10);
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
  /* JZ 0x004ec7cb */
  if (r_ZF) goto L_4ec7cb;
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
  /* JMP 0x004ec7e0 */
  goto L_4ec7e0;
L_4ec7cb: ; /* FCOM double ptr [0x0057c3b8] */
  uab400_10 = (u2d(M64(0x57c3b8u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab400_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab400_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab400_10);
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
  /* JNZ 0x004ec7e0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ec7e0;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057c244] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c244u)));
L_4ec7e0: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* FMUL double ptr [0x0057dc08] */
  ub1700_10 = (u2d(M64(0x57dc08u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec803 */
  if (r_ZF) goto L_4ec803;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec7f4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,0x3d */
  r_EAX = 0x3du;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ec803: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec808u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV EAX,0x3d */
  r_EAX = 0x3du;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ec820(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double uab400_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x4ec820u);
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
  /* FCOM double ptr [0x0057c0c0] */
  uab400_10 = (u2d(M64(0x57c0c0u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab400_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab400_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab400_10);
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
  /* JZ 0x004ec83b */
  if (r_ZF) goto L_4ec83b;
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
  /* JMP 0x004ec850 */
  goto L_4ec850;
L_4ec83b: ; /* FCOM double ptr [0x0057c3b8] */
  uab400_10 = (u2d(M64(0x57c3b8u)));
  r_C1 = 0x0u;
  u4e500_1 = (uint8_t)isnan(r_ST0);
  u4e600_1 = (uint8_t)isnan(uab400_10);
  r_C2 = (uint8_t)(u4e500_1 | u4e600_1);
  u4e800_1 = (uint8_t)(r_ST0 < uab400_10);
  r_C0 = (uint8_t)(r_C2 | u4e800_1);
  u4ea00_1 = (uint8_t)(r_ST0 == uab400_10);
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
  /* JNZ 0x004ec850 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ec850;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057c244] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c244u)));
L_4ec850: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* FMUL double ptr [0x0057dc08] */
  ub1700_10 = (u2d(M64(0x57dc08u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ec873 */
  if (r_ZF) goto L_4ec873;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec864u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,0x39 */
  r_EAX = 0x39u;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ec873: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec878u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EDX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV EAX,0x39 */
  r_EAX = 0x39u;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ec890(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ec890u);
  /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV dword ptr [0x005a1024],ESI */
  W32(0x5a1024u, r_ESI);
  /* JZ 0x004ec8c7 */
  if (r_ZF) goto L_4ec8c7;
  /* CMP ESI,0xff */
  u61500_4 = r_ESI;
  u61700_4 = (uint32_t)(u61500_4 - 0xffu);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x004ec8b0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ec8b0;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004f9b10 */
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4f9b10(cpu); return; }
L_4ec8b0: ; /* CALL 0x004f9c20 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec8b5u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f9c20(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,0xff */
  r_ECX = 0xffu;
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* CALL 0x004f9dd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec8c5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f9dd0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ec8c7: ; /* MOV dword ptr [0x00613084],ESI */
  W32(0x613084u, r_ESI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ec8d0(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4ec8d0u);
  /* MOV EAX,[0x005a1024] */
  r_EAX = M32(0x5a1024u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ec980(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x4ec980u);
  /* SUB ESP,0x190 */
  r_ESP = (uint32_t)(r_ESP - 0x190u);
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
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec9a1u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* LEA EAX,[ESP] */
  r_EAX = r_ESP;
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec9b0u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ec9cd */
  if (r_ZF) goto L_4ec9cd;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ec9beu);
  { cpu->ESP = r_ESP; f_550d9f(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* ADD ESP,0x190 */
  r_ESP = (uint32_t)(r_ESP + 0x190u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ec9cd: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* ADD ESP,0x190 */
  r_ESP = (uint32_t)(r_ESP + 0x190u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eca70(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eca70u);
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
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* JZ 0x004eca93 */
  if (r_ZF) goto L_4eca93;
L_4eca81: ; /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eca88u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004eca95 */
  if (r_ZF) goto L_4eca95;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eca81 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eca81;
L_4eca93: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4eca95: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecb24 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecb24;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x613250 */
  r_EDX = 0x613250u;
  /* MOV ECX,0x30 */
  r_ECX = 0x30u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecaaeu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0xc */
  r_ECX = 0xcu;
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JZ 0x004ecad0 */
  if (r_ZF) goto L_4ecad0;
  /* MOV dword ptr [EAX + 0x20],ESI */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* MOV dword ptr [ESI + 0x24],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4ecad0: ; /* MOV dword ptr [0x00613200],ESI */
  W32(0x613200u, r_ESI);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV EAX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_EAX = u17200_4;
  /* LEA ECX,[ESI + 0xa] */
  u6600_4 = (uint32_t)(r_ESI + 0xau);
  r_ECX = u6600_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0xc] */
  u6600_4 = (uint32_t)(r_EDX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV DX,word ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [ECX + 0x10],DX */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6600_4, ua200_2);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecb00u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CALL 0x004efb10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecb0cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efb10(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecb19 */
  if (r_ZF) goto L_4ecb19;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecb17u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
L_4ecb19: ; /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004ecb40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecb24u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ecb40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ecb24: ; /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecb2c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecb2c;
  /* INC word ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 + 0x1u);
  W16(u6600_4, ua200_2);
L_4ecb2c: ; /* POP ESI */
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ecb40(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint64_t u74100_8 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ecb40u);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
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
  /* MOV EDI,dword ptr [0x00613200] */
  r_EDI = M32(0x613200u);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JZ 0x004ecb6b */
  if (r_ZF) goto L_4ecb6b;
L_4ecb59: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecb60u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EDI],EAX */
  u17200_4 = M32(r_EDI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ecb6d */
  if (r_ZF) goto L_4ecb6d;
  /* MOV EDI,dword ptr [EDI + 0x24] */
  u6600_4 = (uint32_t)(r_EDI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecb59 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecb59;
L_4ecb6b: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_4ecb6d: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBP,EDI */
  r_EBP = r_EDI;
  /* JNZ 0x004ecc47 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecc47;
  /* MOV EDI,dword ptr [0x00613200] */
  r_EDI = M32(0x613200u);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecb9d */
  if (r_ZF) goto L_4ecb9d;
L_4ecb81: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecb88u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EDI],EAX */
  u17200_4 = M32(r_EDI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ecb95 */
  if (r_ZF) goto L_4ecb95;
  /* MOV EDI,dword ptr [EDI + 0x24] */
  u6600_4 = (uint32_t)(r_EDI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecb81 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecb81;
  /* JMP 0x004ecb9d */
  goto L_4ecb9d;
L_4ecb95: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecc27 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecc27;
L_4ecb9d: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613250 */
  r_EDX = 0x613250u;
  /* MOV ECX,0x30 */
  r_ECX = 0x30u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecbaeu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0xc */
  r_ECX = 0xcu;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecbcf */
  if (r_ZF) goto L_4ecbcf;
  /* MOV dword ptr [EAX + 0x20],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* MOV dword ptr [EBX + 0x24],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x24u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4ecbcf: ; /* MOV dword ptr [0x00613200],EBX */
  W32(0x613200u, r_EBX);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV EAX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_EAX = u17200_4;
  /* LEA ECX,[EBX + 0xa] */
  u6600_4 = (uint32_t)(r_EBX + 0xau);
  r_ECX = u6600_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0xc] */
  u6600_4 = (uint32_t)(r_EDX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV DX,word ptr [EDX + 0x10] */
  u6600_4 = (uint32_t)(r_EDX + 0x10u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [ECX + 0x10],DX */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6600_4, ua200_2);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecbffu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CALL 0x004efb10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecc0bu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efb10(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecc18 */
  if (r_ZF) goto L_4ecc18;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecc16u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBX],EAX */
  ua300_4 = r_EAX;
  W32(r_EBX, ua300_4);
L_4ecc18: ; /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004ecb40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecc23u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ecb40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_4ecc27: ; /* MOV EDI,dword ptr [0x00613200] */
  r_EDI = M32(0x613200u);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecc43 */
  if (r_ZF) goto L_4ecc43;
L_4ecc31: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecc38u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EDI],EAX */
  u17200_4 = M32(r_EDI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ecc45 */
  if (r_ZF) goto L_4ecc45;
  /* MOV EDI,dword ptr [EDI + 0x24] */
  u6600_4 = (uint32_t)(r_EDI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecc31 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecc31;
L_4ecc43: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_4ecc45: ; /* MOV EBP,EDI */
  r_EBP = r_EDI;
L_4ecc47: ; /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecc6b */
  if (r_ZF) goto L_4ecc6b;
L_4ecc4e: ; /* MOV CL,byte ptr [EAX + 0x1a] */
  u6600_4 = (uint32_t)(r_EAX + 0x1au);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004ecc64 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecc64;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecc64 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecc64;
  /* MOV CL,byte ptr [EAX + 0x1b] */
  u6600_4 = (uint32_t)(r_EAX + 0x1bu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004ecd48 */
  if (r_ZF) goto L_4ecd48;
L_4ecc64: ; /* MOV EAX,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecc4e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecc4e;
L_4ecc6b: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613254 */
  r_EDX = 0x613254u;
  /* MOV ECX,0x2c */
  r_ECX = 0x2cu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecc7cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0xb */
  r_ECX = 0xbu;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETNZ DL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* MOV dword ptr [EBX + 0xc],0xfffffffe */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  ua300_4 = 0xfffffffeu;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EBX + 0x1b],DL */
  u6600_4 = (uint32_t)(r_EBX + 0x1bu);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eccac */
  if (r_ZF) goto L_4eccac;
  /* MOV dword ptr [EAX + 0x20],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBX + 0x24],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x24u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4eccac: ; /* MOV dword ptr [EBP + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBX + 0x24] */
  u6600_4 = (uint32_t)(r_EBX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBX + 0x28],EBP */
  u6600_4 = (uint32_t)(r_EBX + 0x28u);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EBX + 0x1a],0x0 */
  u6600_4 = (uint32_t)(r_EBX + 0x1au);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* JZ 0x004ecd65 */
  if (r_ZF) goto L_4ecd65;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecd65 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecd65;
  /* MOV AL,byte ptr [EBX + 0x1b] */
  u6600_4 = (uint32_t)(r_EBX + 0x1bu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004ecd65 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecd65;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EBP + 0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,0x613258 */
  r_EDX = 0x613258u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecce2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [EBX + 0x24] */
  u6600_4 = (uint32_t)(r_EBX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + 0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [EBP + 0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a4] */
  u5ef00_4 = M32(0x61f8a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecd0cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x004ecd3b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecd3b;
  /* CALL dword ptr [0x0061f8a0] */
  u5ef00_4 = M32(0x61f8a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecd19u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* MOV EDI,0x612398 */
  r_EDI = 0x612398u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
L_4ecd3b: ; /* MOV ECX,dword ptr [0x005a1298] */
  r_ECX = M32(0x5a1298u);
  /* MOV dword ptr [EBX],ECX */
  ua300_4 = r_ECX;
  W32(r_EBX, ua300_4);
  /* JMP 0x004ece6b */
  goto L_4ece6b;
L_4ecd48: ; /* MOV ECX,dword ptr [0x005a1298] */
  r_ECX = M32(0x5a1298u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV ECX,dword ptr [0x005a1298] */
  r_ECX = M32(0x5a1298u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [0x005a1298],ECX */
  W32(0x5a1298u, r_ECX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ecd65: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecd6cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CALL 0x004efb10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecd78u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efb10(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecd88 */
  if (r_ZF) goto L_4ecd88;
  /* LEA ECX,[EBP + 0xa] */
  u6600_4 = (uint32_t)(r_EBP + 0xau);
  r_ECX = u6600_4;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecd84u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_4ecd88: ; /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* CALL 0x004efbb0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecd91u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4efbb0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x6],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JZ 0x004ecde1 */
  if (r_ZF) goto L_4ecde1;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecda3u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SUB EDI,EAX */
  r_EDI = (uint32_t)(r_EDI - r_EAX);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* SHR ECX,0x3 */
  ua1b00_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* SETL DL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EBP + 0x19] */
  u6600_4 = (uint32_t)(r_EBP + 0x19u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* AND EDX,EDI */
  r_EDX = (uint32_t)(r_EDX & r_EDI);
  /* IMUL ECX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* IMUL ECX,EAX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EBP + 0x17] */
  u6600_4 = (uint32_t)(r_EBP + 0x17u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,0x10624dd3 */
  r_EAX = 0x10624dd3u;
  /* IMUL ECX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_ECX = (uint32_t)(u74e00_8);
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* SAR EDX,0x6 */
  u99400_4 = (uint32_t)(0x6u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* AND ESI,0xfffffffe */
  r_ESI = (uint32_t)(r_ESI & 0xfffffffeu);
L_4ecde1: ; /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004ee220 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecdecu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ee220(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EBP + 0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61325c */
  r_EDX = 0x61325cu;
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecdfdu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV dword ptr [EBX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JZ 0x004ece18 */
  if (r_ZF) goto L_4ece18;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* STOSB.REP ES:EDI */
  { if (!r_DF) { rep_stos8(r_EDI, (uint8_t)r_EAX, r_ECX); r_EDI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, (uint8_t)r_EAX); r_EDI -= 1; r_ECX--; } } }
L_4ece18: ; /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [EBP + 0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* CALL 0x004ee470 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ece25u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ee470(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0x6] */
  u6600_4 = (uint32_t)(r_EBP + 0x6u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a4] */
  u5ef00_4 = M32(0x61f8a4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ece35u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBX + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x004ece64 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ece64;
  /* CALL dword ptr [0x0061f8a0] */
  u5ef00_4 = M32(0x61f8a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ece42u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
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
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV EDI,0x612398 */
  r_EDI = 0x612398u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
L_4ece64: ; /* MOV EAX,[0x005a1298] */
  r_EAX = M32(0x5a1298u);
  /* MOV dword ptr [EBX],EAX */
  ua300_4 = r_EAX;
  W32(r_EBX, ua300_4);
L_4ece6b: ; /* MOV EAX,[0x005a1298] */
  r_EAX = M32(0x5a1298u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV [0x005a1298],EAX */
  W32(0x5a1298u, r_EAX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ece80(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ece80u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV AL,byte ptr [ESI + 0x1a] */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* JZ 0x004eceb0 */
  if (r_ZF) goto L_4eceb0;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eceac */
  if (r_ZF) goto L_4eceac;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8ac] */
  u5ef00_4 = M32(0x61f8acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ece9bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a8] */
  u5ef00_4 = M32(0x61f8a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecea5u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_4eceac: ; /* MOV byte ptr [ESI + 0x1a],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
L_4eceb0: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecebb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecebb;
  /* MOV EAX,dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC word ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 - 0x1u);
  W16(u6600_4, ua200_2);
L_4ecebb: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004eced0 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4eced0(cpu); return; }
}

void f_4eced0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eced0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV AL,byte ptr [ESI + 0x1a] */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004ecf9b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecf9b;
  /* MOV EAX,dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP word ptr [EAX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  r_CF = (uint8_t)(u61800_2 < 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JBE 0x004ecefa */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4ecefa;
  /* MOV EAX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecefa */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecefa;
  /* MOV EAX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecf9b */
  if (r_ZF) goto L_4ecf9b;
L_4ecefa: ; /* MOV ECX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613260 */
  r_EDX = 0x613260u;
  /* MOV dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecf10u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
  /* JZ 0x004ecf26 */
  if (r_ZF) goto L_4ecf26;
  /* MOV ECX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x24],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x004ecf2f */
  goto L_4ecf2f;
L_4ecf26: ; /* MOV EDX,dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDX + 0x1c],EAX */
  u6600_4 = (uint32_t)(r_EDX + 0x1cu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4ecf2f: ; /* MOV EAX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecf3c */
  if (r_ZF) goto L_4ecf3c;
  /* MOV ECX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x20],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_4ecf3c: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EAX,dword ptr [EDI + 0x1c] */
  u6600_4 = (uint32_t)(r_EDI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ecf8c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ecf8c;
  /* MOV EAX,dword ptr [EDI + 0x20] */
  u6600_4 = (uint32_t)(r_EDI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecf56 */
  if (r_ZF) goto L_4ecf56;
  /* MOV EDX,dword ptr [EDI + 0x24] */
  u6600_4 = (uint32_t)(r_EDI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EAX + 0x24],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x004ecf5e */
  goto L_4ecf5e;
L_4ecf56: ; /* MOV EAX,dword ptr [EDI + 0x24] */
  u6600_4 = (uint32_t)(r_EDI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV [0x00613200],EAX */
  W32(0x613200u, r_EAX);
L_4ecf5e: ; /* MOV EAX,dword ptr [EDI + 0x24] */
  u6600_4 = (uint32_t)(r_EDI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecf6b */
  if (r_ZF) goto L_4ecf6b;
  /* MOV ECX,dword ptr [EDI + 0x20] */
  u6600_4 = (uint32_t)(r_EDI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x20],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_4ecf6b: ; /* MOV ECX,dword ptr [EDI + 0x28] */
  u6600_4 = (uint32_t)(r_EDI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecf7e */
  if (r_ZF) goto L_4ecf7e;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613268 */
  r_EDX = 0x613268u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecf7eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ecf7e: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61326c */
  r_EDX = 0x61326cu;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecf8cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ecf8c: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613264 */
  r_EDX = 0x613264u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecf9au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_4ecf9b: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ecfa0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ecfa0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecfb2 */
  if (r_ZF) goto L_4ecfb2;
  /* MOV ECX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x24],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x004ecfbb */
  goto L_4ecfbb;
L_4ecfb2: ; /* MOV EDX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00613200],EDX */
  W32(0x613200u, r_EDX);
L_4ecfbb: ; /* MOV EAX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecfc8 */
  if (r_ZF) goto L_4ecfc8;
  /* MOV ECX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x20],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_4ecfc8: ; /* MOV ECX,dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ecfdb */
  if (r_ZF) goto L_4ecfdb;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613268 */
  r_EDX = 0x613268u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecfdbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ecfdb: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61326c */
  r_EDX = 0x61326cu;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ecfe9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed010(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0; double ub1500_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x4ed010u);
  /* CMP EDX,-0x1 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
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
  /* JZ 0x004ed01c */
  if (r_ZF) goto L_4ed01c;
  /* MOV byte ptr [EDI + 0x10],DL */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
L_4ed01c: ; /* CMP dword ptr [ESP + 0xc],-0x1 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ed02a */
  if (r_ZF) goto L_4ed02a;
  /* FILD dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FSTP float ptr [EDI + 0x15] */
  u6600_4 = (uint32_t)(r_EDI + 0x15u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
L_4ed02a: ; /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* FILD dword ptr [EAX + 0x64] */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u6600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EDI + 0x10] */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* MOV dword ptr [ESP + 0xc],ECX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMULP */
  r_ST1 = (r_ST0 * r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed04cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,0x64 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ed05a */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ed05a;
  /* MOV ESI,0x64 */
  r_ESI = 0x64u;
  /* JMP 0x004ed064 */
  goto L_4ed064;
L_4ed05a: ; /* CMP ESI,0x2 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004ed064 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ed064;
  /* MOV ESI,0x2 */
  r_ESI = 0x2u;
L_4ed064: ; /* MOV EAX,[0x005a129c] */
  r_EAX = M32(0x5a129cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ed0e1 */
  if (r_ZF) goto L_4ed0e1;
  /* CMP dword ptr [EDI + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ed0e1 */
  if (r_ZF) goto L_4ed0e1;
  /* CMP dword ptr [EDI + 0x15],0x44c80000 */
  u6600_4 = (uint32_t)(r_EDI + 0x15u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x44c80000u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x004ed094 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed094;
  /* MOV EDX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,0x3f */
  r_EAX = 0x3fu;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8b4] */
  u5ef00_4 = M32(0x61f8b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed08cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ed094: ; /* FLD float ptr [EDI + 0x15] */
  u6600_4 = (uint32_t)(r_EDI + 0x15u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
  /* FADD float ptr [0x0057c13c] */
  ua9500_10 = (u2f(M32(0x57c13cu)));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FMUL float ptr [0x0057dc14] */
  ub1500_10 = (u2f(M32(0x57dc14u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FMUL float ptr [0x0057dc10] */
  ub1500_10 = (u2f(M32(0x57dc10u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed0aeu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,0x7f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x7fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ed0cc */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ed0cc;
  /* MOV EDX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EAX,0x7f */
  r_EAX = 0x7fu;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8b4] */
  u5ef00_4 = M32(0x61f8b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed0c4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ed0cc: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ed0d2 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ed0d2;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_4ed0d2: ; /* MOV EDX,dword ptr [EDI + 0x8] */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8b4] */
  u5ef00_4 = M32(0x61f8b4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed0deu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_4ed0e1: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed0f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ed0f0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV AL,byte ptr [ESI + 0x1a] */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004ed150 */
  if (r_ZF) goto L_4ed150;
  /* MOV AL,byte ptr [ESI + 0x19] */
  u6600_4 = (uint32_t)(r_ESI + 0x19u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004ed150 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed150;
  /* MOV EAX,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [0x00613240] */
  u63000_4 = M32(0x613240u);
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x004ed150 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ed150;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ed150 */
  if (r_ZF) goto L_4ed150;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8b8] */
  u5ef00_4 = M32(0x61f8b8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed11au);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004ed150 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed150;
  /* MOV AL,byte ptr [ESI + 0x1a] */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004ed149 */
  if (r_ZF) goto L_4ed149;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ed145 */
  if (r_ZF) goto L_4ed145;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8ac] */
  u5ef00_4 = M32(0x61f8acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed134u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a8] */
  u5ef00_4 = M32(0x61f8a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed13eu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_4ed145: ; /* MOV byte ptr [ESI + 0x1a],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
L_4ed149: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004eced0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed150u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4eced0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_4ed150: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed6e0(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ed6e0u);
  /* MOV EAX,[0x0060a184] */
  r_EAX = M32(0x60a184u);
  /* SUB ESP,0x1f8 */
  r_ESP = (uint32_t)(r_ESP - 0x1f8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004ed71b */
  if (r_ZF) goto L_4ed71b;
  /* MOV EDI,dword ptr [ESP + 0x204] */
  u7f00_4 = (uint32_t)(0x204u + r_ESP);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* LEA EDX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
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
  /* JMP 0x004ed78e */
  goto L_4ed78e;
L_4ed71b: ; /* MOV ESI,dword ptr [ESP + 0x204] */
  u7f00_4 = (uint32_t)(0x204u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ESI = u17200_4;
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
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* CMP EDX,0x1f4 */
  u61500_4 = r_EDX;
  r_OF = SBORROW32(u61500_4, 0x1f4u);
  u61700_4 = (uint32_t)(u61500_4 - 0x1f4u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004ed743 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ed743;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x1f8 */
  r_ESP = (uint32_t)(r_ESP + 0x1f8u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ed743: ; /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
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
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EBX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_EBX = u7600_4;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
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
  /* MOV EDI,0x5a12a0 */
  r_EDI = 0x5a12a0u;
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
  /* LEA EDX,[ESP + EDX*0x1 + 0x9] */
  u7100_4 = (uint32_t)(0x9u + r_ESP);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_4ed78e: ; /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed79du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004ed7b2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed7b2;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x1f8 */
  r_ESP = (uint32_t)(r_ESP + 0x1f8u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ed7b2: ; /* MOV EDX,dword ptr [ESP + 0x208] */
  u7f00_4 = (uint32_t)(0x208u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EDX],EAX */
  ua300_4 = r_EAX;
  W32(r_EDX, ua300_4);
  /* MOV ECX,dword ptr [0x00613248] */
  r_ECX = M32(0x613248u);
  /* CMP ECX,0x32 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x32u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x32u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004ed7df */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ed7df;
  /* MOV dword ptr [ECX*0x4 + 0x613138],EAX */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613138u + u6d00_4);
  ua300_4 = r_EAX;
  W32(u6f00_4, ua300_4);
  /* MOV AL,[0x0060a184] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x60a184u)) << 0));
  /* MOV byte ptr [ECX + 0x613204],AL */
  u6800_4 = (uint32_t)(r_ECX + 0x613204u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6800_4, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* MOV dword ptr [0x00613248],ECX */
  W32(0x613248u, r_ECX);
L_4ed7df: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x1f8 */
  r_ESP = (uint32_t)(r_ESP + 0x1f8u);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed7f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ed7f0u);
  /* MOV EDX,dword ptr [0x00613248] */
  r_EDX = M32(0x613248u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ed845 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ed845;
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
  /* LEA ESI,[EDX + -0x1] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffffu);
  r_ESI = u6600_4;
  /* MOV EBP,0x613138 */
  r_EBP = 0x613138u;
L_4ed808: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,dword ptr [EBP] */
  ua300_4 = M32(r_EBP);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x004ed834 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed834;
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JGE 0x004ed832 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ed832;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
L_4ed819: ; /* MOV EBX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [ECX],EBX */
  ua300_4 = r_EBX;
  W32(r_ECX, ua300_4);
  /* MOV BL,byte ptr [EAX + 0x613205] */
  u6800_4 = (uint32_t)(r_EAX + 0x613205u);
  u17000_1 = M8(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EAX + 0x613204],BL */
  u6800_4 = (uint32_t)(r_EAX + 0x613204u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6800_4, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ed819 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ed819;
L_4ed832: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
L_4ed834: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* ADD EBP,0x4 */
  r_EBP = (uint32_t)(r_EBP + 0x4u);
  /* CMP EDI,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ed808 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ed808;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [0x00613248],EDX */
  W32(0x613248u, r_EDX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_4ed845: ; /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed84fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550d9f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed860(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x4ed860u);
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557928 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed874u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_557928(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed880(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ed880u);
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed898u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x00613248] */
  r_ESI = M32(0x613248u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ed8c8 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ed8c8;
  /* MOV EDX,0x613138 */
  r_EDX = 0x613138u;
L_4ed8ae: ; /* CMP EBP,dword ptr [EDX] */
  ua300_4 = M32(r_EDX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBP - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x004ed8bc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed8bc;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [ECX + 0x613204] */
  u6800_4 = (uint32_t)(r_ECX + 0x613204u);
  u17000_1 = M8(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
L_4ed8bc: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* CMP ECX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ed8ae */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ed8ae;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ed8d9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed8d9;
L_4ed8c8: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* JLE 0x004ed8d9 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ed8d9;
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
L_4ed8d2: ; /* XOR byte ptr [ECX],0xd4 */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 ^ 0xd4u);
  W8(r_ECX, ua100_1);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JNZ 0x004ed8d2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed8d2;
L_4ed8d9: ; /* POP EDI */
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
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ed8e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4ed8e0u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* SUB ESP,0x9d0 */
  r_ESP = (uint32_t)(r_ESP - 0x9d0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x004edaab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edaab;
  /* CMP dword ptr [0x00613244],EBX */
  u62400_4 = M32(0x613244u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x004edaab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edaab;
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* CMP dword ptr [EAX + 0x64],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x004ed917 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ed917;
  /* CMP dword ptr [EAX + 0x60],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x60u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edaab */
  if (r_ZF) goto L_4edaab;
L_4ed917: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5a12a4 */
  u84f00_4 = 0x5a12a4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x00613200],EBX */
  W32(0x613200u, r_EBX);
  /* CALL dword ptr [0x0061f8cc] */
  u5ef00_4 = M32(0x61f8ccu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed929u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* MOV EDI,dword ptr [EAX + 0x64] */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EBP,dword ptr [EAX + 0x60] */
  u6600_4 = (uint32_t)(r_EAX + 0x60u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* MOV dword ptr [EAX + 0x64],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* MOV dword ptr [EAX + 0x60],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x60u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* CALL 0x0040128a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed944u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_40128a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x5a12b0 */
  u84f00_4 = 0x5a12b0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f608] */
  u5ef00_4 = M32(0x61f608u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed94fu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,0x20 */
  u61b00_4 = r_ESI;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ed95c */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ed95c;
  /* MOV byte ptr [ESP + 0x18],BL */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u7600_4, ua100_1);
  /* JMP 0x004ed976 */
  goto L_4ed976;
L_4ed95c: ; /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA ECX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f7c0] */
  u5ef00_4 = M32(0x61f7c0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed96fu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f604] */
  u5ef00_4 = M32(0x61f604u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed976u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ed976: ; /* CALL 0x0054d780 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed97bu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54d780(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL dword ptr [0x0061f8c8] */
  u5ef00_4 = M32(0x61f8c8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed981u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00612fec] */
  r_EDX = M32(0x612fecu);
  /* CMP byte ptr [EDX + 0x96],BL */
  u6800_4 = (uint32_t)(r_EDX + 0x96u);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x004ed99b */
  if (r_ZF) goto L_4ed99b;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5622 */
  u84f00_4 = 0x5622u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* JMP 0x004ed9a4 */
  goto L_4ed9a4;
L_4ed99b: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xac44 */
  u84f00_4 = 0xac44u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
L_4ed9a4: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL dword ptr [0x0061f8c4] */
  u5ef00_4 = M32(0x61f8c4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed9adu);
  { uint32_t t_ = u5ef00_4; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004eda52 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eda52;
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f8a0] */
  u5ef00_4 = M32(0x61f8a0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed9c0u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x210] */
  u7f00_4 = (uint32_t)(0x210u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f00f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ed9ceu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f00f0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* MOV ECX,0x5a12bc */
  r_ECX = 0x5a12bcu;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eda05u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* LEA ECX,[ESP + 0x22c] */
  u7f00_4 = (uint32_t)(0x22cu + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eda3eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [0x00613244],0x1 */
  W32(0x613244u, 0x1u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x9d0 */
  r_ESP = (uint32_t)(r_ESP + 0x9d0u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4eda52: ; /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x613134 */
  u84f00_4 = 0x613134u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x00613238],0x1 */
  W32(0x613238u, 0x1u);
  /* CALL dword ptr [0x0061f8c0] */
  u5ef00_4 = M32(0x61f8c0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eda71u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x4ed880 */
  u84f00_4 = 0x4ed880u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x4ed860 */
  u84f00_4 = 0x4ed860u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x4ed7f0 */
  u84f00_4 = 0x4ed7f0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x4ed6e0 */
  u84f00_4 = 0x4ed6e0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f8bc] */
  u5ef00_4 = M32(0x61f8bcu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eda8bu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00612fec] */
  r_EDX = M32(0x612fecu);
  /* MOV dword ptr [EDX + 0x64],EDI */
  u6600_4 = (uint32_t)(r_EDX + 0x64u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* MOV dword ptr [EAX + 0x60],EBP */
  u6600_4 = (uint32_t)(r_EAX + 0x60u);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* CALL 0x0040128a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edaa1u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40128a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x004015d2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edaa6u);
  { cpu->ESP = r_ESP; f_4015d2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x00513f70 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edaabu);
  { cpu->ESP = r_ESP; f_513f70(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4edaab: ; /* POP EDI */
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
  /* ADD ESP,0x9d0 */
  r_ESP = (uint32_t)(r_ESP + 0x9d0u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4edac0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4edac0u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edb95 */
  if (r_ZF) goto L_4edb95;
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
  /* CALL 0x00514020 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edad9u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_514020(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x00401efb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edadeu);
  { cpu->ESP = r_ESP; f_401efb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],0x1 */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* JZ 0x004edb80 */
  if (r_ZF) goto L_4edb80;
L_4edaf4: ; /* CMP dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edb80 */
  if (r_ZF) goto L_4edb80;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edb6c */
  if (r_ZF) goto L_4edb6c;
L_4edb04: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EBP,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* JZ 0x004edb60 */
  if (r_ZF) goto L_4edb60;
  /* LEA EDI,[EAX + 0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xau);
  r_EDI = u6600_4;
L_4edb0e: ; /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edb15u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edb22 */
  if (r_ZF) goto L_4edb22;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004edb0e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edb0e;
  /* JMP 0x004edb60 */
  goto L_4edb60;
L_4edb22: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edb60 */
  if (r_ZF) goto L_4edb60;
  /* MOV ESI,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edb60 */
  if (r_ZF) goto L_4edb60;
L_4edb2d: ; /* CMP byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* MOV EDI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* JZ 0x004edb53 */
  if (r_ZF) goto L_4edb53;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edb50 */
  if (r_ZF) goto L_4edb50;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8ac] */
  u5ef00_4 = M32(0x61f8acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edb43u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a8] */
  u5ef00_4 = M32(0x61f8a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edb4du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x8],EBX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_4edb50: ; /* MOV byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
L_4edb53: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004eced0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edb5au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eced0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* JNZ 0x004edb2d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edb2d;
L_4edb60: ; /* CMP EBP,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* JNZ 0x004edb04 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edb04;
L_4edb6c: ; /* CMP dword ptr [0x00612fd8],EBX */
  u62400_4 = M32(0x612fd8u);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edb78 */
  if (r_ZF) goto L_4edb78;
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
L_4edb78: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004edaf4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edaf4;
L_4edb80: ; /* CALL dword ptr [0x0061f8d4] */
  u5ef00_4 = M32(0x61f8d4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edb86u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL dword ptr [0x0061f8d0] */
  u5ef00_4 = M32(0x61f8d0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edb8cu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [0x00613238],EBX */
  W32(0x613238u, r_EBX);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
L_4edb95: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4edba0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4edba0u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edd02 */
  if (r_ZF) goto L_4edd02;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edbb5u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* SUB EAX,dword ptr [0x00613240] */
  r_EAX = (uint32_t)(r_EAX - M32(0x613240u));
  /* CMP EAX,0x1f4 */
  r_OF = SBORROW32(r_EAX, 0x1f4u);
  u60e00_4 = (uint32_t)(r_EAX - 0x1f4u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x004edd02 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4edd02;
  /* CMP dword ptr [0x0061324c],EBX */
  u62400_4 = M32(0x61324cu);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x004edd02 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edd02;
  /* MOV dword ptr [0x0061324c],0x1 */
  W32(0x61324cu, 0x1u);
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edbe1u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV [0x00613240],EAX */
  W32(0x613240u, r_EAX);
  /* CALL 0x004efc40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edbebu);
  { cpu->ESP = r_ESP; f_4efc40(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edcf7 */
  if (r_ZF) goto L_4edcf7;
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
L_4edbfb: ; /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EBP,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* JZ 0x004edcea */
  if (r_ZF) goto L_4edcea;
  /* LEA EDI,[EAX + 0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xau);
  r_EDI = u6600_4;
L_4edc0f: ; /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edc16u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edc26 */
  if (r_ZF) goto L_4edc26;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004edc0f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edc0f;
  /* JMP 0x004edcea */
  goto L_4edcea;
L_4edc26: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edcea */
  if (r_ZF) goto L_4edcea;
  /* MOV EAX,dword ptr [ESI + 0x2c] */
  u6600_4 = (uint32_t)(r_ESI + 0x2cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edc88 */
  if (r_ZF) goto L_4edc88;
  /* CMP dword ptr [0x00613240],EAX */
  u62400_4 = M32(0x613240u);
  r_OF = SBORROW32(u62400_4, r_EAX);
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x004edc88 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4edc88;
  /* CMP dword ptr [ESI + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x004edc88 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edc88;
  /* MOV EAX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edc51 */
  if (r_ZF) goto L_4edc51;
  /* MOV ECX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x24],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x004edc5a */
  goto L_4edc5a;
L_4edc51: ; /* MOV EDX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [0x00613200],EDX */
  W32(0x613200u, r_EDX);
L_4edc5a: ; /* MOV EAX,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edc67 */
  if (r_ZF) goto L_4edc67;
  /* MOV ECX,dword ptr [ESI + 0x20] */
  u6600_4 = (uint32_t)(r_ESI + 0x20u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x20],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_4edc67: ; /* MOV ECX,dword ptr [ESI + 0x28] */
  u6600_4 = (uint32_t)(r_ESI + 0x28u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edc79 */
  if (r_ZF) goto L_4edc79;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x613268 */
  r_EDX = 0x613268u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edc79u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4edc79: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x61326c */
  r_EDX = 0x61326cu;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edc86u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* JMP 0x004edcea */
  goto L_4edcea;
L_4edc88: ; /* MOV ESI,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edcea */
  if (r_ZF) goto L_4edcea;
L_4edc8f: ; /* CMP byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* MOV EDI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* JZ 0x004edce4 */
  if (r_ZF) goto L_4edce4;
  /* CMP byte ptr [ESI + 0x19],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x19u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x004edce4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edce4;
  /* MOV EDX,dword ptr [0x00613240] */
  r_EDX = M32(0x613240u);
  /* CMP dword ptr [ESI + 0x1c],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EDX);
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JGE 0x004edce4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4edce4;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edce4 */
  if (r_ZF) goto L_4edce4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8b8] */
  u5ef00_4 = M32(0x61f8b8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edcb5u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004edce4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edce4;
  /* CMP byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x004edcdd */
  if (r_ZF) goto L_4edcdd;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edcda */
  if (r_ZF) goto L_4edcda;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8ac] */
  u5ef00_4 = M32(0x61f8acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edccdu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a8] */
  u5ef00_4 = M32(0x61f8a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edcd7u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x8],EBX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_4edcda: ; /* MOV byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
L_4edcdd: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004eced0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edce4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4eced0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4edce4: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* JNZ 0x004edc8f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edc8f;
L_4edcea: ; /* CMP EBP,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* JNZ 0x004edbfb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edbfb;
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
L_4edcf7: ; /* CALL 0x004efcf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edcfcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efcf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [0x0061324c],EBX */
  W32(0x61324cu, r_EBX);
L_4edd02: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4edd80(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4edd80u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004eddc7 */
  if (r_ZF) goto L_4eddc7;
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eddc7 */
  if (r_ZF) goto L_4eddc7;
L_4edd94: ; /* MOV EAX,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004edda6 */
  if (r_ZF) goto L_4edda6;
L_4edd9b: ; /* CMP dword ptr [EAX],ECX */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004eddaf */
  if (r_ZF) goto L_4eddaf;
  /* MOV EAX,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004edd9b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edd9b;
L_4edda6: ; /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004edd94 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edd94;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4eddaf: ; /* CMP EDX,-0x1 */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004eddc7 */
  if (r_ZF) goto L_4eddc7;
  /* CMP dword ptr [EAX + 0x11],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x11u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004eddc7 */
  if (r_ZF) goto L_4eddc7;
  /* MOV dword ptr [EAX + 0x11],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x11u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8b0] */
  u5ef00_4 = M32(0x61f8b0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eddc7u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4eddc7: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eddd0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eddd0u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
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
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* JZ 0x004ede22 */
  if (r_ZF) goto L_4ede22;
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ede22 */
  if (r_ZF) goto L_4ede22;
L_4eddea: ; /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eddf1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ede02 */
  if (r_ZF) goto L_4ede02;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eddea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eddea;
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
L_4ede02: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ede22 */
  if (r_ZF) goto L_4ede22;
  /* MOV ECX,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ede22 */
  if (r_ZF) goto L_4ede22;
  /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_4ede11: ; /* MOV ESI,dword ptr [ECX + 0x24] */
  u6600_4 = (uint32_t)(r_ECX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* CALL 0x004ed010 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ede1cu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ed010(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* JNZ 0x004ede11 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ede11;
L_4ede22: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ede30(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ede30u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004ede6d */
  if (r_ZF) goto L_4ede6d;
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ede6d */
  if (r_ZF) goto L_4ede6d;
L_4ede44: ; /* MOV EAX,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ede56 */
  if (r_ZF) goto L_4ede56;
L_4ede4b: ; /* CMP dword ptr [EAX],ECX */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ede61 */
  if (r_ZF) goto L_4ede61;
  /* MOV EAX,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ede4b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ede4b;
L_4ede56: ; /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ede44 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ede44;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ede61: ; /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004ed010 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ede6du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ed010(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_4ede6d: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ede80(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4ede80u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* JZ 0x004edef2 */
  if (r_ZF) goto L_4edef2;
  /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edef2 */
  if (r_ZF) goto L_4edef2;
L_4ede9a: ; /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edea1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edeb0 */
  if (r_ZF) goto L_4edeb0;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ede9a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ede9a;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4edeb0: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edef2 */
  if (r_ZF) goto L_4edef2;
  /* MOV ESI,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edef2 */
  if (r_ZF) goto L_4edef2;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [0x0061f8ac] */
  r_EBP = M32(0x61f8acu);
L_4edec2: ; /* CMP byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* MOV EDI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* JZ 0x004edee4 */
  if (r_ZF) goto L_4edee4;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004edee1 */
  if (r_ZF) goto L_4edee1;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBP */
  u5ef00_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eded4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a8] */
  u5ef00_4 = M32(0x61f8a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ededeu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x8],EBX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_4edee1: ; /* MOV byte ptr [ESI + 0x1a],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
L_4edee4: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004eced0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edeebu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eced0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* JNZ 0x004edec2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edec2;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
L_4edef2: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4edf00(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4edf00u);
  /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004edf5f */
  if (r_ZF) goto L_4edf5f;
  /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004edf5f */
  if (r_ZF) goto L_4edf5f;
L_4edf13: ; /* MOV ESI,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004edf25 */
  if (r_ZF) goto L_4edf25;
L_4edf1a: ; /* CMP dword ptr [ESI],ECX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004edf2e */
  if (r_ZF) goto L_4edf2e;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004edf1a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edf1a;
L_4edf25: ; /* MOV EAX,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004edf13 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4edf13;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4edf2e: ; /* MOV AL,byte ptr [ESI + 0x1a] */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004edf58 */
  if (r_ZF) goto L_4edf58;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004edf54 */
  if (r_ZF) goto L_4edf54;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8ac] */
  u5ef00_4 = M32(0x61f8acu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edf43u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8a8] */
  u5ef00_4 = M32(0x61f8a8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edf4du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_4edf54: ; /* MOV byte ptr [ESI + 0x1a],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
L_4edf58: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004eced0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4edf5fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eced0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_4edf5f: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ee0c0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x4ee0c0u);
  /* MOV EAX,[0x0061305c] */
  r_EAX = M32(0x61305cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* JZ 0x004ee0db */
  if (r_ZF) goto L_4ee0db;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ee0db */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee0db;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ee0db: ; /* MOV EAX,[0x00613238] */
  r_EAX = M32(0x613238u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ee0ec */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee0ec;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ee0ec: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee100 */
  if (r_ZF) goto L_4ee100;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee0fau);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004ee100 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ee100;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4ee100: ; /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004ecb40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee109u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ecb40(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FILD dword ptr [ESP + 0x14] */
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
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV AL,byte ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV byte ptr [ESI + 0x10],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV byte ptr [ESI + 0x19],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x19u);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV CX,word ptr [EDI + 0xf] */
  u6600_4 = (uint32_t)(r_EDI + 0xfu);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* FSTP float ptr [ESI + 0x15] */
  u6600_4 = (uint32_t)(r_ESI + 0x15u);
  ua900_4 = f2u((float)(r_ST0));
  W32(u6600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESI + 0x11],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x11u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JZ 0x004ee140 */
  if (r_ZF) goto L_4ee140;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ee140 */
  if (r_ZF) goto L_4ee140;
  /* MOV EDX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESI + 0x11],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x11u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL dword ptr [0x0061f8b0] */
  u5ef00_4 = M32(0x61f8b0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee140u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4ee140: ; /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* OR EDX,0xffffffff */
  r_EDX = (uint32_t)(r_EDX | 0xffffffffu);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004ed010 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee14cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ed010(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ee15d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee15d;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee155u);
  { cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD EAX,0x7d0 */
  r_EAX = (uint32_t)(r_EAX + 0x7d0u);
  /* MOV dword ptr [ESI + 0x1c],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_4ee15d: ; /* MOV ECX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f8d8] */
  u5ef00_4 = M32(0x61f8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee16fu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV byte ptr [ESI + 0x1a],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0x1au);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ee180(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ee180u);
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* MOV dword ptr [EAX + 0x64],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
  /* MOV ECX,dword ptr [EAX + 0x64] */
  u6600_4 = (uint32_t)(r_EAX + 0x64u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ee19b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee19b;
  /* MOV ECX,dword ptr [EAX + 0x60] */
  u6600_4 = (uint32_t)(r_EAX + 0x60u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee1c8 */
  if (r_ZF) goto L_4ee1c8;
L_4ee19b: ; /* CALL 0x004ed8e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee1a0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ed8e0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x00513f70 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee1a5u);
  { cpu->ESP = r_ESP; f_513f70(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00613244] */
  r_EAX = M32(0x613244u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee1c8 */
  if (r_ZF) goto L_4ee1c8;
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* MOV dword ptr [ECX + 0x60],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0x60u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [0x00612fec] */
  r_EDX = M32(0x612fecu);
  /* MOV dword ptr [EDX + 0x64],0x0 */
  u6600_4 = (uint32_t)(r_EDX + 0x64u);
  ua300_4 = 0x0u;
  W32(u6600_4, ua300_4);
L_4ee1c8: ; /* MOV EAX,[0x00613200] */
  r_EAX = M32(0x613200u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee21f */
  if (r_ZF) goto L_4ee21f;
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
L_4ee1d4: ; /* MOV ESI,dword ptr [0x00613200] */
  r_ESI = M32(0x613200u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBX,dword ptr [EAX + 0x24] */
  u6600_4 = (uint32_t)(r_EAX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* JZ 0x004ee216 */
  if (r_ZF) goto L_4ee216;
  /* LEA EDI,[EAX + 0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xau);
  r_EDI = u6600_4;
L_4ee1e4: ; /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004efee0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee1ebu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efee0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],EAX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ee1f8 */
  if (r_ZF) goto L_4ee1f8;
  /* MOV ESI,dword ptr [ESI + 0x24] */
  u6600_4 = (uint32_t)(r_ESI + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ee1e4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee1e4;
  /* JMP 0x004ee216 */
  goto L_4ee216;
L_4ee1f8: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee216 */
  if (r_ZF) goto L_4ee216;
  /* MOV ECX,dword ptr [ESI + 0x1c] */
  u6600_4 = (uint32_t)(r_ESI + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee216 */
  if (r_ZF) goto L_4ee216;
L_4ee203: ; /* MOV ESI,dword ptr [ECX + 0x24] */
  u6600_4 = (uint32_t)(r_ECX + 0x24u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* OR EDX,0xffffffff */
  r_EDX = (uint32_t)(r_EDX | 0xffffffffu);
  /* CALL 0x004ed010 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee210u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ed010(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* JNZ 0x004ee203 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee203;
L_4ee216: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JNZ 0x004ee1d4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee1d4;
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
L_4ee21f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ee220(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ee220u);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* SUB ESP,0x138 */
  r_ESP = (uint32_t)(r_ESP - 0x138u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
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
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* JGE 0x004ee28d */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ee28d;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,[0x005a12d4] */
  r_EAX = M32(0x5a12d4u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ee24c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee24c;
  /* MOV ESI,dword ptr [0x00613810] */
  r_ESI = M32(0x613810u);
  /* JMP 0x004ee275 */
  goto L_4ee275;
L_4ee24c: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004ee273 */
  if (r_ZF) goto L_4ee273;
L_4ee257: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee273 */
  if (r_ZF) goto L_4ee273;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004ee263 */
  if (r_ZF) goto L_4ee263;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004ee257 */
  goto L_4ee257;
L_4ee263: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* JMP 0x004ee275 */
  goto L_4ee275;
L_4ee273: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4ee275: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ee28d */
  if (r_ZF) goto L_4ee28d;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee283u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550d9f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [ESI + 0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = 0xffffffffu;
  W32(u6600_4, ua300_4);
L_4ee28d: ; /* MOV EAX,[0x00613824] */
  r_EAX = M32(0x613824u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee29f */
  if (r_ZF) goto L_4ee29f;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee29bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_4ee29f: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004efa20 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee2b1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efa20(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x006136dc],EDX */
  W32(0x6136dcu, r_EDX);
  /* JL 0x004ee302 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ee302;
  /* MOV EAX,[0x0061381c] */
  r_EAX = M32(0x61381cu);
  /* MOV ESI,dword ptr [EDX*0x4 + 0x613658] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613658u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ESI = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV [0x0061381c],EAX */
  W32(0x61381cu, r_EAX);
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA ECX,[EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EDX*0x4 + 0x613680] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613680u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESI + ECX*0x1 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* LEA EDI,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA EAX,[EAX + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ECX + EBP*0x1 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV ECX,dword ptr [EDX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JMP 0x004ee3b0 */
  goto L_4ee3b0;
L_4ee302: ; /* OR ECX,0xffffffff */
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
  /* MOV EDI,0x5a134c */
  r_EDI = 0x5a134cu;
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EBX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EBX = u7600_4;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x005a12d4] */
  r_ECX = M32(0x5a12d4u);
  /* NEG EDX */
  r_EDX = (uint32_t)(-r_EDX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EDX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ee33e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee33e;
  /* MOV EBX,dword ptr [0x00613810] */
  r_EBX = M32(0x613810u);
  /* JMP 0x004ee366 */
  goto L_4ee366;
L_4ee33e: ; /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EBX,dword ptr [0x0061380c] */
  r_EBX = M32(0x61380cu);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* JZ 0x004ee364 */
  if (r_ZF) goto L_4ee364;
L_4ee34a: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee364 */
  if (r_ZF) goto L_4ee364;
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JZ 0x004ee356 */
  if (r_ZF) goto L_4ee356;
  /* MOV EBX,dword ptr [EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* JMP 0x004ee34a */
  goto L_4ee34a;
L_4ee356: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV dword ptr [0x00613810],EBX */
  W32(0x613810u, r_EBX);
  /* MOV [0x005a12d4],EAX */
  W32(0x5a12d4u, r_EAX);
  /* JMP 0x004ee366 */
  goto L_4ee366;
L_4ee364: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_4ee366: ; /* MOV EDI,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDX = u7600_4;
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
  /* LEA EAX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EAX = u7600_4;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee3a1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* TEST EBP,EBP */
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JZ 0x004ee3b8 */
  if (r_ZF) goto L_4ee3b8;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_4ee3b0: ; /* CALL 0x00557928 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee3b5u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557928(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_4ee3b8: ; /* MOV EAX,[0x00613824] */
  r_EAX = M32(0x613824u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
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
  /* JZ 0x004ee3dd */
  if (r_ZF) goto L_4ee3dd;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee3c9u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [0x0061382c] */
  r_ECX = M32(0x61382cu);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x0061382c],ECX */
  W32(0x61382cu, r_ECX);
L_4ee3dd: ; /* ADD ESP,0x138 */
  r_ESP = (uint32_t)(r_ESP + 0x138u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ee3f0(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x4ee3f0u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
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
  /* MOV EDI,0x6136e0 */
  r_EDI = 0x6136e0u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV ESI,0x7 */
  r_ESI = 0x7u;
  /* JZ 0x004ee43f */
  if (r_ZF) goto L_4ee43f;
L_4ee423: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee428u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL ESI,ESI,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ESI = (uint32_t)(u76a00_8);
  /* MOVSX ECX,AL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* LEA ESI,[ECX + ESI*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_ECX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ESI = u7d00_4;
  /* MOV CL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004ee423 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee423;
L_4ee43f: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JMP 0x004ee220 */
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); f_4ee220(cpu); return; }
}

void f_4ee470(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ee470u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JZ 0x004ee48a */
  if (r_ZF) goto L_4ee48a;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee486u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* JMP 0x004ee48e */
  goto L_4ee48e;
L_4ee48a: ; /* MOV EBX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_4ee48e: ; /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ee4dd */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ee4dd;
  /* MOV EAX,[0x005a12d4] */
  r_EAX = M32(0x5a12d4u);
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ee4ae */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee4ae;
  /* MOV EAX,[0x00613810] */
  r_EAX = M32(0x613810u);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee4e4 */
  goto L_4ee4e4;
L_4ee4ae: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004ee4d6 */
  if (r_ZF) goto L_4ee4d6;
L_4ee4b9: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee4d6 */
  if (r_ZF) goto L_4ee4d6;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004ee4c5 */
  if (r_ZF) goto L_4ee4c5;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004ee4b9 */
  goto L_4ee4b9;
L_4ee4c5: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee4e4 */
  goto L_4ee4e4;
L_4ee4d6: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee4e4 */
  goto L_4ee4e4;
L_4ee4dd: ; /* MOV ECX,dword ptr [ECX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
L_4ee4e4: ; /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee4ecu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00613818] */
  r_EDX = M32(0x613818u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,[0x00613814] */
  r_EAX = M32(0x613814u);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV [0x00613814],EAX */
  W32(0x613814u, r_EAX);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x00613818],EDX */
  W32(0x613818u, r_EDX);
  /* JL 0x004ee51a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ee51a;
  /* ADD dword ptr [EAX*0x4 + 0x6136a8],ESI */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + r_ESI);
  W32(u6f00_4, ua300_4);
L_4ee51a: ; /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee538 */
  if (r_ZF) goto L_4ee538;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee528u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00613830] */
  r_ECX = M32(0x613830u);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x00613830],ECX */
  W32(0x613830u, r_ECX);
L_4ee538: ; /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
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
  /* JZ 0x004ee552 */
  if (r_ZF) goto L_4ee552;
  /* MOV ECX,0x2a6 */
  r_ECX = 0x2a6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee549u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004e9b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee552u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9b30(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ee552: ; /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ee560(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ee560u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004ee575 */
  if (r_ZF) goto L_4ee575;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee571u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* JMP 0x004ee579 */
  goto L_4ee579;
L_4ee575: ; /* MOV EDI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_4ee579: ; /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ee5c8 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ee5c8;
  /* MOV EAX,[0x005a12d4] */
  r_EAX = M32(0x5a12d4u);
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ee599 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee599;
  /* MOV EAX,[0x00613810] */
  r_EAX = M32(0x613810u);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee5cf */
  goto L_4ee5cf;
L_4ee599: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004ee5c1 */
  if (r_ZF) goto L_4ee5c1;
L_4ee5a4: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee5c1 */
  if (r_ZF) goto L_4ee5c1;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004ee5b0 */
  if (r_ZF) goto L_4ee5b0;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004ee5a4 */
  goto L_4ee5a4;
L_4ee5b0: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee5cf */
  goto L_4ee5cf;
L_4ee5c1: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee5cf */
  goto L_4ee5cf;
L_4ee5c8: ; /* MOV ECX,dword ptr [ECX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
L_4ee5cf: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee5dcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00613818] */
  r_EDX = M32(0x613818u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,[0x00613814] */
  r_EAX = M32(0x613814u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV [0x00613814],EAX */
  W32(0x613814u, r_EAX);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x00613818],EDX */
  W32(0x613818u, r_EDX);
  /* JL 0x004ee60b */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ee60b;
  /* ADD dword ptr [EAX*0x4 + 0x6136a8],ESI */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + r_ESI);
  W32(u6f00_4, ua300_4);
L_4ee60b: ; /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee629 */
  if (r_ZF) goto L_4ee629;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee619u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00613830] */
  r_ECX = M32(0x613830u);
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x00613830],ECX */
  W32(0x613830u, r_ECX);
L_4ee629: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* CMP ESI,0x4 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x004ee643 */
  if (r_ZF) goto L_4ee643;
  /* MOV ECX,0x2a6 */
  r_ECX = 0x2a6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee63au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004e9b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee643u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9b30(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ee643: ; /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ee8f0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ee8f0u);
  /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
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
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* JZ 0x004ee90a */
  if (r_ZF) goto L_4ee90a;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee906u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* JMP 0x004ee90e */
  goto L_4ee90e;
L_4ee90a: ; /* MOV EDI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_4ee90e: ; /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ee924 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ee924;
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* CALL 0x004eff40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee91fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4eff40(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004ee92b */
  goto L_4ee92b;
L_4ee924: ; /* MOV EAX,dword ptr [ECX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
L_4ee92b: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee938u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00613818] */
  r_EDX = M32(0x613818u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,[0x00613814] */
  r_EAX = M32(0x613814u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV [0x00613814],EAX */
  W32(0x613814u, r_EAX);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x00613818],EDX */
  W32(0x613818u, r_EDX);
  /* JL 0x004ee967 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ee967;
  /* ADD dword ptr [EAX*0x4 + 0x6136a8],ESI */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + r_ESI);
  W32(u6f00_4, ua300_4);
L_4ee967: ; /* MOV ECX,dword ptr [0x00613828] */
  r_ECX = M32(0x613828u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee98b */
  if (r_ZF) goto L_4ee98b;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee976u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00613830] */
  r_ECX = M32(0x613830u);
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* MOV dword ptr [0x00613830],ECX */
  W32(0x613830u, r_ECX);
L_4ee98b: ; /* CMP ESI,0x4 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ee9a8 */
  if (r_ZF) goto L_4ee9a8;
  /* MOV ECX,0x2a6 */
  r_ECX = 0x2a6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee99au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004e9b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee9a3u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9b30(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
L_4ee9a8: ; /* MOV ECX,dword ptr [0x00613828] */
  r_ECX = M32(0x613828u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ee9c0 */
  if (r_ZF) goto L_4ee9c0;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ee9b7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* JMP 0x004ee9c4 */
  goto L_4ee9c4;
L_4ee9c0: ; /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
L_4ee9c4: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004eea11 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eea11;
  /* MOV EDX,dword ptr [0x005a12d4] */
  r_EDX = M32(0x5a12d4u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ee9e0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ee9e0;
  /* MOV ECX,dword ptr [0x00613810] */
  r_ECX = M32(0x613810u);
  /* MOV EAX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004eea18 */
  goto L_4eea18;
L_4ee9e0: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [0x0061380c] */
  r_ECX = M32(0x61380cu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JZ 0x004eea0a */
  if (r_ZF) goto L_4eea0a;
L_4ee9ec: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eea0a */
  if (r_ZF) goto L_4eea0a;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004ee9f8 */
  if (r_ZF) goto L_4ee9f8;
  /* MOV ECX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004ee9ec */
  goto L_4ee9ec;
L_4ee9f8: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV dword ptr [0x00613810],ECX */
  W32(0x613810u, r_ECX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV EAX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004eea18 */
  goto L_4eea18;
L_4eea0a: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004eea18 */
  goto L_4eea18;
L_4eea11: ; /* MOV EAX,dword ptr [EAX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
L_4eea18: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eea25u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00613818] */
  r_EDX = M32(0x613818u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,[0x00613814] */
  r_EAX = M32(0x613814u);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV [0x00613814],EAX */
  W32(0x613814u, r_EAX);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x00613818],EDX */
  W32(0x613818u, r_EDX);
  /* JL 0x004eea54 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eea54;
  /* ADD dword ptr [EAX*0x4 + 0x6136a8],ESI */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + r_ESI);
  W32(u6f00_4, ua300_4);
L_4eea54: ; /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eea72 */
  if (r_ZF) goto L_4eea72;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eea62u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00613830] */
  r_ECX = M32(0x613830u);
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x00613830],ECX */
  W32(0x613830u, r_ECX);
L_4eea72: ; /* CMP ESI,0x4 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004eea8a */
  if (r_ZF) goto L_4eea8a;
  /* MOV ECX,0x2a6 */
  r_ECX = 0x2a6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eea81u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004e9b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eea8au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9b30(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4eea8a: ; /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eeb82 */
  if (r_ZF) goto L_4eeb82;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x61384c */
  r_EDX = 0x61384cu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeaa2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EDI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV dword ptr [EBX],ESI */
  ua300_4 = r_ESI;
  W32(r_EBX, ua300_4);
  /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eeabc */
  if (r_ZF) goto L_4eeabc;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeab8u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* JMP 0x004eeac0 */
  goto L_4eeac0;
L_4eeabc: ; /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_4eeac0: ; /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004eeb10 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eeb10;
  /* MOV EDX,dword ptr [0x005a12d4] */
  r_EDX = M32(0x5a12d4u);
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004eeae1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eeae1;
  /* MOV EAX,[0x00613810] */
  r_EAX = M32(0x613810u);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004eeb17 */
  goto L_4eeb17;
L_4eeae1: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004eeb09 */
  if (r_ZF) goto L_4eeb09;
L_4eeaec: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eeb09 */
  if (r_ZF) goto L_4eeb09;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004eeaf8 */
  if (r_ZF) goto L_4eeaf8;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004eeaec */
  goto L_4eeaec;
L_4eeaf8: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004eeb17 */
  goto L_4eeb17;
L_4eeb09: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004eeb17 */
  goto L_4eeb17;
L_4eeb10: ; /* MOV ECX,dword ptr [ECX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
L_4eeb17: ; /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeb1fu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x00613818] */
  r_EDX = M32(0x613818u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EAX,[0x00613814] */
  r_EAX = M32(0x613814u);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV [0x00613814],EAX */
  W32(0x613814u, r_EAX);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x00613818],EDX */
  W32(0x613818u, r_EDX);
  /* JL 0x004eeb4d */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eeb4d;
  /* ADD dword ptr [EAX*0x4 + 0x6136a8],ESI */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + r_ESI);
  W32(u6f00_4, ua300_4);
L_4eeb4d: ; /* MOV EAX,[0x00613828] */
  r_EAX = M32(0x613828u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eeb6b */
  if (r_ZF) goto L_4eeb6b;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeb5bu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x00613830] */
  r_ECX = M32(0x613830u);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x00613830],ECX */
  W32(0x613830u, r_ECX);
L_4eeb6b: ; /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004eeb82 */
  if (r_ZF) goto L_4eeb82;
  /* MOV ECX,0x2a6 */
  r_ECX = 0x2a6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeb79u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CALL 0x004e9b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeb82u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9b30(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4eeb82: ; /* POP EDI */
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
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eeb90(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eeb90u);
  /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004eebdb */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eebdb;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV EBX,0x1 */
  r_EBX = 0x1u;
L_4eeba5: ; /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* MOV ECX,dword ptr [ESI + EAX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eebcc */
  if (r_ZF) goto L_4eebcc;
  /* CMP byte ptr [ESI + EAX*0x1 + 0x6],BL */
  u7100_4 = (uint32_t)(0x6u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x004eebcc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eebcc;
  /* MOV EAX,[0x005a0f88] */
  r_EAX = M32(0x5a0f88u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eebc6 */
  if (r_ZF) goto L_4eebc6;
  /* MOV dword ptr [ECX + 0x8],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JMP 0x004eebcc */
  goto L_4eebcc;
L_4eebc6: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0051faa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eebccu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_51faa0(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4eebcc: ; /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* ADD ESI,0x18 */
  r_ESI = (uint32_t)(r_ESI + 0x18u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004eeba5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4eeba5;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
L_4eebdb: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eec70(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eec70u);
  /* SUB ESP,0x4d8 */
  r_ESP = (uint32_t)(r_ESP - 0x4d8u);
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
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5a1340 */
  u84f00_4 = 0x5a1340u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x0061380c],0x0 */
  W32(0x61380cu, 0x0u);
  /* CALL dword ptr [0x0061f5e8] */
  u5ef00_4 = M32(0x61f5e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eec94u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CMP EBP,-0x1 */
  u61b00_4 = r_EBP;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004eed6e */
  if (r_ZF) goto L_4eed6e;
L_4eec9f: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x14 */
  r_ECX = 0x14u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eecb0u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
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
  /* LEA EDI,[ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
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
  /* MOV EDI,0x6136e0 */
  r_EDI = 0x6136e0u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* LEA EDI,[ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  r_EDI = u7600_4;
  /* MOV ESI,0x7 */
  r_ESI = 0x7u;
  /* JZ 0x004eed04 */
  if (r_ZF) goto L_4eed04;
L_4eece7: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eececu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL ESI,ESI,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ESI = (uint32_t)(u76a00_8);
  /* MOV CL,byte ptr [EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* LEA ESI,[EAX + ESI*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ESI = u7d00_4;
  /* JNZ 0x004eece7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eece7;
L_4eed04: ; /* OR ECX,0xffffffff */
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
  /* MOV dword ptr [EBX],ESI */
  ua300_4 = r_ESI;
  W32(r_EBX, ua300_4);
  /* LEA EDI,[ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eed1eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV dword ptr [EBX + 0xc],EDX */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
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
  /* LEA EDI,[ESP + 0x3c] */
  u7600_4 = (uint32_t)(0x3cu + r_ESP);
  r_EDI = u7600_4;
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
  /* MOV ECX,dword ptr [0x0061380c] */
  r_ECX = M32(0x61380cu);
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBX + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x0061380c],EBX */
  W32(0x61380cu, r_EBX);
  /* CALL dword ptr [0x0061f5e4] */
  u5ef00_4 = M32(0x61f5e4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eed66u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eec9f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eec9f;
L_4eed6e: ; /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* LEA ECX,[EAX + EAX*0x2 + 0x12c] */
  u7a00_4 = (uint32_t)(0x12cu + r_EAX);
  u7b00_4 = (uint32_t)(r_EAX * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613850 */
  r_EDX = 0x613850u;
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eed89u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* LEA EDX,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDX = u6c00_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x258 */
  r_ECX = 0x258u;
  /* LEA EDI,[EBX + EDX*0x8] */
  u6a00_4 = (uint32_t)(r_EDX * 0x8u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EDI = u6c00_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eedd7 */
  if (r_ZF) goto L_4eedd7;
  /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613854 */
  r_EDX = 0x613854u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eedd7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_4eedd7: ; /* MOV EBP,dword ptr [0x006136d4] */
  r_EBP = M32(0x6136d4u);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* ADD EBP,0x64 */
  r_CF = (uint8_t)((uint32_t)(r_EBP + 0x64u) < (uint32_t)r_EBP);
  r_OF = SCARRY32(r_EBP, 0x64u);
  r_EBP = (uint32_t)(r_EBP + 0x64u);
  r_SF = (uint8_t)((int32_t)r_EBP < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EBP == 0x0u);
  u49800_4 = (uint32_t)(r_EBP & 0xffu);
  u49900_1 = (uint8_t)__builtin_popcountll((uint64_t)u49800_4);
  u49a00_1 = (uint8_t)(u49900_1 & 0x1u);
  r_PF = (uint8_t)(u49a00_1 == 0x0u);
  /* MOV EDI,0x613858 */
  r_EDI = 0x613858u;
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
  /* LEA EDX,[ESP + 0x150] */
  u7f00_4 = (uint32_t)(0x150u + r_ESP);
  r_EDX = u7f00_4;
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
  /* MOV EDI,0x5a12ec */
  r_EDI = 0x5a12ecu;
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
  /* LEA EDX,[ESP + 0x3bc] */
  u7f00_4 = (uint32_t)(0x3bcu + r_ESP);
  r_EDX = u7f00_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOV dword ptr [0x006136d4],EBP */
  W32(0x6136d4u, r_EBP);
  /* MOV EBP,dword ptr [0x0061f5e0] */
  r_EBP = M32(0x61f5e0u);
  /* MOV dword ptr [0x006136d0],EBX */
  W32(0x6136d0u, r_EBX);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
L_4eee44: ; /* OR ECX,0xffffffff */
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
  /* MOV EDI,0x61385c */
  r_EDI = 0x61385cu;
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
  /* LEA EDX,[ESP + 0x150] */
  u7f00_4 = (uint32_t)(0x150u + r_ESP);
  r_EDX = u7f00_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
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
  /* LEA ECX,[ESP + 0x27c] */
  u7f00_4 = (uint32_t)(0x27cu + r_ESP);
  r_ECX = u7f00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5a12f8 */
  u84f00_4 = 0x5a12f8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CALL dword ptr [0x0061f5e8] */
  u5ef00_4 = M32(0x61f5e8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eee82u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CMP EBX,-0x1 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004eefa2 */
  if (r_ZF) goto L_4eefa2;
L_4eee8d: ; /* LEA EDX,[ESP + 0x150] */
  u7f00_4 = (uint32_t)(0x150u + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x2ac] */
  u7f00_4 = (uint32_t)(0x2acu + r_ESP);
  r_EAX = u7f00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeea2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004eeef5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4eeef5;
  /* LEA ECX,[ESP + 0x3bc] */
  u7f00_4 = (uint32_t)(0x3bcu + r_ESP);
  r_ECX = u7f00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x2ac] */
  u7f00_4 = (uint32_t)(0x2acu + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eeebeu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004eeef5 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4eeef5;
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
  /* LEA EDI,[ESP + 0x2a8] */
  u7f00_4 = (uint32_t)(0x2a8u + r_ESP);
  r_EDI = u7f00_4;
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
  /* LEA EDX,[ESP + 0x150] */
  u7f00_4 = (uint32_t)(0x150u + r_ESP);
  r_EDX = u7f00_4;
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
  /* MOV ESI,0x1 */
  r_ESI = 0x1u;
L_4eeef5: ; /* LEA ECX,[ESP + 0x27c] */
  u7f00_4 = (uint32_t)(0x27cu + r_ESP);
  r_ECX = u7f00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5e4] */
  u5ef00_4 = M32(0x61f5e4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eef04u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004eee8d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eee8d;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBP */
  u5ef00_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eef0bu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eefa2 */
  if (r_ZF) goto L_4eefa2;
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
  /* MOV EDI,0x5a1308 */
  r_EDI = 0x5a1308u;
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
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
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
  /* LEA EDI,[ESP + 0x150] */
  u7f00_4 = (uint32_t)(0x150u + r_ESP);
  r_EDI = u7f00_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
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
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* LEA ECX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ef940 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eef72u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef940(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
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
  /* LEA EDI,[ESP + 0x150] */
  u7f00_4 = (uint32_t)(0x150u + r_ESP);
  r_EDI = u7f00_4;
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
  /* LEA EDX,[ESP + 0x3bc] */
  u7f00_4 = (uint32_t)(0x3bcu + r_ESP);
  r_EDX = u7f00_4;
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
  /* JMP 0x004eee44 */
  goto L_4eee44;
L_4eefa2: ; /* POP EDI */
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
  /* ADD ESP,0x4d8 */
  r_ESP = (uint32_t)(r_ESP + 0x4d8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eefb0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eefb0u);
  /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JGE 0x004ef01a */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ef01a;
  /* MOV EAX,[0x005a12d4] */
  r_EAX = M32(0x5a12d4u);
  /* MOV ESI,dword ptr [0x0061380c] */
  r_ESI = M32(0x61380cu);
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004eefdc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eefdc;
  /* MOV EDI,dword ptr [0x00613810] */
  r_EDI = M32(0x613810u);
  /* JMP 0x004ef002 */
  goto L_4ef002;
L_4eefdc: ; /* CMP ECX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JZ 0x004ef000 */
  if (r_ZF) goto L_4ef000;
L_4eefe4: ; /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004ef000 */
  if (r_ZF) goto L_4ef000;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004eeff0 */
  if (r_ZF) goto L_4eeff0;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004eefe4 */
  goto L_4eefe4;
L_4eeff0: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* JMP 0x004ef002 */
  goto L_4ef002;
L_4ef000: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_4ef002: ; /* MOV EAX,dword ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ef020 */
  if (r_ZF) goto L_4ef020;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef010u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550d9f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [EDI + 0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = 0xffffffffu;
  W32(u6600_4, ua300_4);
L_4ef01a: ; /* MOV ESI,dword ptr [0x0061380c] */
  r_ESI = M32(0x61380cu);
L_4ef020: ; /* CMP ESI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x004ef052 */
  if (r_ZF) goto L_4ef052;
L_4ef024: ; /* MOV ECX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [0x0061380c],ECX */
  W32(0x61380cu, r_ECX);
  /* MOV ECX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef03bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef048u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,dword ptr [0x0061380c] */
  r_ESI = M32(0x61380cu);
  /* CMP ESI,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004ef024 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef024;
L_4ef052: ; /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x00613810],EBP */
  W32(0x613810u, r_EBP);
  /* MOV dword ptr [0x005a12d4],0xffffffff */
  W32(0x5a12d4u, 0xffffffffu);
  /* JLE 0x004ef11e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef11e;
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_4ef079: ; /* CMP word ptr [EDI + ESI*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  r_CF = (uint8_t)(u61800_2 < 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JBE 0x004ef10f */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4ef10f;
  /* MOV ECX,dword ptr [EDI + ESI*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EDI);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EDX = u7600_4;
  /* CALL 0x004efa20 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef098u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efa20(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* MOV word ptr [EDI + EAX*0x1],0x1 */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  ua200_2 = 0x1u;
  W16(u6c00_4, ua200_2);
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* MOV EBX,dword ptr [EDI + ESI*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_EDI);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef109 */
  if (r_ZF) goto L_4ef109;
  /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ef10f */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef10f;
  /* LEA EAX,[ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  r_EAX = u6600_4;
L_4ef0c0: ; /* CMP dword ptr [EAX],EBX */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ef0ce */
  if (r_ZF) goto L_4ef0ce;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EAX,0x18 */
  r_EAX = (uint32_t)(r_EAX + 0x18u);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef0c0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef0c0;
  /* JMP 0x004ef10f */
  goto L_4ef10f;
L_4ef0ce: ; /* LEA EAX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* DEC word ptr [EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua200_2 = M16(u6c00_4);
  ua200_2 = (uint16_t)(ua200_2 - 0x1u);
  W16(u6c00_4, ua200_2);
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* CMP word ptr [EAX + ESI*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  r_CF = (uint8_t)(u61800_2 < 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JA 0x004ef109 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ef109;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + ESI*0x1 + 0x6] */
  u7100_4 = (uint32_t)(0x6u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [EDX*0x4 + 0x613834] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613834u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ef109 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef109;
  /* CALL 0x004ef180 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef0fbu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef180(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* JMP 0x004ef10f */
  goto L_4ef10f;
L_4ef109: ; /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
L_4ef10f: ; /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* ADD EDI,0x18 */
  r_EDI = (uint32_t)(r_EDI + 0x18u);
  /* CMP EBP,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_EBP, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef079 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef079;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JMP 0x004ef124 */
  goto L_4ef124;
L_4ef11e: ; /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
L_4ef124: ; /* MOV EAX,[0x006136d8] */
  r_EAX = M32(0x6136d8u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ef160 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef160;
L_4ef12f: ; /* LEA ECX,[EDI*0x4 + 0x613658] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x613658u + u6d00_4);
  r_ECX = u6f00_4;
  /* CALL 0x004e5910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef13bu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5910(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EDI*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004ef150 */
  if (r_ZF) goto L_4ef150;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef14du);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_550d9f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
L_4ef150: ; /* MOV EAX,[0x006136d8] */
  r_EAX = M32(0x6136d8u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef12f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef12f;
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
L_4ef160: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613860 */
  r_EDX = 0x613860u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef16eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [0x006136d8],0x0 */
  W32(0x6136d8u, 0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef180(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ef180u);
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* SHL EDI,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EDI = SHL32(r_EDI, u9c000_4);
  /* MOV ESI,dword ptr [EDI + EAX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ESI = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EDI + EAX*0x1 + 0x6] */
  u7100_4 = (uint32_t)(0x6u + r_EDI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004ef1e5 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ef1e5;
  /* JMP dword ptr [EAX*0x4 + 0x4ef1fc] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ef1fcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ef1b2u: goto L_4ef1b2; case 0x4ef1bfu: goto L_4ef1bf; case 0x4ef1ccu: goto L_4ef1cc; case 0x4ef1a5u: goto L_4ef1a5; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ef1a5: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef1e5 */
  if (r_ZF) goto L_4ef1e5;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x005329f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef1b0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5329f0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004ef1d7 */
  goto L_4ef1d7;
L_4ef1b2: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef1e5 */
  if (r_ZF) goto L_4ef1e5;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00511ab0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef1bdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_511ab0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004ef1d7 */
  goto L_4ef1d7;
L_4ef1bf: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef1e5 */
  if (r_ZF) goto L_4ef1e5;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0051f9d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef1cau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_51f9d0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004ef1d7 */
  goto L_4ef1d7;
L_4ef1cc: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef1e5 */
  if (r_ZF) goto L_4ef1e5;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401a50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef1d7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401a50(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ef1d7: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef1e5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
L_4ef1e5: ; /* MOV EDX,dword ptr [0x006136d0] */
  r_EDX = M32(0x6136d0u);
  /* ADD EDI,EDX */
  r_EDI = (uint32_t)(r_EDI + r_EDX);
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef210(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4ef210u);
  /* INC dword ptr [ECX*0x4 + 0x613834] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613834u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6f00_4, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef220(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ef220u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV [0x00613834],EAX */
  W32(0x613834u, r_EAX);
  /* MOV [0x00613838],EAX */
  W32(0x613838u, r_EAX);
  /* MOV [0x0061383c],EAX */
  W32(0x61383cu, r_EAX);
  /* MOV [0x00613840],EAX */
  W32(0x613840u, r_EAX);
  /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ef274 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef274;
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4ef24a: ; /* MOV ECX,dword ptr [ESI + EAX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef265 */
  if (r_ZF) goto L_4ef265;
  /* CMP word ptr [ESI + EAX*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  r_CF = (uint8_t)(u61800_2 < 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JA 0x004ef265 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ef265;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004ef180 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef260u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef180(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
L_4ef265: ; /* MOV ECX,dword ptr [0x006136d4] */
  r_ECX = M32(0x6136d4u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* ADD ESI,0x18 */
  r_ESI = (uint32_t)(r_ESI + 0x18u);
  /* CMP EDI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef24a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef24a;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_4ef274: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef280(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4ef280u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef290(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4ef290u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef2a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint16_t ua200_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ef2a0u);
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
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef2f9 */
  if (r_ZF) goto L_4ef2f9;
  /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ef2f9 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef2f9;
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* LEA EAX,[ESI + 0x14] */
  u6600_4 = (uint32_t)(r_ESI + 0x14u);
  r_EAX = u6600_4;
L_4ef2bd: ; /* CMP dword ptr [EAX],EDI */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ef2cc */
  if (r_ZF) goto L_4ef2cc;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* ADD EAX,0x18 */
  r_EAX = (uint32_t)(r_EAX + 0x18u);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef2bd */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef2bd;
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ef2cc: ; /* LEA EAX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* DEC word ptr [EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua200_2 = M16(u6c00_4);
  ua200_2 = (uint16_t)(ua200_2 - 0x1u);
  W16(u6c00_4, ua200_2);
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* CMP word ptr [EAX + ESI*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  u61800_2 = u17100_2;
  r_CF = (uint8_t)(u61800_2 < 0x0u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JA 0x004ef2f9 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ef2f9;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + ESI*0x1 + 0x6] */
  u7100_4 = (uint32_t)(0x6u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [EDX*0x4 + 0x613834] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613834u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ef2f9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef2f9;
  /* CALL 0x004ef180 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef2f9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ef180(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4ef2f9: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef300(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ef300u);
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
  /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x4],EBX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JLE 0x004ef462 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef462;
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
L_4ef31a: ; /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* LEA EDX,[EBX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV EAX,dword ptr [EDX + 0x14] */
  u6600_4 = (uint32_t)(r_EDX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef445 */
  if (r_ZF) goto L_4ef445;
  /* MOV AL,byte ptr [EDX + 0x6] */
  u6600_4 = (uint32_t)(r_EDX + 0x6u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004ef445 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef445;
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
  /* LEA EDI,[EDX + 0x7] */
  u6600_4 = (uint32_t)(r_EDX + 0x7u);
  r_EDI = u6600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* CMP EBP,0x4 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004ef445 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef445;
  /* LEA ECX,[EDX + EBP*0x1 + 0x3] */
  u7100_4 = (uint32_t)(0x3u + r_EDX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5a1324 */
  u84f00_4 = 0x5a1324u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef35fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ef445 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef445;
  /* MOV EDX,dword ptr [0x006136d0] */
  r_EDX = M32(0x6136d0u);
  /* MOV ECX,dword ptr [EBX + EDX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_EBX);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* CALL 0x00511b80 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef379u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_511b80(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* LEA EDI,[EBX + EAX*0x1 + 0x7] */
  u7100_4 = (uint32_t)(0x7u + r_EBX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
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
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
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
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* MOV EDX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EDI,dword ptr [EDX*0x4 + 0x5a12d8] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x5a12d8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EBP,[ESP + EBP*0x1 + 0x12] */
  u7100_4 = (uint32_t)(0x12u + r_ESP);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EBP = u7400_4;
  /* MOV EDI,EBP */
  r_EDI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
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
  /* LEA EDI,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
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
  /* MOV EDI,0x6136e0 */
  r_EDI = 0x6136e0u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* LEA EDI,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDI = u7600_4;
  /* MOV ESI,0x7 */
  r_ESI = 0x7u;
  /* JZ 0x004ef426 */
  if (r_ZF) goto L_4ef426;
L_4ef409: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef40eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL ESI,ESI,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ESI = (uint32_t)(u76a00_8);
  /* MOV CL,byte ptr [EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* LEA ESI,[EAX + ESI*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ESI = u7d00_4;
  /* JNZ 0x004ef409 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef409;
L_4ef426: ; /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* MOV dword ptr [EBX + ECX*0x1 + 0x2],ESI */
  u7100_4 = (uint32_t)(0x2u + r_EBX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_ESI;
  W32(u7400_4, ua300_4);
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* MOV EDX,dword ptr [EBX + EAX*0x1 + 0x2] */
  u7100_4 = (uint32_t)(0x2u + r_EBX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EBX + EAX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_EBX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00510d70 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef445u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_510d70(cpu); r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ef445: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [0x006136d4] */
  r_ECX = M32(0x6136d4u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* ADD EBX,0x18 */
  r_EBX = (uint32_t)(r_EBX + 0x18u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x004ef31a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef31a;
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
L_4ef462: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef470(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ef470u);
  /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ef4ac */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef4ac;
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4ef484: ; /* MOV ECX,dword ptr [ESI + EAX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef49d */
  if (r_ZF) goto L_4ef49d;
  /* CMP byte ptr [ESI + EAX*0x1 + 0x6],0x2 */
  u7100_4 = (uint32_t)(0x6u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004ef49d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef49d;
  /* CALL 0x00401951 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef498u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401951(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
L_4ef49d: ; /* MOV ECX,dword ptr [0x006136d4] */
  r_ECX = M32(0x6136d4u);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* ADD ESI,0x18 */
  r_ESI = (uint32_t)(r_ESI + 0x18u);
  /* CMP EDI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef484 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef484;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_4ef4ac: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void lf_4ef4b0(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4ef4b0u);
  /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
  /* MOV dword ptr [ESP],ECX */
  ua300_4 = r_ECX;
  W32(r_ESP, ua300_4);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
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
  /* LEA EBX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EBX = u7600_4;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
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
  /* LEA EDI,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP ECX,0x4 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x4u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* JLE 0x004ef53d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef53d;
  /* LEA ESI,[ESP + ECX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_ESP);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* LEA ECX,[ESI + -0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffcu);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5a132c */
  u84f00_4 = 0x5a132cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0055b3d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef506u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55b3d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ef53d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef53d;
  /* MOV EDX,dword ptr [0x00612fec] */
  r_EDX = M32(0x612fecu);
  /* MOV EAX,dword ptr [EDX + 0x18] */
  u6600_4 = (uint32_t)(r_EDX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDI,dword ptr [EAX*0x4 + 0x5a12d8] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5a12d8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* LEA EDX,[ESI + -0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffeu);
  r_EDX = u6600_4;
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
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
L_4ef53d: ; /* OR ECX,0xffffffff */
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
  /* LEA EDI,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDI = u7600_4;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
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
  /* MOV EDI,0x6136e0 */
  r_EDI = 0x6136e0u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* LEA ESI,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_ESI = u7600_4;
  /* MOV EBX,0x7 */
  r_EBX = 0x7u;
  /* JZ 0x004ef58f */
  if (r_ZF) goto L_4ef58f;
L_4ef572: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef577u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL EBX,EBX,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EBX;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EBX = (uint32_t)(u76a00_8);
  /* MOV CL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* LEA EBX,[EAX + EBX*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_EAX);
  u7b00_4 = (uint32_t)(r_EBX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EBX = u7d00_4;
  /* JNZ 0x004ef572 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef572;
L_4ef58f: ; /* MOV ESI,dword ptr [0x006136d4] */
  r_ESI = M32(0x6136d4u);
  /* MOV EDX,dword ptr [0x006136d0] */
  r_EDX = M32(0x6136d0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004ef5b4 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4ef5b4;
  /* LEA ECX,[EDX + 0x2] */
  u6600_4 = (uint32_t)(r_EDX + 0x2u);
  r_ECX = u6600_4;
L_4ef5a4: ; /* CMP dword ptr [ECX],EBX */
  u17200_4 = M32(r_ECX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004ef65c */
  if (r_ZF) goto L_4ef65c;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* ADD ECX,0x18 */
  r_ECX = (uint32_t)(r_ECX + 0x18u);
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004ef5a4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef5a4;
L_4ef5b4: ; /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_4ef5b5: ; /* LEA EAX,[ESI + -0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  r_EAX = u6600_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x004ef5db */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ef5db;
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA ECX,[EDX + ECX*0x8] */
  u6a00_4 = (uint32_t)(r_ECX * 0x8u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
L_4ef5c2: ; /* MOV EDI,dword ptr [ECX + 0x14] */
  u6600_4 = (uint32_t)(r_ECX + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ef5d3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef5d3;
  /* CMP word ptr [ECX],0x0 */
  u17100_2 = M16(r_ECX);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JZ 0x004ef677 */
  if (r_ZF) goto L_4ef677;
L_4ef5d3: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* SUB ECX,0x18 */
  r_ECX = (uint32_t)(r_ECX - 0x18u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004ef5c2 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4ef5c2;
L_4ef5db: ; /* LEA ECX,[ESI + ESI*0x2 + 0x12c] */
  u7a00_4 = (uint32_t)(0x12cu + r_ESI);
  u7b00_4 = (uint32_t)(r_ESI * 0x2u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613850 */
  r_EDX = 0x613850u;
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef5f1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x006136d4] */
  r_EDX = M32(0x6136d4u);
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* LEA EDX,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDX = u6c00_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x258 */
  r_ECX = 0x258u;
  /* LEA EDI,[EBP + EDX*0x8] */
  u7700_4 = (uint32_t)(r_EDX * 0x8u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_EDI = u7900_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ESI,dword ptr [0x006136d0] */
  r_ESI = M32(0x6136d0u);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef640 */
  if (r_ZF) goto L_4ef640;
  /* MOV EAX,[0x006136d4] */
  r_EAX = M32(0x6136d4u);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV EDI,EBP */
  r_EDI = r_EBP;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613854 */
  r_EDX = 0x613854u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef640u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
L_4ef640: ; /* MOV ESI,dword ptr [0x006136d4] */
  r_ESI = M32(0x6136d4u);
  /* ADD ESI,0x64 */
  r_ESI = (uint32_t)(r_ESI + 0x64u);
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* MOV dword ptr [0x006136d4],ESI */
  W32(0x6136d4u, r_ESI);
  /* MOV dword ptr [0x006136d0],EDX */
  W32(0x6136d0u, r_EDX);
  /* JMP 0x004ef5b5 */
  goto L_4ef5b5;
L_4ef65c: ; /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* INC word ptr [EAX + EDX*0x1] */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua200_2 = M16(u6c00_4);
  ua200_2 = (uint16_t)(ua200_2 + 0x1u);
  W16(u6c00_4, ua200_2);
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* MOV EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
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
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4ef677: ; /* LEA EBP,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EBP = u6c00_4;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SHL EBP,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_EBP = SHL32(r_EBP, u9c000_4);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV word ptr [EDX + EBP*0x1],0x1 */
  u6a00_4 = (uint32_t)(r_EBP * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  ua200_2 = 0x1u;
  W16(u6c00_4, ua200_2);
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* MOV dword ptr [ECX + EBP*0x1 + 0x2],EBX */
  u7100_4 = (uint32_t)(0x2u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EBX;
  W32(u7400_4, ua300_4);
  /* MOV EDX,dword ptr [0x006136d0] */
  r_EDX = M32(0x6136d0u);
  /* MOV byte ptr [EDX + EBP*0x1 + 0x6],AL */
  u7100_4 = (uint32_t)(0x6u + r_EDX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7400_4, ua100_1);
  /* JA 0x004ef758 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4ef758;
  /* JMP dword ptr [EAX*0x4 + 0x4ef794] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4ef794u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4ef6d7u: goto L_4ef6d7; case 0x4ef6f6u: goto L_4ef6f6; case 0x4ef72du: goto L_4ef72d; case 0x4ef6abu: goto L_4ef6ab; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4ef6ab: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0xe */
  r_ECX = 0xeu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef6bcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef71f */
  if (r_ZF) goto L_4ef71f;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00532860 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef6c8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_532860(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* MOV dword ptr [ECX + EBP*0x1 + 0x14],EAX */
  u7100_4 = (uint32_t)(0x14u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* JMP 0x004ef758 */
  goto L_4ef758;
L_4ef6d7: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x4f */
  r_ECX = 0x4fu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef6e8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef74c */
  if (r_ZF) goto L_4ef74c;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00510d50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef6f4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_510d50(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* JMP 0x004ef74e */
  goto L_4ef74e;
L_4ef6f6: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x10a */
  r_ECX = 0x10au;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef707u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef71f */
  if (r_ZF) goto L_4ef71f;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x0051f380 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef713u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_51f380(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* MOV dword ptr [ECX + EBP*0x1 + 0x14],EAX */
  u7100_4 = (uint32_t)(0x14u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* JMP 0x004ef758 */
  goto L_4ef758;
L_4ef71f: ; /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [ECX + EBP*0x1 + 0x14],EAX */
  u7100_4 = (uint32_t)(0x14u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* JMP 0x004ef758 */
  goto L_4ef758;
L_4ef72d: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0xa0 */
  r_ECX = 0xa0u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef73eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004ef74c */
  if (r_ZF) goto L_4ef74c;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401c1c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef74au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401c1c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* JMP 0x004ef74e */
  goto L_4ef74e;
L_4ef74c: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_4ef74e: ; /* MOV EDX,dword ptr [0x006136d0] */
  r_EDX = M32(0x6136d0u);
  /* MOV dword ptr [EDX + EBP*0x1 + 0x14],EAX */
  u7100_4 = (uint32_t)(0x14u + r_EDX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_4ef758: ; /* MOV EAX,[0x006136d0] */
  r_EAX = M32(0x6136d0u);
  /* MOV EDI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* LEA EDX,[EAX + EBP*0x1 + 0x7] */
  u7100_4 = (uint32_t)(0x7u + r_EAX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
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
  /* MOV ECX,dword ptr [0x006136d0] */
  r_ECX = M32(0x6136d0u);
  /* MOV EAX,dword ptr [ECX + EBP*0x1 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_ECX);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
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
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef7b0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x4ef7b0u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* JMP 0x004ef4b0 */
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; PROF_EXIT(); f_4ef4b0(cpu); return; }
}

void f_4ef7c0(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX;
  PROF_ENTER(0x4ef7c0u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* JMP 0x004ef4b0 */
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; PROF_EXIT(); f_4ef4b0(cpu); return; }
}

void f_4ef7d0(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX;
  PROF_ENTER(0x4ef7d0u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* JMP 0x004ef4b0 */
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; PROF_EXIT(); f_4ef4b0(cpu); return; }
}

void f_4ef7e0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x4ef7e0u);
  /* SUB ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP - 0x14u);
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
  /* MOV dword ptr [ESP + 0x1c],ECX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  W32(r_ESP, 0x4ef812u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5a1334 */
  r_EDX = 0x5a1334u;
  /* LEA ECX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef821u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EDX,[ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,0x2 */
  r_ECX = 0x2u;
  /* CALL 0x004ef4b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef82fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ef4b0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4ef940(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4ef940u);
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
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef950u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004ef961 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ef961;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004ea3f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef961u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea3f0(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4ef961: ; /* MOV EAX,[0x006136d8] */
  r_EAX = M32(0x6136d8u);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EAX*0x4 + 0x613630],ESI */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  ua300_4 = r_ESI;
  W32(u6f00_4, ua300_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef97au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136d8] */
  r_EAX = M32(0x6136d8u);
  /* LEA EDX,[EAX*0x4 + 0x613680] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613680u + u6d00_4);
  r_EDX = u6f00_4;
  /* MOV EAX,dword ptr [EAX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef996u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_550b61(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x006136d8] */
  r_EAX = M32(0x6136d8u);
  /* ADD dword ptr [EAX*0x4 + 0x6136a8],0x8 */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = M32(u6f00_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x8u);
  W32(u6f00_4, ua300_4);
  /* MOV EAX,dword ptr [EAX*0x4 + 0x613680] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613680u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x613864 */
  r_EDX = 0x613864u;
  /* LEA ECX,[EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef9bfu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x006136d8] */
  r_EDX = M32(0x6136d8u);
  /* MOV ECX,dword ptr [EDX*0x4 + 0x613680] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613680u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* LEA ESI,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ESI = u6c00_4;
  /* LEA ECX,[ECX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EDX*0x4 + 0x613658],EAX */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613658u + u6d00_4);
  ua300_4 = r_EAX;
  W32(u6f00_4, ua300_4);
  /* MOV EDX,dword ptr [EDX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ef9e8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x006136d8] */
  r_ECX = M32(0x6136d8u);
  /* MOV EAX,dword ptr [ECX*0x4 + 0x613680] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613680u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* LEA EDX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA EAX,[EAX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV EDX,dword ptr [ECX*0x4 + 0x6136a8] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EDX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV dword ptr [ECX*0x4 + 0x6136a8],EDX */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x6136a8u + u6d00_4);
  ua300_4 = r_EDX;
  W32(u6f00_4, ua300_4);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [0x006136d8],ECX */
  W32(0x6136d8u, r_ECX);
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efa20(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x4efa20u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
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
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JZ 0x004efa40 */
  if (r_ZF) goto L_4efa40;
L_4efa34: ; /* CMP ECX,dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x004efa78 */
  if (r_ZF) goto L_4efa78;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004efa34 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efa34;
L_4efa40: ; /* MOV EBX,dword ptr [0x006136d8] */
  r_EBX = M32(0x6136d8u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004efaab */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4efaab;
L_4efa4c: ; /* MOV EAX,dword ptr [EDI*0x4 + 0x613680] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x613680u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* LEA ESI,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* LEA EBP,[EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EBP = u6c00_4;
  /* MOV ESI,dword ptr [EDI*0x4 + 0x613658] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x613658u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ESI = u17200_4;
  /* ADD ESI,EBP */
  r_ESI = (uint32_t)(r_ESI + r_EBP);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x004efa71 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4efa71;
L_4efa67: ; /* CMP dword ptr [ESI],ECX */
  u17200_4 = M32(r_ESI);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004efa96 */
  if (r_ZF) goto L_4efa96;
  /* SUB ESI,0xd */
  r_ESI = (uint32_t)(r_ESI - 0xdu);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  /* JNS 0x004efa67 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_4efa67;
L_4efa71: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004efa4c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4efa4c;
  /* JMP 0x004efaab */
  goto L_4efaab;
L_4efa78: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EAX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EAX, ua300_4);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV dword ptr [EDX],ECX */
  ua300_4 = r_ECX;
  W32(r_EDX, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4efa96: ; /* MOV dword ptr [EDX],EDI */
  ua300_4 = r_EDI;
  W32(r_EDX, ua300_4);
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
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
  /* MOV dword ptr [EDX],EAX */
  ua300_4 = r_EAX;
  W32(r_EDX, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4efaab: ; /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004efb04 */
  if (r_ZF) goto L_4efb04;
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
  /* MOV EDX,0x7 */
  r_EDX = 0x7u;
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
  W32(r_ESP, 0x4efadcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x6136e0 */
  u84f00_4 = 0x6136e0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0x2a7 */
  r_ECX = 0x2a7u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efaecu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efaf8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004e9b30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efb04u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9b30(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4efb04: ; /* POP EDI */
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
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efb10(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x4efb10u);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_EDX = u7600_4;
  /* CALL 0x004efa20 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efb22u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efa20(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efb30(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x4efb30u);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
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
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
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
  /* MOV EDI,0x6136e0 */
  r_EDI = 0x6136e0u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV ESI,0x7 */
  r_ESI = 0x7u;
  /* JZ 0x004efb85 */
  if (r_ZF) goto L_4efb85;
L_4efb69: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efb6eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL ESI,ESI,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ESI = (uint32_t)(u76a00_8);
  /* MOVSX ECX,AL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* LEA ESI,[ECX + ESI*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_ECX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ESI = u7d00_4;
  /* MOV CL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004efb69 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efb69;
L_4efb85: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_EDX = u7600_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004efa20 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efb96u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4efa20(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efbb0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4efbb0u);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_EDX = u7600_4;
  /* CALL 0x004efa20 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efbc3u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efa20(cpu); r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP] */
  u17200_4 = M32(r_ESP);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004efc19 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4efc19;
  /* MOV EDX,dword ptr [0x005a12d4] */
  r_EDX = M32(0x5a12d4u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004efbe6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efbe6;
  /* MOV EAX,[0x00613810] */
  r_EAX = M32(0x613810u);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4efbe6: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004efc10 */
  if (r_ZF) goto L_4efc10;
L_4efbf1: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004efc10 */
  if (r_ZF) goto L_4efc10;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004efbfd */
  if (r_ZF) goto L_4efbfd;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004efbf1 */
  goto L_4efbf1;
L_4efbfd: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4efc10: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV EAX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4efc19: ; /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* LEA EDX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDX = u6c00_4;
  /* LEA ECX,[ECX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EDX,dword ptr [EAX*0x4 + 0x613658] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613658u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EDX + ECX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efc40(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4efc40u);
  /* MOV EAX,[0x00613848] */
  r_EAX = M32(0x613848u);
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ESI,[EAX*0x4 + 0x613270] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613270u + u6d00_4);
  r_ESI = u6f00_4;
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004efcba */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4efcba;
  /* MOV EDX,dword ptr [0x005a12d4] */
  r_EDX = M32(0x5a12d4u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* CMP ECX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004efc6f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efc6f;
  /* MOV EAX,[0x00613810] */
  r_EAX = M32(0x613810u);
  /* JMP 0x004efc96 */
  goto L_4efc96;
L_4efc6f: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004efc94 */
  if (r_ZF) goto L_4efc94;
L_4efc7a: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004efc94 */
  if (r_ZF) goto L_4efc94;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004efc86 */
  if (r_ZF) goto L_4efc86;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004efc7a */
  goto L_4efc7a;
L_4efc86: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* JMP 0x004efc96 */
  goto L_4efc96;
L_4efc94: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_4efc96: ; /* MOV EAX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d9f8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efc9fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d9f8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00613848] */
  r_EAX = M32(0x613848u);
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV [0x00613848],EAX */
  W32(0x613848u, r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4efcba: ; /* MOV EDX,dword ptr [EAX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d9f8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efcc7u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55d9f8(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x00613848] */
  r_EAX = M32(0x613848u);
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV [0x00613848],EAX */
  W32(0x613848u, r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efcf0(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4efcf0u);
  /* MOV EAX,[0x00613848] */
  r_EAX = M32(0x613848u);
  /* SUB ESP,0x130 */
  r_ESP = (uint32_t)(r_ESP - 0x130u);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004efe94 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4efe94;
  /* MOV ECX,dword ptr [0x00613820] */
  r_ECX = M32(0x613820u);
  /* MOV EAX,[0x00613824] */
  r_EAX = M32(0x613824u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [0x00613820],ECX */
  W32(0x613820u, r_ECX);
  /* JZ 0x004efd22 */
  if (r_ZF) goto L_4efd22;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efd1eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP],EAX */
  ua300_4 = r_EAX;
  W32(r_ESP, ua300_4);
L_4efd22: ; /* MOV ECX,dword ptr [0x006136dc] */
  r_ECX = M32(0x6136dcu);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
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
  /* JGE 0x004efd84 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4efd84;
  /* MOV EAX,[0x005a12d4] */
  r_EAX = M32(0x5a12d4u);
  /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004efd43 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efd43;
  /* MOV ESI,dword ptr [0x00613810] */
  r_ESI = M32(0x613810u);
  /* JMP 0x004efd6c */
  goto L_4efd6c;
L_4efd43: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004efd6a */
  if (r_ZF) goto L_4efd6a;
L_4efd4e: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004efd6a */
  if (r_ZF) goto L_4efd6a;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004efd5a */
  if (r_ZF) goto L_4efd5a;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004efd4e */
  goto L_4efd4e;
L_4efd5a: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* JMP 0x004efd6c */
  goto L_4efd6c;
L_4efd6a: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
L_4efd6c: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004efd84 */
  if (r_ZF) goto L_4efd84;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efd7au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550d9f(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [ESI + 0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = 0xffffffffu;
  W32(u6600_4, ua300_4);
L_4efd84: ; /* MOV EAX,[0x00613848] */
  r_EAX = M32(0x613848u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EBP,[ECX*0x4 + 0x613270] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x613270u + u6d00_4);
  r_EBP = u6f00_4;
  /* MOV [0x00613848],EAX */
  W32(0x613848u, r_EAX);
  /* MOV EDX,dword ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* MOV dword ptr [0x006136dc],EDX */
  W32(0x6136dcu, r_EDX);
  /* JGE 0x004efe53 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4efe53;
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV EDI,0x5a134c */
  r_EDI = 0x5a134cu;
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
  /* LEA EBX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EBX = u7600_4;
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x005a12d4] */
  r_ECX = M32(0x5a12d4u);
  /* NEG EDX */
  r_EDX = (uint32_t)(-r_EDX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EDX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004efde6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efde6;
  /* MOV EBX,dword ptr [0x00613810] */
  r_EBX = M32(0x613810u);
  /* JMP 0x004efe0f */
  goto L_4efe0f;
L_4efde6: ; /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* JZ 0x004efe0d */
  if (r_ZF) goto L_4efe0d;
L_4efdf1: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004efe0d */
  if (r_ZF) goto L_4efe0d;
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  r_ZF = (uint8_t)(r_EDX == 0x0u);
  /* JZ 0x004efdfd */
  if (r_ZF) goto L_4efdfd;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004efdf1 */
  goto L_4efdf1;
L_4efdfd: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],ECX */
  W32(0x5a12d4u, r_ECX);
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* JMP 0x004efe0f */
  goto L_4efe0f;
L_4efe0d: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_4efe0f: ; /* MOV EDI,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDX = u7600_4;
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
  /* LEA EAX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EAX = u7600_4;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efe4au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JMP 0x004efe5a */
  goto L_4efe5a;
L_4efe53: ; /* MOV EAX,dword ptr [EDX*0x4 + 0x613630] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x613630u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
L_4efe5a: ; /* INC dword ptr [0x0061381c] */
  W32(0x61381cu, (uint32_t)(M32(0x61381cu) + 0x1u));
  /* MOV ECX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557928 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efe6cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557928(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x00613824] */
  r_EAX = M32(0x613824u);
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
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
  /* JZ 0x004efe94 */
  if (r_ZF) goto L_4efe94;
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efe80u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESP] */
  u17200_4 = M32(r_ESP);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [0x0061382c] */
  r_ECX = M32(0x61382cu);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* MOV dword ptr [0x0061382c],ECX */
  W32(0x61382cu, r_ECX);
L_4efe94: ; /* ADD ESP,0x130 */
  r_ESP = (uint32_t)(r_ESP + 0x130u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efea0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u6600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x4efea0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV CL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,0x7 */
  r_EDI = 0x7u;
  /* JZ 0x004efecc */
  if (r_ZF) goto L_4efecc;
L_4efeaf: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4efeb4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL EDI,EDI,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_EDI = (uint32_t)(u76a00_8);
  /* MOV CL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* LEA EDI,[EAX + EDI*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDI = u7d00_4;
  /* JNZ 0x004efeaf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4efeaf;
L_4efecc: ; /* MOV EAX,EDI */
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4efee0(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x4efee0u);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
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
  /* MOV EDI,0x6136e0 */
  r_EDI = 0x6136e0u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV CL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV ESI,0x7 */
  r_ESI = 0x7u;
  /* JZ 0x004eff2f */
  if (r_ZF) goto L_4eff2f;
L_4eff13: ; /* CALL 0x004eb270 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4eff18u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4eb270(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* IMUL ESI,ESI,0x41c64e6e */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0x41c64e6eu;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ESI = (uint32_t)(u76a00_8);
  /* MOVSX ECX,AL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* LEA ESI,[ECX + ESI*0x1 + 0x3039] */
  u7a00_4 = (uint32_t)(0x3039u + r_ECX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ESI = u7d00_4;
  /* MOV CL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004eff13 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eff13;
L_4eff2f: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4eff40(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4eff40u);
  /* MOV EAX,[0x005a12d4] */
  r_EAX = M32(0x5a12d4u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004eff50 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4eff50;
  /* MOV EAX,[0x00613810] */
  r_EAX = M32(0x613810u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4eff50: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x0061380c] */
  r_EAX = M32(0x61380cu);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* JZ 0x004eff74 */
  if (r_ZF) goto L_4eff74;
L_4eff5b: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004eff74 */
  if (r_ZF) goto L_4eff74;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x004eff67 */
  if (r_ZF) goto L_4eff67;
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x004eff5b */
  goto L_4eff5b;
L_4eff67: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV [0x00613810],EAX */
  W32(0x613810u, r_EAX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4eff74: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4f0001(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x4f0001u);
  /* ADD DH,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_EDX = (uint32_t)((r_EDX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EDX >> 8)) + u17000_1)) << 8));
  /* TEST byte ptr [EBX + 0xf8830446],0xff */
  u6800_4 = (uint32_t)(r_EBX + 0xf8830446u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0xffu);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004f001c */
  if (r_ZF) goto L_4f001c;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4f0012u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_550d9f(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [ESI + 0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = 0xffffffffu;
  W32(u6600_4, ua300_4);
L_4f001c: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4f0020(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4f0020u);
  /* SUB ESP,0x12c */
  r_ESP = (uint32_t)(r_ESP - 0x12cu);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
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
  /* MOV EDI,0x5a134c */
  r_EDI = 0x5a134cu;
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
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x005a12d4] */
  r_ECX = M32(0x5a12d4u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004f006a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4f006a;
  /* MOV EBX,dword ptr [0x00613810] */
  r_EBX = M32(0x613810u);
  /* JMP 0x004f0095 */
  goto L_4f0095;
L_4f006a: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [0x0061380c] */
  r_ECX = M32(0x61380cu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JZ 0x004f0093 */
  if (r_ZF) goto L_4f0093;
L_4f0076: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004f0093 */
  if (r_ZF) goto L_4f0093;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004f0082 */
  if (r_ZF) goto L_4f0082;
  /* MOV ECX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004f0076 */
  goto L_4f0076;
L_4f0082: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV dword ptr [0x00613810],ECX */
  W32(0x613810u, r_ECX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* JMP 0x004f0095 */
  goto L_4f0095;
L_4f0093: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_4f0095: ; /* MOV EDI,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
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
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4f00d0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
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
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x12c */
  r_ESP = (uint32_t)(r_ESP + 0x12cu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4f0041(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4f0041u);
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x005a12d4] */
  r_ECX = M32(0x5a12d4u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004f006a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4f006a;
  /* MOV EBX,dword ptr [0x00613810] */
  r_EBX = M32(0x613810u);
  /* JMP 0x004f0095 */
  goto L_4f0095;
L_4f006a: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [0x0061380c] */
  r_ECX = M32(0x61380cu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JZ 0x004f0093 */
  if (r_ZF) goto L_4f0093;
L_4f0076: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004f0093 */
  if (r_ZF) goto L_4f0093;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004f0082 */
  if (r_ZF) goto L_4f0082;
  /* MOV ECX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004f0076 */
  goto L_4f0076;
L_4f0082: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV dword ptr [0x00613810],ECX */
  W32(0x613810u, r_ECX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* JMP 0x004f0095 */
  goto L_4f0095;
L_4f0093: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_4f0095: ; /* MOV EDI,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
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
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4f00d0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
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
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x12c */
  r_ESP = (uint32_t)(r_ESP + 0x12cu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4f0049(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4f0049u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,[0x006136dc] */
  r_EAX = M32(0x6136dcu);
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,dword ptr [0x005a12d4] */
  r_ECX = M32(0x5a12d4u);
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004f006a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4f006a;
  /* MOV EBX,dword ptr [0x00613810] */
  r_EBX = M32(0x613810u);
  /* JMP 0x004f0095 */
  goto L_4f0095;
L_4f006a: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [0x0061380c] */
  r_ECX = M32(0x61380cu);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* JZ 0x004f0093 */
  if (r_ZF) goto L_4f0093;
L_4f0076: ; /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004f0093 */
  if (r_ZF) goto L_4f0093;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x004f0082 */
  if (r_ZF) goto L_4f0082;
  /* MOV ECX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JMP 0x004f0076 */
  goto L_4f0076;
L_4f0082: ; /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* MOV dword ptr [0x00613810],ECX */
  W32(0x613810u, r_ECX);
  /* MOV dword ptr [0x005a12d4],EDX */
  W32(0x5a12d4u, r_EDX);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* JMP 0x004f0095 */
  goto L_4f0095;
L_4f0093: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_4f0095: ; /* MOV EDI,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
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
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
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
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* LEA EDX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EDX = u7600_4;
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4f00d0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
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
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x12c */
  r_ESP = (uint32_t)(r_ESP + 0x12cu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}
