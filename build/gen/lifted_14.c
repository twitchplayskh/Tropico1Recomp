#include "lifted.h"

void f_402883(rt_cpu *cpu) {
  
  PROF_ENTER(0x402883u);
  /* JMP 0x004c5780 */
  {  PROF_EXIT(); f_4c5780(cpu); return; }
}

void f_402888(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402888u);
  /* JMP 0x00464ac0 */
  goto L_464ac0;
L_464ac0: ; /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) + 0x1u));
  /* CALL 0x00402d47 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464acfu);
  { cpu->ESP = r_ESP; f_402d47(cpu); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_EAX = u7600_4;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x79e */
  r_ECX = 0x79eu;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402676 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464ae9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402676(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* MOV AX,word ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* MOV ECX,ESP */
  r_ECX = r_ESP;
  /* MOV dword ptr [ECX],EDX */
  ua300_4 = r_EDX;
  W32(r_ECX, ua300_4);
  /* MOV word ptr [ECX + 0x4],AX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* CALL 0x00401096 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464affu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401096(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005f21b4] */
  r_EAX = M32(0x5f21b4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00464b7d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_464b7d;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x3a8 */
  r_ECX = 0x3a8u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464b19u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00464b3d */
  if (r_ZF) goto L_464b3d;
  /* MOV ECX,0x821 */
  r_ECX = 0x821u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464b29u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5f1d23 */
  u84f00_4 = 0x5f1d23u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004021da */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464b36u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4021da(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV [0x005f21b4],EAX */
  W32(0x5f21b4u, r_EAX);
  /* JMP 0x00464b47 */
  goto L_464b47;
L_464b3d: ; /* MOV dword ptr [0x005f21b4],0x0 */
  W32(0x5f21b4u, 0x0u);
L_464b47: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x2e6 */
  r_ECX = 0x2e6u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464b58u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00464b73 */
  if (r_ZF) goto L_464b73;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x00401825 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x464b63u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401825(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV [0x005f21bc],EAX */
  W32(0x5f21bcu, r_EAX);
  /* DEC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) - 0x1u));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_464b73: ; /* MOV dword ptr [0x005f21bc],0x0 */
  W32(0x5f21bcu, 0x0u);
L_464b7d: ; /* DEC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) - 0x1u));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40288d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40288du);
  /* JMP 0x0045d640 */
  {  PROF_EXIT(); f_45d640(cpu); return; }
}

void f_402892(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t u17100_2 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x402892u);
  /* JMP 0x0041f4b0 */
  goto L_41f4b0;
L_41f4b0: ; /* MOV AX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [ECX + 0x35],AX */
  u6600_4 = (uint32_t)(r_ECX + 0x35u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402897(rt_cpu *cpu) {
  
  PROF_ENTER(0x402897u);
  /* JMP 0x00452a00 */
  {  PROF_EXIT(); f_452a00(cpu); return; }
}

void f_40289c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40289cu);
  /* JMP 0x0040f290 */
  {  PROF_EXIT(); f_40f290(cpu); return; }
}

void f_4028a1(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4028a1u);
  /* JMP 0x004add50 */
  goto L_4add50;
L_4add50: ; /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4028a6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028a6u);
  /* JMP 0x0041a920 */
  {  PROF_EXIT(); f_41a920(cpu); return; }
}

void f_4028ab(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028abu);
  /* JMP 0x004c3430 */
  {  PROF_EXIT(); f_4c3430(cpu); return; }
}

void f_4028b0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028b0u);
  /* JMP 0x0040f3c0 */
  {  PROF_EXIT(); f_40f3c0(cpu); return; }
}

void f_4028b5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028b5u);
  /* JMP 0x004480d0 */
  {  PROF_EXIT(); f_4480d0(cpu); return; }
}

void f_4028ba(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028bau);
  /* JMP 0x00492b50 */
  {  PROF_EXIT(); f_492b50(cpu); return; }
}

void f_4028bf(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028bfu);
  /* JMP 0x00421f20 */
  {  PROF_EXIT(); f_421f20(cpu); return; }
}

void f_4028c4(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4028c4u);
  /* JMP 0x00483240 */
  goto L_483240;
L_483240: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4028c9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028c9u);
  /* JMP 0x00479ee0 */
  {  PROF_EXIT(); f_479ee0(cpu); return; }
}

