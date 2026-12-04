#include "lifted.h"

void f_401c44(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401c44u);
  /* JMP 0x00404aa0 */
  goto L_404aa0;
L_404aa0: ; /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404ab0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401c49(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0;
  PROF_ENTER(0x401c49u);
  /* JMP 0x00495190 */
  goto L_495190;
L_495190: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004951d6 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4951d6;
  /* JMP dword ptr [EAX*0x4 + 0x4952a4] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4952a4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4951a1u: goto L_4951a1; case 0x4951abu: goto L_4951ab; case 0x4951c0u: goto L_4951c0; case 0x4951d6u: goto L_4951d6; case 0x4951cfu: goto L_4951cf; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4951a1: ; /* MOV EAX,0x4208 */
  r_EAX = 0x4208u;
  /* JMP 0x00495239 */
  goto L_495239;
L_4951ab: ; /* MOV EAX,[0x005a0f8c] */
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
  /* ADD EAX,0x2108 */
  r_EAX = (uint32_t)(r_EAX + 0x2108u);
  /* JMP 0x00495239 */
  goto L_495239;
L_4951c0: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x2108] */
  u6800_4 = (uint32_t)(r_EAX + 0x2108u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x00495239 */
  goto L_495239;
L_4951cf: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x00495239 */
  goto L_495239;
L_4951d6: ; /* MOV EAX,[0x0060c184] */
  r_EAX = M32(0x60c184u);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* MOV EDX,dword ptr [0x00612f74] */
  r_EDX = M32(0x612f74u);
  /* AND EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX & 0x8u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EDX,0x8 */
  r_EDX = (uint32_t)(r_EDX & 0x8u);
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
  /* AND EDX,0x8 */
  r_EDX = (uint32_t)(r_EDX & 0x8u);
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
L_495239: ; /* PUSH 0x0 */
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
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2ee */
  u84f00_4 = 0x2eeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x708 */
  u84f00_4 = 0x708u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x497 */
  r_EDX = 0x497u;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x495261u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,dword ptr [0x005f212c] */
  r_ECX = M32(0x5f212cu);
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
  /* PUSH 0x22 */
  u84b00_4 = 0x22u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xc8 */
  u84f00_4 = 0xc8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x974 */
  u84f00_4 = 0x974u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5aa */
  u84f00_4 = 0x5aau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x159 */
  u84f00_4 = 0x159u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5f81c4 */
  u84f00_4 = 0x5f81c4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4952a1u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401c4e(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c4eu);
  /* JMP 0x0040eb10 */
  {  PROF_EXIT(); f_40eb10(cpu); return; }
}

void f_401c53(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c53u);
  /* JMP 0x00485320 */
  {  PROF_EXIT(); f_485320(cpu); return; }
}

void f_401c58(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c58u);
  /* JMP 0x004c55d0 */
  {  PROF_EXIT(); f_4c55d0(cpu); return; }
}

void f_401c5d(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c5du);
  /* JMP 0x004ae6c0 */
  {  PROF_EXIT(); f_4ae6c0(cpu); return; }
}

void f_401c62(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c62u);
  /* JMP 0x004130f0 */
  {  PROF_EXIT(); f_4130f0(cpu); return; }
}

void f_401c67(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c67u);
  /* JMP 0x0045bd90 */
  {  PROF_EXIT(); f_45bd90(cpu); return; }
}

void f_401c6c(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c6cu);
  /* JMP 0x004a4180 */
  {  PROF_EXIT(); f_4a4180(cpu); return; }
}

void f_401c71(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c71u);
  /* JMP 0x0046ac60 */
  {  PROF_EXIT(); f_46ac60(cpu); return; }
}

void f_401c76(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c76u);
  /* JMP 0x004c3f10 */
  {  PROF_EXIT(); f_4c3f10(cpu); return; }
}

void f_401c7b(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c7bu);
  /* JMP 0x00404cb0 */
  {  PROF_EXIT(); f_404cb0(cpu); return; }
}

void f_401c80(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c80u);
  /* JMP 0x004b1a90 */
  {  PROF_EXIT(); f_4b1a90(cpu); return; }
}