void f_4028ce(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint16_t u62a00_2 = 0; uint16_t u62c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double uab600_10 = 0;
  PROF_ENTER(0x4028ceu);
  /* JMP 0x004bc5a0 */
  goto L_4bc5a0;
L_4bc5a0: ; /* PUSH EBP */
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc5abu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR ECX,ECX */
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* MOV EDX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x20] */
  u6600_4 = (uint32_t)(r_EAX + 0x20u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* CMP EDI,0x9 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bc5e5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc5e5;
  /* PUSH 0x2c */
  u84b00_4 = 0x2cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc5d3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EBP],0x0 */
  ua300_4 = 0x0u;
  W32(r_EBP, ua300_4);
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bc5e5: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV BX,word ptr [ESI + 0x277] */
  u6800_4 = (uint32_t)(r_ESI + 0x277u);
  u17100_2 = M16(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc5f3u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP BX,AX */
  u62a00_2 = ((uint16_t)r_EAX);
  u62c00_2 = (uint16_t)(((uint16_t)r_EBX) - u62a00_2);
  r_ZF = (uint8_t)(u62c00_2 == 0x0u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* JNZ 0x004bc60c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc60c;
  /* FLD float ptr [ESI + 0xc9] */
  u6800_4 = (uint32_t)(r_ESI + 0xc9u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* FCOMP float ptr [0x0057c564] */
  uab600_10 = (u2f(M32(0x57c564u)));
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
  /* TEST AH,0x41 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x41u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x004bc61b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc61b;
L_4bc60c: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc615u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4023a6(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bc61b: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc624u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004bc62c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc62c;
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bc64e */
  goto L_4bc64e;
L_4bc62c: ; /* CMP EDI,0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bc635 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc635;
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bc64e */
  goto L_4bc64e;
L_4bc635: ; /* CMP EDI,0x3 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bc63e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc63e;
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bc64e */
  goto L_4bc64e;
L_4bc63e: ; /* CMP EDI,0x8 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bc655 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bc655;
  /* PUSH 0x6 */
  u84b00_4 = 0x6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc64cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4bc64e: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bc655u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4bc655: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EBP],0x1 */
  ua300_4 = 0x1u;
  W32(r_EBP, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4028d3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028d3u);
  /* JMP 0x004de070 */
  {  PROF_EXIT(); f_4de070(cpu); return; }
}

void f_4028d8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028d8u);
  /* JMP 0x004366c0 */
  {  PROF_EXIT(); f_4366c0(cpu); return; }
}

void f_4028dd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028ddu);
  /* JMP 0x00411c20 */
  {  PROF_EXIT(); f_411c20(cpu); return; }
}

void f_4028e2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028e2u);
  /* JMP 0x0048a770 */
  {  PROF_EXIT(); f_48a770(cpu); return; }
}

void f_4028e7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028e7u);
  /* JMP 0x00424090 */
  {  PROF_EXIT(); f_424090(cpu); return; }
}

void f_4028ec(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028ecu);
  /* JMP 0x00406810 */
  {  PROF_EXIT(); f_406810(cpu); return; }
}

void f_4028f1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028f1u);
  /* JMP 0x00412c00 */
  {  PROF_EXIT(); f_412c00(cpu); return; }
}

void f_4028f6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028f6u);
  /* JMP 0x00436520 */
  {  PROF_EXIT(); f_436520(cpu); return; }
}

void f_4028fb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4028fbu);
  /* JMP 0x0041f5d0 */
  {  PROF_EXIT(); f_41f5d0(cpu); return; }
}

void f_402900(rt_cpu *cpu) {
  
  PROF_ENTER(0x402900u);
  /* JMP 0x004aa400 */
  {  PROF_EXIT(); f_4aa400(cpu); return; }
}

void f_402905(rt_cpu *cpu) {
  
  PROF_ENTER(0x402905u);
  /* JMP 0x00449840 */
  {  PROF_EXIT(); f_449840(cpu); return; }
}

void f_40290a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40290au);
  /* JMP 0x00416470 */
  {  PROF_EXIT(); f_416470(cpu); return; }
}

void f_40290f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40290fu);
  /* JMP 0x0040b320 */
  {  PROF_EXIT(); f_40b320(cpu); return; }
}

void f_402914(rt_cpu *cpu) {
  
  PROF_ENTER(0x402914u);
  /* JMP 0x0041f5e0 */
  {  PROF_EXIT(); f_41f5e0(cpu); return; }
}

void f_402919(rt_cpu *cpu) {
  
  PROF_ENTER(0x402919u);
  /* JMP 0x00488840 */
  {  PROF_EXIT(); f_488840(cpu); return; }
}

void f_40291e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x40291eu);
  /* JMP 0x0041aa70 */
  goto L_41aa70;
L_41aa70: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x18],EDX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aa89u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4013fc(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EBX,EBX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0041aabf */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41aabf;
  /* MOV EBP,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_41aa95: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* LEA ESI,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ESI = u6600_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x62 */
  u84b00_4 = 0x62u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004026b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aaa7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4026b2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0041aab9 */
  if (r_ZF) goto L_41aab9;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x14b] */
  u6800_4 = (uint32_t)(r_EAX + 0x14bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0041aac9 */
  if (r_ZF) goto L_41aac9;
L_41aab9: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041aa95 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41aa95;
L_41aabf: ; /* POP EDI */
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41aac9: ; /* POP EDI */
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
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402923(rt_cpu *cpu) {
  
  PROF_ENTER(0x402923u);
  /* JMP 0x0047b5e0 */
  {  PROF_EXIT(); f_47b5e0(cpu); return; }
}

void f_402928(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint64_t u74100_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402928u);
  /* JMP 0x004be610 */
  goto L_4be610;
L_4be610: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CMP word ptr [ESI + 0x299],0xffff */
  u6800_4 = (uint32_t)(r_ESI + 0x299u);
  u17100_2 = M16(u6800_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* JZ 0x004be760 */
  if (r_ZF) goto L_4be760;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [ESI + 0x34f] */
  u6800_4 = (uint32_t)(r_ESI + 0x34fu);
  u17000_1 = M8(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH 0xc1c80000 */
  u84f00_4 = 0xc1c80000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV byte ptr [ESI + 0x34f],0x0 */
  u6800_4 = (uint32_t)(r_ESI + 0x34fu);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* CALL 0x00402554 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be641u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402554(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x22e] */
  u6800_4 = (uint32_t)(r_ESI + 0x22eu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004027a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be653u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004be760 */
  if (r_ZF) goto L_4be760;
  /* MOV AL,byte ptr [EDI + 0x23b] */
  u6800_4 = (uint32_t)(r_EDI + 0x23bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004be760 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4be760;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040271b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be672u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_40271b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004be75c */
  if (r_ZF) goto L_4be75c;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004be6c0 */
  if (r_ZF) goto L_4be6c0;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00401d11 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be686u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401d11(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV AL,byte ptr [EDI + 0x23b] */
  u6800_4 = (uint32_t)(r_EDI + 0x23bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004be70c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4be70c;
  /* CMP byte ptr [EDI + 0x1f6],0x6 */
  u6800_4 = (uint32_t)(r_EDI + 0x1f6u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x6u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x004be6cb */
  if (r_ZF) goto L_4be6cb;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004027de */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be6a2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027de(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESI + 0x46] */
  u6600_4 = (uint32_t)(r_ESI + 0x46u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040102d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be6b5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40102d(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x39 */
  u84b00_4 = 0x39u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be6beu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004be6cb */
  goto L_4be6cb;
L_4be6c0: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x76 */
  u84b00_4 = 0x76u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401dca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be6cbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401dca(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4be6cb: ; /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV CL,byte ptr [ESI + 0x23e] */
  u6800_4 = (uint32_t)(r_ESI + 0x23eu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESP + 0x10],CL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JZ 0x004be732 */
  if (r_ZF) goto L_4be732;
  /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be6e5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* SUB ECX,0x32 */
  r_ECX = (uint32_t)(r_ECX - 0x32u);
  /* MOV EAX,0x66666667 */
  r_EAX = 0x66666667u;
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* SAR EDX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* SUB EDI,EDX */
  r_EDI = (uint32_t)(r_EDI - r_EDX);
  /* CMP EDI,0x55 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x55u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x55u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004be732 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4be732;
L_4be70c: ; /* PUSH 0x36 */
  u84b00_4 = 0x36u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be715u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x2b */
  u84b00_4 = 0x2bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4be717: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be71eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EBP],0x1 */
  ua300_4 = 0x1u;
  W32(r_EBP, ua300_4);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4be732: ; /* PUSH 0x38 */
  u84b00_4 = 0x38u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be73bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC byte ptr [ESI + 0x34f] */
  u6800_4 = (uint32_t)(r_ESI + 0x34fu);
  ua100_1 = M8(u6800_4);
  ua100_1 = (uint8_t)(ua100_1 + 0x1u);
  W8(u6800_4, ua100_1);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV dword ptr [EBP],0x0 */
  ua300_4 = 0x0u;
  W32(r_EBP, ua300_4);
  /* CALL 0x00402c07 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be74fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402c07(cpu); r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* MOV EAX,0x4 */
  r_EAX = 0x4u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4be75c: ; /* PUSH 0x24 */
  u84b00_4 = 0x24u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004be717 */
  goto L_4be717;
L_4be760: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be769u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40292d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40292du);
  /* JMP 0x004e3f50 */
  {  PROF_EXIT(); f_4e3f50(cpu); return; }
}

void f_402932(rt_cpu *cpu) {
  
  PROF_ENTER(0x402932u);
  /* JMP 0x004848e0 */
  {  PROF_EXIT(); f_4848e0(cpu); return; }
}

void f_402937(rt_cpu *cpu) {
  
  PROF_ENTER(0x402937u);
  /* JMP 0x00474e30 */
  {  PROF_EXIT(); f_474e30(cpu); return; }
}

void f_40293c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40293cu);
  /* JMP 0x00416690 */
  {  PROF_EXIT(); f_416690(cpu); return; }
}

void f_402941(rt_cpu *cpu) {
  
  PROF_ENTER(0x402941u);
  /* JMP 0x004aa130 */
  {  PROF_EXIT(); f_4aa130(cpu); return; }
}

void f_402946(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x402946u);
  /* JMP 0x00482970 */
  goto L_482970;
L_482970: ; /* MOV EAX,[0x00597238] */
  r_EAX = M32(0x597238u);
  /* CMP EAX,0x31 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x31u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00482981 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_482981;
  /* MOV EAX,0x45 */
  r_EAX = 0x45u;
  /* JMP 0x00482984 */
  goto L_482984;
L_482981: ; /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
L_482984: ; /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1d */
  u84b00_4 = 0x1du;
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
  /* ADD ECX,0x12c */
  r_ECX = (uint32_t)(r_ECX + 0x12cu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EAX + 0x7] */
  u6600_4 = (uint32_t)(r_EAX + 0x7u);
  r_ECX = u6600_4;
  /* MOV EAX,[0x005d75f0] */
  r_EAX = M32(0x5d75f0u);
  /* MOV ESI,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ESI = u17200_4;
  /* ADD EDX,0xb5 */
  r_EDX = (uint32_t)(r_EDX + 0xb5u);
  /* SHL ECX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4829cbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40294b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40294bu);
  /* JMP 0x00434a40 */
  {  PROF_EXIT(); f_434a40(cpu); return; }
}

void f_402950(rt_cpu *cpu) {
  
  PROF_ENTER(0x402950u);
  /* JMP 0x00417390 */
  {  PROF_EXIT(); f_417390(cpu); return; }
}

void f_402955(rt_cpu *cpu) {
  
  PROF_ENTER(0x402955u);
  /* JMP 0x004d5570 */
  {  PROF_EXIT(); f_4d5570(cpu); return; }
}

void f_40295a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40295au);
  /* JMP 0x004228b0 */
  {  PROF_EXIT(); f_4228b0(cpu); return; }
}

void f_40295f(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x40295fu);
  /* JMP 0x0041f290 */
  goto L_41f290;
L_41f290: ; /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402964(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0;
  PROF_ENTER(0x402964u);
  /* JMP 0x004d6300 */
  goto L_4d6300;
L_4d6300: ; /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* CMP EAX,0xfffff8f8 */
  r_OF = SBORROW32(r_EAX, 0xfffff8f8u);
  u60e00_4 = (uint32_t)(r_EAX - 0xfffff8f8u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JGE 0x004d6311 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4d6311;
  /* ADD EAX,0xe10 */
  r_EAX = (uint32_t)(r_EAX + 0xe10u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4d6311: ; /* CMP EAX,0x708 */
  r_OF = SBORROW32(r_EAX, 0x708u);
  u60e00_4 = (uint32_t)(r_EAX - 0x708u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JLE 0x004d631d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4d631d;
  /* SUB EAX,0xe10 */
  r_EAX = (uint32_t)(r_EAX - 0xe10u);
L_4d631d: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402969(rt_cpu *cpu) {
  
  PROF_ENTER(0x402969u);
  /* JMP 0x00424ce0 */
  {  PROF_EXIT(); f_424ce0(cpu); return; }
}

void f_40296e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40296eu);
  /* JMP 0x004ae600 */
  {  PROF_EXIT(); f_4ae600(cpu); return; }
}

void f_402973(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402973u);
  /* JMP 0x004166c0 */
  goto L_4166c0;
L_4166c0: ; /* MOV ECX,dword ptr [ECX + 0x13a] */
  u6800_4 = (uint32_t)(r_ECX + 0x13au);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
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
  /* MOV EBP,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP],0xffffffff */
  ua300_4 = 0xffffffffu;
  W32(r_EBP, ua300_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EAX],0xffffffff */
  ua300_4 = 0xffffffffu;
  W32(r_EAX, ua300_4);
  /* JZ 0x00416720 */
  if (r_ZF) goto L_416720;
  /* MOV DL,byte ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,dword ptr [0x006163d0] */
  r_ESI = M32(0x6163d0u);
  /* MOV EDI,dword ptr [0x0059f9e0] */
  r_EDI = M32(0x59f9e0u);
L_4166f3: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ECX + 0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BX,word ptr [ECX] */
  u17100_2 = M16(r_ECX);
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* IMUL EAX,EDI */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,EBX */
  r_EAX = (uint32_t)(r_EAX + r_EBX);
  /* LEA EBX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EBX = u6c00_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* MOV AL,byte ptr [EAX + EBX*0x2 + 0x6] */
  u7100_4 = (uint32_t)(0x6u + r_EAX);
  u7200_4 = (uint32_t)(r_EBX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND AL,0xf */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfu)) << 0));
  /* CMP AL,DL */
  u62700_1 = ((uint8_t)r_EDX);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x00416719 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_416719;
  /* MOV AL,byte ptr [ECX + 0x5] */
  u6600_4 = (uint32_t)(r_ECX + 0x5u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00416729 */
  if (r_ZF) goto L_416729;
L_416719: ; /* MOV ECX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004166f3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4166f3;
L_416720: ; /* POP EDI */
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
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_416729: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ECX] */
  u17100_2 = M16(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EBP],EDX */
  ua300_4 = r_EDX;
  W32(r_EBP, ua300_4);
  /* MOV AX,word ptr [ECX + 0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0x2u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402978(rt_cpu *cpu) {
  
  PROF_ENTER(0x402978u);
  /* JMP 0x0044d570 */
  {  PROF_EXIT(); f_44d570(cpu); return; }
}

void f_40297d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40297du);
  /* JMP 0x0044ef80 */
  {  PROF_EXIT(); f_44ef80(cpu); return; }
}