void f_401c85(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c85u);
  /* JMP 0x004c61e0 */
  {  PROF_EXIT(); f_4c61e0(cpu); return; }
}

void f_401c8a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c8au);
  /* JMP 0x00492b30 */
  {  PROF_EXIT(); f_492b30(cpu); return; }
}

void f_401c8f(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c8fu);
  /* JMP 0x004bcac0 */
  {  PROF_EXIT(); f_4bcac0(cpu); return; }
}

void f_401c94(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c94u);
  /* JMP 0x004cd2a0 */
  {  PROF_EXIT(); f_4cd2a0(cpu); return; }
}

void f_401c99(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c99u);
  /* JMP 0x004e1770 */
  {  PROF_EXIT(); f_4e1770(cpu); return; }
}

void f_401c9e(rt_cpu *cpu) {
  
  PROF_ENTER(0x401c9eu);
  /* JMP 0x004a2190 */
  {  PROF_EXIT(); f_4a2190(cpu); return; }
}

void f_401ca3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x401ca3u);
  /* JMP 0x0047c890 */
  goto L_47c890;
L_47c890: ; /* LEA EAX,[EDX + -0x2] */
  u6600_4 = (uint32_t)(r_EDX + 0xfffffffeu);
  r_EAX = u6600_4;
  /* CMP EAX,0x42 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x42u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x42u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JA 0x0047c8d5 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_47c8d5;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x47c8e8] */
  u6800_4 = (uint32_t)(r_EAX + 0x47c8e8u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [ECX*0x4 + 0x47c8dc] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x47c8dcu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x47c8c0u: goto L_47c8c0; case 0x47c8aau: goto L_47c8aa; case 0x47c8d5u: goto L_47c8d5; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_47c8aa: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402883 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47c8bcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402883(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_47c8c0: ; /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401b9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47c8d1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401b9f(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_47c8d5: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401ca8(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ca8u);
  /* JMP 0x0043d520 */
  {  PROF_EXIT(); f_43d520(cpu); return; }
}

void f_401cad(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cadu);
  /* JMP 0x0041b710 */
  {  PROF_EXIT(); f_41b710(cpu); return; }
}

void f_401cb2(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cb2u);
  /* JMP 0x00418090 */
  {  PROF_EXIT(); f_418090(cpu); return; }
}

void f_401cb7(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401cb7u);
  /* JMP 0x00445160 */
  goto L_445160;
L_445160: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401cbc(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cbcu);
  /* JMP 0x00478e80 */
  {  PROF_EXIT(); f_478e80(cpu); return; }
}

void f_401cc1(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cc1u);
  /* JMP 0x0046f830 */
  {  PROF_EXIT(); f_46f830(cpu); return; }
}

void f_401cc6(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cc6u);
  /* JMP 0x00418820 */
  {  PROF_EXIT(); f_418820(cpu); return; }
}

void f_401ccb(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ccbu);
  /* JMP 0x00416d20 */
  {  PROF_EXIT(); f_416d20(cpu); return; }
}

void f_401cd0(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cd0u);
  /* JMP 0x0048f1d0 */
  {  PROF_EXIT(); f_48f1d0(cpu); return; }
}

void f_401cd5(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cd5u);
  /* JMP 0x00459650 */
  {  PROF_EXIT(); f_459650(cpu); return; }
}

void f_401cda(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cdau);
  /* JMP 0x004651d0 */
  {  PROF_EXIT(); f_4651d0(cpu); return; }
}

void f_401cdf(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401cdfu);
  /* JMP 0x00445150 */
  goto L_445150;
L_445150: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401ce4(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ce4u);
  /* JMP 0x00435d80 */
  {  PROF_EXIT(); f_435d80(cpu); return; }
}

void f_401ce9(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ce9u);
  /* JMP 0x004e3860 */
  {  PROF_EXIT(); f_4e3860(cpu); return; }
}

void f_401cee(rt_cpu *cpu) {
  
  PROF_ENTER(0x401ceeu);
  /* JMP 0x0046da20 */
  {  PROF_EXIT(); f_46da20(cpu); return; }
}