void f_402982(rt_cpu *cpu) {
  
  PROF_ENTER(0x402982u);
  /* JMP 0x00463480 */
  {  PROF_EXIT(); f_463480(cpu); return; }
}

void f_402987(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x402987u);
  /* JMP 0x0048f850 */
  goto L_48f850;
L_48f850: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40298c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40298cu);
  /* JMP 0x004dd820 */
  {  PROF_EXIT(); f_4dd820(cpu); return; }
}

void f_402991(rt_cpu *cpu) {
  
  PROF_ENTER(0x402991u);
  /* JMP 0x00426450 */
  {  PROF_EXIT(); f_426450(cpu); return; }
}

void f_402996(rt_cpu *cpu) {
  
  PROF_ENTER(0x402996u);
  /* JMP 0x004595b0 */
  {  PROF_EXIT(); f_4595b0(cpu); return; }
}

void f_40299b(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x40299bu);
  /* JMP 0x00465fd0 */
  goto L_465fd0;
L_465fd0: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4029a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x4029a0u);
  /* JMP 0x0040b210 */
  goto L_40b210;
L_40b210: ; /* PUSH 0x0 */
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
  /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV dword ptr [0x006130c4],0x0 */
  W32(0x6130c4u, 0x0u);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40b232u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x80d */
  r_ECX = 0x80du;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40b23du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40b249u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004e7680 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40b258u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7680(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x0060a6a8] */
  r_ECX = M32(0x60a6a8u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [0x0060a6a8],ECX */
  W32(0x60a6a8u, r_ECX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* OR ECX,0xffffffff */
  r_ECX = (uint32_t)(r_ECX | 0xffffffffu);
  /* CALL 0x00401924 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40b273u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401924(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x7 */
  r_ECX = 0x7u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x40b281u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* DEC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) - 0x1u));
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* JMP 0x004e62d0 */
  { cpu->ECX = r_ECX; PROF_EXIT(); f_4e62d0(cpu); return; }
}