void f_401cf3(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cf3u);
  /* JMP 0x004393a0 */
  {  PROF_EXIT(); f_4393a0(cpu); return; }
}

void f_401cf8(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cf8u);
  /* JMP 0x0041fa60 */
  {  PROF_EXIT(); f_41fa60(cpu); return; }
}

void f_401cfd(rt_cpu *cpu) {
  
  PROF_ENTER(0x401cfdu);
  /* JMP 0x0048d720 */
  {  PROF_EXIT(); f_48d720(cpu); return; }
}

void f_401d02(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d02u);
  /* JMP 0x0045d320 */
  {  PROF_EXIT(); f_45d320(cpu); return; }
}

void f_401d07(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401d07u);
  /* JMP 0x00404bb0 */
  goto L_404bb0;
L_404bb0: ; /* MOV EAX,[0x00584ed4] */
  r_EAX = M32(0x584ed4u);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x00404c24 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_404c24;
  /* CMP ECX,dword ptr [0x005aff04] */
  u63000_4 = M32(0x5aff04u);
  r_OF = SBORROW32(r_ECX, u63000_4);
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x00404c24 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_404c24;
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
  W32(r_ESP, 0x404c24u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_404c24: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401d0c(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d0cu);
  /* JMP 0x00420ac0 */
  {  PROF_EXIT(); f_420ac0(cpu); return; }
}

void f_401d11(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d11u);
  /* JMP 0x004a8090 */
  {  PROF_EXIT(); f_4a8090(cpu); return; }
}

void f_401d16(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401d16u);
  /* JMP 0x0048b0b0 */
  goto L_48b0b0;
L_48b0b0: ; /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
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
  /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* CALL 0x004024be */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b0c1u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4024be(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0048b107 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48b107;
  /* MOV ECX,dword ptr [0x0059f9dc] */
  r_ECX = M32(0x59f9dcu);
L_48b0d2: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0048b102 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48b102;
L_48b0d8: ; /* MOV EDX,dword ptr [0x006163d0] */
  r_EDX = M32(0x6163d0u);
  /* IMUL EAX,ESI */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA ECX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[EDX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CALL 0x00508f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b0f2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_508f40(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x0059f9dc] */
  r_ECX = M32(0x59f9dcu);
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0048b0d8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48b0d8;
L_48b102: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0048b0d2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48b0d2;
L_48b107: ; /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [0x0060a0f8],EBX */
  W32(0x60a0f8u, r_EBX);
  /* MOV dword ptr [0x0060a0f4],EBX */
  W32(0x60a0f4u, r_EBX);
  /* MOV dword ptr [0x0061304c],EBP */
  W32(0x61304cu, r_EBP);
  /* MOV dword ptr [0x00613050],EBP */
  W32(0x613050u, r_EBP);
L_48b135: ; /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b13au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0048b1df */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48b1df;
L_48b14c: ; /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402c57 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b158u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_402c57(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040258b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b161u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40258b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0048b171 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48b171;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004025a4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b16du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4025a4(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0048b1d2 */
  if (r_ZF) goto L_48b1d2;
L_48b171: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b177u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x2c */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2cu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x0048b1d2 */
  if (r_ZF) goto L_48b1d2;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x28] */
  u6600_4 = (uint32_t)(r_EDX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b184u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x8 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x8u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0048b1d2 */
  if (r_ZF) goto L_48b1d2;
  /* MOV AL,byte ptr [ESI + 0x23b] */
  u6800_4 = (uint32_t)(r_ESI + 0x23bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0048b1d2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48b1d2;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0048b19f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48b19f;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402aef */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b19du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402aef(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0048b1d2 */
  goto L_48b1d2;
L_48b19f: ; /* MOV AL,byte ptr [ESI + 0x72] */
  u6600_4 = (uint32_t)(r_ESI + 0x72u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ECX,dword ptr [ESI + 0x6a] */
  u6600_4 = (uint32_t)(r_ESI + 0x6au);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV byte ptr [ESP + 0x18],AL */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [ESI + 0x6e] */
  u6600_4 = (uint32_t)(r_ESI + 0x6eu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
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
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* CALL dword ptr [EAX + 0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0x28u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b1bdu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004022c5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b1cau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4022c5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0048b1d2 */
  if (r_ZF) goto L_48b1d2;
  /* INC dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
L_48b1d2: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0048b14c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48b14c;
L_48b1df: ; /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b1e4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,0x2 */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0048b135 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48b135;
  /* MOV ECX,dword ptr [0x00613014] */
  r_ECX = M32(0x613014u);
  /* MOV EDX,dword ptr [0x00613018] */
  r_EDX = M32(0x613018u);
  /* MOV EDI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [0x0060a0f4] */
  r_EDX = M32(0x60a0f4u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x0060a0f8] */
  r_ECX = M32(0x60a0f8u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD ECX,EDX */
  r_ECX = (uint32_t)(r_ECX + r_EDX);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x59ab18 */
  u84f00_4 = 0x59ab18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b228u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x24 */
  r_ESP = (uint32_t)(r_ESP + 0x24u);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004e7680 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b23au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7680(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x004e6f90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48b23fu);
  { cpu->ESP = r_ESP; f_4e6f90(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401d1b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401d1bu);
  /* JMP 0x004b09c0 */
  goto L_4b09c0;
L_4b09c0: ; /* MOV EAX,[0x00612fec] */
  r_EAX = M32(0x612fecu);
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
  /* MOV ECX,dword ptr [EAX + 0x80] */
  u6800_4 = (uint32_t)(r_EAX + 0x80u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004b09ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b09ea;
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* MOV BL,byte ptr [ECX*0x4 + 0x59cf08] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x59cf08u + u6d00_4);
  u17000_1 = M8(u6f00_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESP + 0xc],BL */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u7600_4, ua100_1);
  /* JMP 0x004b09ee */
  goto L_4b09ee;
L_4b09ea: ; /* MOV BL,byte ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
L_4b09ee: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP BL,AL */
  u62700_1 = ((uint8_t)r_EAX);
  u62900_1 = (uint8_t)(((uint8_t)r_EBX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JNZ 0x004b0a00 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b0a00;
  /* CMP BL,0x5 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x5u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004b0ad5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b0ad5;
L_4b0a00: ; /* CMP AL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004b0a93 */
  if (r_ZF) goto L_4b0a93;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV ECX,dword ptr [EAX*0x4 + 0x59cf3c] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x59cf3cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004b0a4e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b0a4e;
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004015c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b0a32u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015c8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  r_CF = 0x0u;
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JBE 0x004b0a4e */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4b0a4e;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x3d] */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x3b] */
  u6600_4 = (uint32_t)(r_ESI + 0x3bu);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0050f910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b0a4eu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f910(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4b0a4e: ; /* MOV EDI,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* AND EDI,0xff */
  r_EDI = (uint32_t)(r_EDI & 0xffu);
  /* MOV EAX,dword ptr [EDI*0x4 + 0x59cf3c] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x59cf3cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004b0a93 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b0a93;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* CALL 0x004015c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b0a7cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015c8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST AL,AL */
  r_CF = 0x0u;
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JBE 0x004b0a93 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4b0a93;
  /* MOV ECX,dword ptr [0x00616478] */
  r_ECX = M32(0x616478u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x3b] */
  u6600_4 = (uint32_t)(r_ESI + 0x3bu);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0050f810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b0a93u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_50f810(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4b0a93: ; /* MOV AL,byte ptr [ESI + 0x23b] */
  u6800_4 = (uint32_t)(r_ESI + 0x23bu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JZ 0x004b0ace */
  if (r_ZF) goto L_4b0ace;
  /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004b0ace */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b0ace;
  /* CMP BL,0x5 */
  u60f00_1 = ((uint8_t)r_EBX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x5u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004b0ace */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4b0ace;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* CALL 0x004015c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b0ac1u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4015c8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* DEC AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x1u)) << 0));
  /* MOV byte ptr [ESI + 0x3d],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xf],AL */
  u6600_4 = (uint32_t)(r_ESI + 0xfu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4b0ace: ; /* MOV byte ptr [ESI + 0xf],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0xfu);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0x3d],BL */
  u6600_4 = (uint32_t)(r_ESI + 0x3du);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
L_4b0ad5: ; /* POP ESI */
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

void f_401d20(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double uab600_10 = 0;
  PROF_ENTER(0x401d20u);
  /* JMP 0x004bcc20 */
  goto L_4bcc20;
L_4bcc20: ; /* MOV EAX,[0x005f21bc] */
  r_EAX = M32(0x5f21bcu);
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
  /* TEST byte ptr [EAX + 0x1cb],0x2 */
  u6800_4 = (uint32_t)(r_EAX + 0x1cbu);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* JZ 0x004bcc40 */
  if (r_ZF) goto L_4bcc40;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040296e */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcc40u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40296e(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
L_4bcc40: ; /* FLD float ptr [ESI + 0xc9] */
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
  /* FCOMP float ptr [0x0057c014] */
  uab600_10 = (u2f(M32(0x57c014u)));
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
  /* JZ 0x004bcd30 */
  if (r_ZF) goto L_4bcd30;
  /* MOV ECX,dword ptr [0x00613b98] */
  r_ECX = M32(0x613b98u);
  /* CMP ECX,dword ptr [ESI + 0x362] */
  u6800_4 = (uint32_t)(r_ESI + 0x362u);
  ua300_4 = M32(u6800_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_ECX, u63000_4);
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x004bcd30 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4bcd30;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x8f] */
  u6800_4 = (uint32_t)(r_ESI + 0x8fu);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004bcc7c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bcc7c;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* JMP 0x004bccde */
  goto L_4bccde;
L_4bcc7c: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcc8du);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4017f3(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bccde */
  if (r_ZF) goto L_4bccde;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcc99u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x2d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004bccde */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bccde;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402d0b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcca6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402d0b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bccde */
  if (r_ZF) goto L_4bccde;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00401514 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bccb1u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401514(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bccde */
  if (r_ZF) goto L_4bccde;
  /* MOV EAX,dword ptr [ESI + 0x2ee] */
  u6800_4 = (uint32_t)(r_ESI + 0x2eeu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004bccca */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bccca;
  /* MOV EAX,[0x00613b98] */
  r_EAX = M32(0x613b98u);
  /* MOV dword ptr [ESI + 0x2ee],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x2eeu);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
L_4bccca: ; /* MOV ECX,dword ptr [0x00613b98] */
  r_ECX = M32(0x613b98u);
  /* SUB ECX,dword ptr [ESI + 0x2ee] */
  u6800_4 = (uint32_t)(r_ESI + 0x2eeu);
  u17200_4 = M32(u6800_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* CMP ECX,0x1d880 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0x1d880u);
  u61700_4 = (uint32_t)(u61500_4 - 0x1d880u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x004bcd30 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4bcd30;
L_4bccde: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcce4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x2d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004bccff */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bccff;
  /* MOV EAX,dword ptr [ESI + 0x326] */
  u6800_4 = (uint32_t)(r_ESI + 0x326u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x004bccff */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4bccff;
  /* MOV EAX,[0x00613b98] */
  r_EAX = M32(0x613b98u);
  /* MOV dword ptr [ESI + 0x326],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x326u);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
L_4bccff: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bcd0d */
  if (r_ZF) goto L_4bcd0d;
  /* MOV dword ptr [EDI + 0x184],0x0 */
  u6800_4 = (uint32_t)(r_EDI + 0x184u);
  ua300_4 = 0x0u;
  W32(u6800_4, ua300_4);
L_4bcd0d: ; /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcd16u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcd1fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EBX],0x1 */
  ua300_4 = 0x1u;
  W32(r_EBX, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bcd30: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_401d25(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d25u);
  /* JMP 0x00423080 */
  {  PROF_EXIT(); f_423080(cpu); return; }
}

void f_401d2a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d2au);
  /* JMP 0x004c3ea0 */
  {  PROF_EXIT(); f_4c3ea0(cpu); return; }
}

void f_401d2f(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d2fu);
  /* JMP 0x004e50d0 */
  {  PROF_EXIT(); f_4e50d0(cpu); return; }
}

void f_401d34(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint16_t u60c00_2 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9d00_10 = 0; double uab600_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x401d34u);
  /* JMP 0x004baea0 */
  goto L_4baea0;
L_4baea0: ; /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x381] */
  u6800_4 = (uint32_t)(r_ESI + 0x381u);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,EDX */
  r_EBP = r_EDX;
  /* JZ 0x004baf06 */
  if (r_ZF) goto L_4baf06;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baec8u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004baf06 */
  if (r_ZF) goto L_4baf06;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040104b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baed5u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_40104b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x7b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x7bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004baf06 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4baf06;
  /* MOV byte ptr [EDI + 0x1d3],0x1 */
  u6800_4 = (uint32_t)(r_EDI + 0x1d3u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x383] */
  u6800_4 = (uint32_t)(r_ESI + 0x383u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x004baf2b */
  if (r_ZF) goto L_4baf2b;
  /* MOV EAX,0xffff */
  r_EAX = 0xffffu;
  /* MOV byte ptr [EDI + 0x1d3],0x0 */
  u6800_4 = (uint32_t)(r_EDI + 0x1d3u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* MOV word ptr [EDI + 0x1d1],AX */
  u6800_4 = (uint32_t)(r_EDI + 0x1d1u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6800_4, ua200_2);
  /* MOV word ptr [ESI + 0x381],AX */
  u6800_4 = (uint32_t)(r_ESI + 0x381u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6800_4, ua200_2);
L_4baf06: ; /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baf0fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4baf11: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baf18u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4baf2b: ; /* FLD float ptr [ESI + 0xc9] */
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
  /* FCOMP float ptr [0x0057c014] */
  uab600_10 = (u2f(M32(0x57c014u)));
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
  /* JZ 0x004baf48 */
  if (r_ZF) goto L_4baf48;
  /* CMP word ptr [EDI + 0x1d4],0x0 */
  u6800_4 = (uint32_t)(r_EDI + 0x1d4u);
  u17100_2 = M16(u6800_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JNZ 0x004baf54 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4baf54;
L_4baf48: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_4baf54: ; /* MOV byte ptr [EDI + 0x1d3],0x3 */
  u6800_4 = (uint32_t)(r_EDI + 0x1d3u);
  ua100_1 = 0x3u;
  W8(u6800_4, ua100_1);
  /* MOV EDX,0x28 */
  r_EDX = 0x28u;
  /* MOV ECX,0x1e */
  r_ECX = 0x1eu;
  /* MOV dword ptr [EDI + 0x184],0x0 */
  u6800_4 = (uint32_t)(r_EDI + 0x184u);
  ua300_4 = 0x0u;
  W32(u6800_4, ua300_4);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baf74u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0xc],EAX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_EAX;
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
  W32(r_ESP, 0x4baf93u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x4a */
  u84b00_4 = 0x4au;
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
  W32(r_ESP, 0x4bafa2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x2d */
  u84b00_4 = 0x2du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004baf11 */
  goto L_4baf11;
}

void f_401d39(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d39u);
  /* JMP 0x004165e0 */
  {  PROF_EXIT(); f_4165e0(cpu); return; }
}

void f_401d3e(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d3eu);
  /* JMP 0x00459990 */
  {  PROF_EXIT(); f_459990(cpu); return; }
}

void f_401d43(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d43u);
  /* JMP 0x004b7f50 */
  {  PROF_EXIT(); f_4b7f50(cpu); return; }
}

void f_401d48(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d48u);
  /* JMP 0x0045b7e0 */
  {  PROF_EXIT(); f_45b7e0(cpu); return; }
}

void f_401d4d(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d4du);
  /* JMP 0x004995d0 */
  {  PROF_EXIT(); f_4995d0(cpu); return; }
}

void f_401d52(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d52u);
  /* JMP 0x00490a60 */
  {  PROF_EXIT(); f_490a60(cpu); return; }
}

void f_401d57(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401d57u);
  /* JMP 0x00466010 */
  goto L_466010;
L_466010: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401d5c(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d5cu);
  /* JMP 0x004677e0 */
  {  PROF_EXIT(); f_4677e0(cpu); return; }
}

void f_401d61(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d61u);
  /* JMP 0x00430a90 */
  {  PROF_EXIT(); f_430a90(cpu); return; }
}

void f_401d66(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d66u);
  /* JMP 0x004c4280 */
  {  PROF_EXIT(); f_4c4280(cpu); return; }
}

void f_401d6b(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d6bu);
  /* JMP 0x004bce60 */
  {  PROF_EXIT(); f_4bce60(cpu); return; }
}

void f_401d70(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d70u);
  /* JMP 0x004181c0 */
  {  PROF_EXIT(); f_4181c0(cpu); return; }
}

void f_401d75(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d75u);
  /* JMP 0x0046f000 */
  {  PROF_EXIT(); f_46f000(cpu); return; }
}

void f_401d7a(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d7au);
  /* JMP 0x004c35c0 */
  {  PROF_EXIT(); f_4c35c0(cpu); return; }
}

void f_401d7f(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d7fu);
  /* JMP 0x004a4220 */
  {  PROF_EXIT(); f_4a4220(cpu); return; }
}