void f_4029a5(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4029a5u);
  /* JMP 0x00495160 */
  goto L_495160;
L_495160: ; /* MOV EAX,[0x00612fb4] */
  r_EAX = M32(0x612fb4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00495186 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_495186;
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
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
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,0x5f81c0 */
  r_ECX = 0x5f81c0u;
  /* CALL 0x004010e6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x495186u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4010e6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_495186: ; /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4029aa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0;
  PROF_ENTER(0x4029aau);
  /* JMP 0x004b7210 */
  goto L_4b7210;
L_4b7210: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0xfffffffc */
  r_EAX = (uint32_t)(r_EAX & 0xfffffffcu);
  /* LEA EDX,[EAX*0x8 + 0x10] */
  u6d00_4 = (uint32_t)(r_EAX * 0x8u);
  u6f00_4 = (uint32_t)(0x10u + u6d00_4);
  r_EDX = u6f00_4;
  /* MOV dword ptr [ESP],EDX */
  ua300_4 = r_EDX;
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
  /* FADD float ptr [ECX + 0x85] */
  u6800_4 = (uint32_t)(r_ECX + 0x85u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b7233u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4029af(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029afu);
  /* JMP 0x00444370 */
  {  PROF_EXIT(); f_444370(cpu); return; }
}

void f_4029b4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029b4u);
  /* JMP 0x00450a70 */
  {  PROF_EXIT(); f_450a70(cpu); return; }
}