void f_401d84(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d84u);
  /* JMP 0x00438a20 */
  {  PROF_EXIT(); f_438a20(cpu); return; }
}

void f_401d89(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d89u);
  /* JMP 0x00436280 */
  {  PROF_EXIT(); f_436280(cpu); return; }
}

void f_401d8e(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401d8eu);
  /* JMP 0x004add60 */
  goto L_4add60;
L_4add60: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401d93(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d93u);
  /* JMP 0x004c8ce0 */
  {  PROF_EXIT(); f_4c8ce0(cpu); return; }
}

void f_401d98(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x401d98u);
  /* JMP 0x004b7290 */
  goto L_4b7290;
L_4b7290: ; /* MOV DL,byte ptr [ECX + 0x3d] */
  u6600_4 = (uint32_t)(r_ECX + 0x3du);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP DL,0x8 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x8u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401d9d(rt_cpu *cpu) {
  
  PROF_ENTER(0x401d9du);
  /* JMP 0x004af520 */
  {  PROF_EXIT(); f_4af520(cpu); return; }
}

void f_401da2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint16_t ua4400_2 = 0; uint32_t ua4600_4 = 0; double uac300_10 = 0; double ub1500_10 = 0;
  PROF_ENTER(0x401da2u);
  /* JMP 0x0043df90 */
  goto L_43df90;