void f_4029b9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029b9u);
  /* JMP 0x00461f60 */
  {  PROF_EXIT(); f_461f60(cpu); return; }
}

void f_4029be(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029beu);
  /* JMP 0x004c2a70 */
  {  PROF_EXIT(); f_4c2a70(cpu); return; }
}

void f_4029c3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029c3u);
  /* JMP 0x00495f80 */
  {  PROF_EXIT(); f_495f80(cpu); return; }
}

void f_4029c8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029c8u);
  /* JMP 0x00413d10 */
  {  PROF_EXIT(); f_413d10(cpu); return; }
}

void f_4029cd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029cdu);
  /* JMP 0x004c6930 */
  {  PROF_EXIT(); f_4c6930(cpu); return; }
}

void f_4029d2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029d2u);
  /* JMP 0x0041a710 */
  {  PROF_EXIT(); f_41a710(cpu); return; }
}

void f_4029d7(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x4029d7u);
  /* JMP 0x0041f590 */
  goto L_41f590;
L_41f590: ; /* MOV AL,byte ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX + 0x3d],AL */
  u6600_4 = (uint32_t)(r_ECX + 0x3du);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4029dc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029dcu);
  /* JMP 0x004b7930 */
  {  PROF_EXIT(); f_4b7930(cpu); return; }
}

void f_4029e1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x4029e1u);
  /* JMP 0x004522a0 */
  goto L_4522a0;
L_4522a0: ; /* MOV EDX,dword ptr [0x005d6684] */
  r_EDX = M32(0x5d6684u);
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
  /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* LEA ESI,[EAX + 0x5d5b28] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b28u);
  r_ESI = u6800_4;
  /* LEA EDI,[EAX + 0x5d5b48] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b48u);
  r_EDI = u6800_4;
  /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [0x005d6684],EDX */
  W32(0x5d6684u, r_EDX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4029e6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u15000_4 = 0; uint32_t u15100_4 = 0; uint32_t u15200_4 = 0; uint32_t u15300_4 = 0; uint8_t u15500_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4029e6u);
  /* JMP 0x00447a60 */
  goto L_447a60;