L_43df90: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ECX + ESI*0x2 + 0x5] */
  u7100_4 = (uint32_t)(0x5u + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17100_2 = M16(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST AX,AX */
  ua4400_2 = (uint16_t)(((uint16_t)r_EAX) & ((uint16_t)r_EAX));
  r_ZF = (uint8_t)(ua4400_2 == 0x0u);
  /* JNZ 0x0043dfac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43dfac;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_43dfac: ; /* MOV ECX,dword ptr [ECX + 0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43dfbau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* LEA ECX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA ECX,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV ESI,dword ptr [ESI + ECX*0x4 + 0x58ae14] */
  u7a00_4 = (uint32_t)(0x58ae14u + r_ESI);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_ESI = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* SHL ECX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* SUB ECX,ESI */
  r_ECX = (uint32_t)(r_ECX - r_ESI);
  /* LEA ECX,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x7 */
  u9c000_4 = (uint32_t)(0x7u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* CMP ECX,0x1 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0xc],0x1 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* JL 0x0043dfe5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_43dfe5;
  /* MOV dword ptr [ESP + 0xc],ECX */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
L_43dfe5: ; /* MOV ESI,dword ptr [EAX + 0x2] */
  u6600_4 = (uint32_t)(r_EAX + 0x2u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDX,dword ptr [0x00613b98] */
  r_EDX = M32(0x613b98u);
  /* SUB EDX,ESI */
  r_EDX = (uint32_t)(r_EDX - r_ESI);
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
  /* FIDIV dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = M32(u7600_4);
  uac300_10 = ((double)(int32_t)ua300_4);
  r_ST0 = (r_ST0 / uac300_10);
  /* FMUL float ptr [0x0057c000] */
  ub1500_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43e007u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0043e016 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_43e016;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_43e016: ; /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x0043e01c */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_43e01c;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_43e01c: ; /* POP ESI */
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
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401da7(rt_cpu *cpu) {
  
  PROF_ENTER(0x401da7u);
  /* JMP 0x0048a3e0 */
  {  PROF_EXIT(); f_48a3e0(cpu); return; }
}

void f_401dac(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dacu);
  /* JMP 0x0045d3c0 */
  {  PROF_EXIT(); f_45d3c0(cpu); return; }
}

void f_401db1(rt_cpu *cpu) {
  
  PROF_ENTER(0x401db1u);
  /* JMP 0x0043c3a0 */
  {  PROF_EXIT(); f_43c3a0(cpu); return; }
}

void f_401db6(rt_cpu *cpu) {
  
  PROF_ENTER(0x401db6u);
  /* JMP 0x004aef90 */
  {  PROF_EXIT(); f_4aef90(cpu); return; }
}

void f_401dbb(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dbbu);
  /* JMP 0x004ce3d0 */
  {  PROF_EXIT(); f_4ce3d0(cpu); return; }
}

void f_401dc0(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dc0u);
  /* JMP 0x0044e870 */
  {  PROF_EXIT(); f_44e870(cpu); return; }
}

void f_401dc5(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dc5u);
  /* JMP 0x004be880 */
  {  PROF_EXIT(); f_4be880(cpu); return; }
}

void f_401dca(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dcau);
  /* JMP 0x004ad4d0 */
  {  PROF_EXIT(); f_4ad4d0(cpu); return; }
}

void f_401dcf(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dcfu);
  /* JMP 0x00452e70 */
  {  PROF_EXIT(); f_452e70(cpu); return; }
}

void f_401dd4(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dd4u);
  /* JMP 0x00436170 */
  {  PROF_EXIT(); f_436170(cpu); return; }
}

void f_401dd9(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dd9u);
  /* JMP 0x00495f50 */
  {  PROF_EXIT(); f_495f50(cpu); return; }
}

void f_401dde(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x401ddeu);
  /* JMP 0x004d5190 */
  goto L_4d5190;
L_4d5190: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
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
  /* MOV EDI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0040100f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4d51afu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40100f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JZ 0x004d51e5 */
  if (r_ZF) goto L_4d51e5;
  /* MOV EDX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EDX = u17200_4;
  /* MOV EAX,dword ptr [EBP] */
  u17200_4 = M32(r_EBP);
  r_EAX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CALL 0x004022ac */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4d51d5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022ac(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x5 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x5u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004d51e5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4d51e5;
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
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
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4d51e5: ; /* MOV EDX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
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
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00401fd2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4d51f4u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401fd2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401de3(rt_cpu *cpu) {
  
  PROF_ENTER(0x401de3u);
  /* JMP 0x004e4620 */
  {  PROF_EXIT(); f_4e4620(cpu); return; }
}

void f_401de8(rt_cpu *cpu) {
  
  PROF_ENTER(0x401de8u);
  /* JMP 0x00436b90 */
  {  PROF_EXIT(); f_436b90(cpu); return; }
}

void f_401ded(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dedu);
  /* JMP 0x00419ee0 */
  {  PROF_EXIT(); f_419ee0(cpu); return; }
}

void f_401df2(rt_cpu *cpu) {
  
  PROF_ENTER(0x401df2u);
  /* JMP 0x004205c0 */
  {  PROF_EXIT(); f_4205c0(cpu); return; }
}

void f_401df7(rt_cpu *cpu) {
  
  PROF_ENTER(0x401df7u);
  /* JMP 0x0045d330 */
  {  PROF_EXIT(); f_45d330(cpu); return; }
}

void f_401dfc(rt_cpu *cpu) {
  
  PROF_ENTER(0x401dfcu);
  /* JMP 0x004df710 */
  {  PROF_EXIT(); f_4df710(cpu); return; }
}