L_447a60: ; /* MOV EAX,[0x005b14a8] */
  r_EAX = M32(0x5b14a8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* JZ 0x00447a7a */
  if (r_ZF) goto L_447a7a;
L_447a6f: ; /* CMP dword ptr [EAX + 0xd],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0xdu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00447abb */
  if (r_ZF) goto L_447abb;
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00447a6f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_447a6f;
L_447a7a: ; /* PUSH ESI */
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
  /* MOV EDX,0x5b1ab4 */
  r_EDX = 0x5b1ab4u;
  /* MOV ECX,0x21 */
  r_ECX = 0x21u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x447a8du);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x8 */
  r_ECX = 0x8u;
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* STOSB ES:EDI */
  u15000_4 = r_EDI;
  u15100_4 = (uint32_t)(r_EDI + 0x1u);
  u15200_4 = (uint32_t)r_DF;
  u15300_4 = (uint32_t)(0x2u * u15200_4);
  r_EDI = (uint32_t)(u15100_4 - u15300_4);
  u15500_1 = ((uint8_t)r_EAX);
  W8(u15000_4, u15500_1);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* LEA ECX,[ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  r_ECX = u6600_4;
  /* MOV dword ptr [ESI + 0xd],EBX */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* CALL 0x004f00f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x447aaau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f00f0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005b14a8] */
  r_EAX = M32(0x5b14a8u);
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [0x005b14a8],ESI */
  W32(0x5b14a8u, r_ESI);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_447abb: ; /* POP EBP */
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

void f_4029eb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029ebu);
  /* JMP 0x0045c150 */
  {  PROF_EXIT(); f_45c150(cpu); return; }
}

void f_4029f0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029f0u);
  /* JMP 0x004b15e0 */
  {  PROF_EXIT(); f_4b15e0(cpu); return; }
}

void f_4029f5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029f5u);
  /* JMP 0x00435780 */
  {  PROF_EXIT(); f_435780(cpu); return; }
}

void f_4029fa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x4029fau);
  /* JMP 0x00488f70 */
  goto L_488f70;
L_488f70: ; /* LEA EAX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA ECX,[EAX*0x8 + 0x0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x8u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_ECX = u6f00_4;
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* LEA EAX,[EDX + ECX*0x4 + -0x1d] */
  u7100_4 = (uint32_t)(0xffffffe3u + r_EDX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[ECX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EDX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* LEA EAX,[EAX + EDX*0x4] */
  u6a00_4 = (uint32_t)(r_EDX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4029ff(rt_cpu *cpu) {
  
  PROF_ENTER(0x4029ffu);
  /* JMP 0x004bdbe0 */
  {  PROF_EXIT(); f_4bdbe0(cpu); return; }
}

void f_402a04(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a04u);
  /* JMP 0x0040f340 */
  {  PROF_EXIT(); f_40f340(cpu); return; }
}

void f_402a09(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a09u);
  /* JMP 0x004aade0 */
  {  PROF_EXIT(); f_4aade0(cpu); return; }
}

void f_402a0e(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a0eu);
  /* JMP 0x00419dd0 */
  {  PROF_EXIT(); f_419dd0(cpu); return; }
}

void f_402a13(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a13u);
  /* JMP 0x004d7c10 */
  {  PROF_EXIT(); f_4d7c10(cpu); return; }
}

void f_402a18(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a18u);
  /* JMP 0x00436410 */
  {  PROF_EXIT(); f_436410(cpu); return; }
}

void f_402a1d(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a1du);
  /* JMP 0x004ae390 */
  {  PROF_EXIT(); f_4ae390(cpu); return; }
}

void f_402a22(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a22u);
  /* JMP 0x0049e9a0 */
  {  PROF_EXIT(); f_49e9a0(cpu); return; }
}

void f_402a27(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a27u);
  /* JMP 0x00488f30 */
  {  PROF_EXIT(); f_488f30(cpu); return; }
}

void f_402a2c(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a2cu);
  /* JMP 0x0047dcf0 */
  {  PROF_EXIT(); f_47dcf0(cpu); return; }
}

void f_402a31(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a31u);
  /* JMP 0x00446710 */
  {  PROF_EXIT(); f_446710(cpu); return; }
}

void f_402a36(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a36u);
  /* JMP 0x004ac220 */
  {  PROF_EXIT(); f_4ac220(cpu); return; }
}

void f_402a3b(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a3bu);
  /* JMP 0x0047b6d0 */
  {  PROF_EXIT(); f_47b6d0(cpu); return; }
}

void f_402a40(rt_cpu *cpu) {
  
  PROF_ENTER(0x402a40u);
  /* JMP 0x004891a0 */
  {  PROF_EXIT(); f_4891a0(cpu); return; }
}
