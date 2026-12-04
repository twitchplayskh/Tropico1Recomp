#include "lifted.h"

void f_402342(rt_cpu *cpu) {
  
  PROF_ENTER(0x402342u);
  /* JMP 0x00456870 */
  {  PROF_EXIT(); f_456870(cpu); return; }
}

void f_402347(rt_cpu *cpu) {
  
  PROF_ENTER(0x402347u);
  /* JMP 0x00452330 */
  {  PROF_EXIT(); f_452330(cpu); return; }
}

void f_40234c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40234cu);
  /* JMP 0x0040e9f0 */
  {  PROF_EXIT(); f_40e9f0(cpu); return; }
}

void f_402351(rt_cpu *cpu) {
  
  PROF_ENTER(0x402351u);
  /* JMP 0x0045ec30 */
  {  PROF_EXIT(); f_45ec30(cpu); return; }
}

void f_402356(rt_cpu *cpu) {
  
  PROF_ENTER(0x402356u);
  /* JMP 0x0040c070 */
  {  PROF_EXIT(); f_40c070(cpu); return; }
}

void f_40235b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40235bu);
  /* JMP 0x004cfcf0 */
  {  PROF_EXIT(); f_4cfcf0(cpu); return; }
}

void f_402360(rt_cpu *cpu) {
  
  PROF_ENTER(0x402360u);
  /* JMP 0x004e1150 */
  {  PROF_EXIT(); f_4e1150(cpu); return; }
}

void f_402365(rt_cpu *cpu) {
  
  PROF_ENTER(0x402365u);
  /* JMP 0x00474d80 */
  {  PROF_EXIT(); f_474d80(cpu); return; }
}

void f_40236a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40236au);
  /* JMP 0x0041a280 */
  {  PROF_EXIT(); f_41a280(cpu); return; }
}

void f_40236f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40236fu);
  /* JMP 0x00423300 */
  {  PROF_EXIT(); f_423300(cpu); return; }
}

void f_402374(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x402374u);
  /* JMP 0x00439b30 */
  goto L_439b30;
L_439b30: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x960 */
  u84f00_4 = 0x960u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xc80 */
  u84f00_4 = 0xc80u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ffdd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x439b4au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ffdd0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402379(rt_cpu *cpu) {
  
  PROF_ENTER(0x402379u);
  /* JMP 0x00426ec0 */
  {  PROF_EXIT(); f_426ec0(cpu); return; }
}

void f_40237e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40237eu);
  /* JMP 0x0048b580 */
  {  PROF_EXIT(); f_48b580(cpu); return; }
}

void f_402383(rt_cpu *cpu) {
  
  PROF_ENTER(0x402383u);
  /* JMP 0x004894c0 */
  {  PROF_EXIT(); f_4894c0(cpu); return; }
}

void f_402388(rt_cpu *cpu) {
  
  PROF_ENTER(0x402388u);
  /* JMP 0x0048c9f0 */
  {  PROF_EXIT(); f_48c9f0(cpu); return; }
}

void f_40238d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40238du);
  /* JMP 0x004b0030 */
  {  PROF_EXIT(); f_4b0030(cpu); return; }
}

void f_402392(rt_cpu *cpu) {
  
  PROF_ENTER(0x402392u);
  /* JMP 0x0041fb00 */
  {  PROF_EXIT(); f_41fb00(cpu); return; }
}

void f_402397(rt_cpu *cpu) {
  
  PROF_ENTER(0x402397u);
  /* JMP 0x004535f0 */
  {  PROF_EXIT(); f_4535f0(cpu); return; }
}

void f_40239c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40239cu);
  /* JMP 0x00433950 */
  {  PROF_EXIT(); f_433950(cpu); return; }
}

void f_4023a1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023a1u);
  /* JMP 0x004dfa30 */
  {  PROF_EXIT(); f_4dfa30(cpu); return; }
}

void f_4023a6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023a6u);
  /* JMP 0x004ba010 */
  {  PROF_EXIT(); f_4ba010(cpu); return; }
}

void f_4023ab(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x4023abu);
  /* JMP 0x00488f50 */
  goto L_488f50;
L_488f50: ; /* LEA EAX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4023b0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023b0u);
  /* JMP 0x0041b4b0 */
  {  PROF_EXIT(); f_41b4b0(cpu); return; }
}

void f_4023b5(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4023b5u);
  /* JMP 0x00465fa0 */
  goto L_465fa0;
L_465fa0: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4023ba(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0;
  PROF_ENTER(0x4023bau);
  /* JMP 0x00478c10 */
  goto L_478c10;
L_478c10: ; /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* IMUL EAX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* MOV EDX,dword ptr [0x006163d0] */
  r_EDX = M32(0x6163d0u);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* LEA ECX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* LEA EAX,[EDX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EAX = u6c00_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4023bf(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023bfu);
  /* JMP 0x004bb1b0 */
  {  PROF_EXIT(); f_4bb1b0(cpu); return; }
}

void f_4023c4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023c4u);
  /* JMP 0x0048ec90 */
  {  PROF_EXIT(); f_48ec90(cpu); return; }
}

void f_4023c9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023c9u);
  /* JMP 0x00405a30 */
  {  PROF_EXIT(); f_405a30(cpu); return; }
}

void f_4023ce(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x4023ceu);
  /* JMP 0x0041b9c0 */
  goto L_41b9c0;
L_41b9c0: ; /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* FLD float ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u7600_4);
  r_ST0 = (u2f(ua900_4));
  /* CMP EAX,0x1b */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0041b9d4 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41b9d4;
  /* FSTP float ptr [ECX + EAX*0x4 + 0x5a] */
  u7100_4 = (uint32_t)(0x5au + r_ECX);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7400_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_41b9d4: ; /* FSTP float ptr [ECX + EAX*0x4 + 0x13d] */
  u7a00_4 = (uint32_t)(0x13du + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7d00_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4023d3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023d3u);
  /* JMP 0x00418220 */
  {  PROF_EXIT(); f_418220(cpu); return; }
}

void f_4023d8(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x4023d8u);
  /* JMP 0x0041f4d0 */
  goto L_41f4d0;
L_41f4d0: ; /* MOV AL,byte ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ECX + 0x2e],AL */
  u6600_4 = (uint32_t)(r_ECX + 0x2eu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4023dd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint64_t u60000_8 = 0; uint16_t u60c00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint32_t u7400_4 = 0; uint64_t u74100_8 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u98c00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t u9b900_1 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0; double ua9700_10 = 0; double uaf400_10 = 0; double ub1500_10 = 0; double ub1700_10 = 0; double ub8900_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x4023ddu);
  /* JMP 0x0046e5f0 */
  goto L_46e5f0;
L_46e5f0: ; /* FLD float ptr [0x005f7c60] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x5f7c60u)));
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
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
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e602u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,0x63 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x63u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x63u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0046e638 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_46e638;
  /* CMP EDI,0x63 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x63u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x63u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV ECX,0x63 */
  r_ECX = 0x63u;
  /* JG 0x0046e617 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_46e617;
L_46e615: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
L_46e617: ; /* MOV EAX,0x66666667 */
  r_EAX = 0x66666667u;
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SAR ECX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SHR EAX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1b00_4);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0046e63f */
  if (r_ZF) goto L_46e63f;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* LEA EDI,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* SHL EDI,0x1 */
  r_EDI = SHL32(r_EDI, 0x1u);
  /* IDIV EDI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* JMP 0x0046e641 */
  goto L_46e641;
L_46e638: ; /* MOV ESI,0x63 */
  r_ESI = 0x63u;
  /* JMP 0x0046e615 */
  goto L_46e615;
L_46e63f: ; /* MOV EDX,EDI */
  r_EDX = r_EDI;
L_46e641: ; /* MOV EAX,0xa */
  r_EAX = 0xau;
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* LEA EAX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* FMUL double ptr [0x0057c030] */
  ub1700_10 = (u2d(M64(0x57c030u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FLD ST0 */
  uaf400_10 = r_ST0;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FSUBR double ptr [0x0057c3b8] */
  ub8900_10 = (u2d(M64(0x57c3b8u)));
  r_ST0 = (ub8900_10 - r_ST0);
  /* FLD ST1 */
  uaf400_10 = r_ST1;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FMUL float ptr [EAX + 0x599ff8] */
  u6800_4 = (uint32_t)(r_EAX + 0x599ff8u);
  ua900_4 = M32(u6800_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [EAX + 0x59a004] */
  u6800_4 = (uint32_t)(r_EAX + 0x59a004u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* FMUL ST2 */
  r_ST0 = (r_ST0 * r_ST2);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FMUL float ptr [0x0057d3ac] */
  ub1500_10 = (u2f(M32(0x57d3acu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FSTP float ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FMUL float ptr [EAX + 0x599ffc] */
  u6800_4 = (uint32_t)(r_EAX + 0x599ffcu);
  ua900_4 = M32(u6800_4);
  ub1500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [EAX + 0x59a008] */
  u6800_4 = (uint32_t)(r_EAX + 0x59a008u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* FMUL ST2 */
  r_ST0 = (r_ST0 * r_ST2);
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* FMUL float ptr [0x0057d3ac] */
  ub1500_10 = (u2f(M32(0x57d3acu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FSTP float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FILD dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL float ptr [0x005a0ffc] */
  ub1500_10 = (u2f(M32(0x5a0ffcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FADD double ptr [0x0057c238] */
  ua9700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e6b5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FILD dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FMUL float ptr [0x005a1004] */
  ub1500_10 = (u2f(M32(0x5a1004u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FADD double ptr [0x0057c238] */
  ua9700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e6ceu);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FILD dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* FMUL float ptr [0x005a0ffc] */
  ub1500_10 = (u2f(M32(0x5a0ffcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FMUL float ptr [0x005f7c60] */
  ub1500_10 = (u2f(M32(0x5f7c60u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e6ebu);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0046e903 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_46e903;
  /* FILD dword ptr [ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* FMUL float ptr [0x005a1004] */
  ub1500_10 = (u2f(M32(0x5a1004u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FADD double ptr [0x0057c238] */
  ua9700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e70au);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CMP EBP,0x1 */
  u61b00_4 = r_EBP;
  r_OF = SBORROW32(u61b00_4, 0x1u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0046e716 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_46e716;
  /* MOV EBP,0x1 */
  r_EBP = 0x1u;
L_46e716: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* TEST EBP,EBP */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EBP & r_EBP);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x28],EBX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* JLE 0x0046e903 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_46e903;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* LEA EDX,[ESI + ECX*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* MOV dword ptr [ESP + 0x34],EDX */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x2c],EBX */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* LEA EDI,[EDI + EBP*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_EDI);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* JMP 0x0046e73e */
  goto L_46e73e;
L_46e73a: ; /* MOV EBX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_46e73e: ; /* MOV EAX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV EBP */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_EBP;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* LEA ECX,[EBP + -0x1] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  r_ECX = u6600_4;
  /* SUB EAX,0x6 */
  r_EAX = (uint32_t)(r_EAX - 0x6u);
  /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x30],EAX */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* MOV AX,[0x0060c18c] */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(M16(0x60c18cu)) << 0));
  /* JNZ 0x0046e76b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e76b;
  /* CMP AX,0x640 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x640u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0046e76b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e76b;
  /* FADD float ptr [0x0057c4c4] */
  ua9500_10 = (u2f(M32(0x57c4c4u)));
  r_ST0 = (r_ST0 + ua9500_10);
  /* JMP 0x0046e77b */
  goto L_46e77b;
L_46e76b: ; /* CMP EBX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0046e77b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e77b;
  /* CMP AX,0x500 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x500u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x0046e77b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e77b;
  /* FADD float ptr [0x0057c588] */
  ua9500_10 = (u2f(M32(0x57c588u)));
  r_ST0 = (r_ST0 + ua9500_10);
L_46e77b: ; /* FLD ST0 */
  uaf400_10 = r_ST0;
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FADD float ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua900_4 = M32(u7600_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* FADD double ptr [0x0057c238] */
  ua9700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e78cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0046e796 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_46e796;
  /* MOV EAX,0x1f */
  r_EAX = 0x1fu;
L_46e796: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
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
  /* FADD float ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua900_4 = M32(u7600_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* SETL CL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* FADD double ptr [0x0057c238] */
  ua9700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e7b3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0046e7bd */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_46e7bd;
  /* MOV EAX,0x1f */
  r_EAX = 0x1fu;
L_46e7bd: ; /* FADD double ptr [0x0057c238] */
  ua9700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* SETL BL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* AND EBX,EAX */
  r_EBX = (uint32_t)(r_EBX & r_EAX);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e7d2u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,0x1f */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x1fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1fu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0046e7dc */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_46e7dc;
  /* MOV EAX,0x1f */
  r_EAX = 0x1fu;
L_46e7dc: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* SETL CL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x0046e85d */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_46e85d;
  /* JMP dword ptr [EAX*0x4 + 0x46e910] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x46e910u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x46e7f7u: goto L_46e7f7; case 0x46e808u: goto L_46e808; case 0x46e828u: goto L_46e828; case 0x46e85du: goto L_46e85d; case 0x46e83eu: goto L_46e83e; default: cpu->EAX = r_EAX; cpu->ECX = r_ECX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_46e7f7: ; /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x0046e8bd */
  goto L_46e8bd;
L_46e808: ; /* MOV EAX,[0x005a0f8c] */
  r_EAX = M32(0x5a0f8cu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0046e817 */
  if (r_ZF) goto L_46e817;
  /* OR ESI,0xffe0 */
  r_ESI = (uint32_t)(r_ESI | 0xffe0u);
L_46e817: ; /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,EBX */
  r_ESI = (uint32_t)(r_ESI | r_EBX);
  /* SHL ESI,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x0046e8bd */
  goto L_46e8bd;
L_46e828: ; /* MOV EAX,[0x00612fe0] */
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
  /* MOVZX AX,byte ptr [ESI + ECX*0x1] */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0046e8bd */
  goto L_46e8bd;
L_46e83e: ; /* AND ESI,0xfffe */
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
  /* SAR ECX,0x1 */
  r_ECX = SAR32(r_ECX, 0x1u);
  /* OR ESI,ECX */
  r_ESI = (uint32_t)(r_ESI | r_ECX);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x0046e8bd */
  goto L_46e8bd;
L_46e85d: ; /* MOV EAX,[0x0060c184] */
  r_EAX = M32(0x60c184u);
  /* MOV EDX,dword ptr [0x00612f74] */
  r_EDX = M32(0x612f74u);
  /* AND EAX,ECX */
  r_EAX = (uint32_t)(r_EAX & r_ECX);
  /* MOV ECX,dword ptr [0x0060bbf0] */
  r_ECX = M32(0x60bbf0u);
  /* SHR EAX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EAX = SHR32(r_EAX, ua1700_1);
  /* MOV ECX,dword ptr [0x0060a818] */
  r_ECX = M32(0x60a818u);
  /* AND EDX,EBX */
  r_EDX = (uint32_t)(r_EDX & r_EBX);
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
  /* AND EDX,ESI */
  r_EDX = (uint32_t)(r_EDX & r_ESI);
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
L_46e8bd: ; /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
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
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x50] */
  u7600_4 = (uint32_t)(0x50u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fed40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e8e6u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4fed40(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ESI,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* ADD ESI,0x12 */
  r_ESI = (uint32_t)(r_ESI + 0x12u);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x28],EAX */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x2c],ESI */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* JL 0x0046e73a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_46e73a;
L_46e903: ; /* POP EDI */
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
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4023e2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023e2u);
  /* JMP 0x0041ba10 */
  {  PROF_EXIT(); f_41ba10(cpu); return; }
}

void f_4023e7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023e7u);
  /* JMP 0x004597c0 */
  {  PROF_EXIT(); f_4597c0(cpu); return; }
}

void f_4023ec(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023ecu);
  /* JMP 0x0041aae0 */
  {  PROF_EXIT(); f_41aae0(cpu); return; }
}

void f_4023f1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023f1u);
  /* JMP 0x0040e130 */
  {  PROF_EXIT(); f_40e130(cpu); return; }
}

void f_4023f6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4023f6u);
  /* JMP 0x004a0260 */
  {  PROF_EXIT(); f_4a0260(cpu); return; }
}

void f_4023fb(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t u17100_2 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x4023fbu);
  /* JMP 0x0041f4f0 */
  goto L_41f4f0;
L_41f4f0: ; /* MOV AX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [ECX + 0x39],AX */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402400(rt_cpu *cpu) {
  
  PROF_ENTER(0x402400u);
  /* JMP 0x00462c90 */
  {  PROF_EXIT(); f_462c90(cpu); return; }
}

void f_402405(rt_cpu *cpu) {
  
  PROF_ENTER(0x402405u);
  /* JMP 0x004325a0 */
  {  PROF_EXIT(); f_4325a0(cpu); return; }
}

void f_40240a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40240au);
  /* JMP 0x004ae960 */
  {  PROF_EXIT(); f_4ae960(cpu); return; }
}

void f_40240f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40240fu);
  /* JMP 0x00469ac0 */
  {  PROF_EXIT(); f_469ac0(cpu); return; }
}

void f_402414(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x402414u);
  /* JMP 0x0043a2f0 */
  goto L_43a2f0;
L_43a2f0: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5b0c94 */
  u84f00_4 = 0x5b0c94u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* MOV ECX,0x5b0c98 */
  r_ECX = 0x5b0c98u;
  /* CALL 0x0040114a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43a31bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40114a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402419(rt_cpu *cpu) {
  
  PROF_ENTER(0x402419u);
  /* JMP 0x0042c0d0 */
  {  PROF_EXIT(); f_42c0d0(cpu); return; }
}

void f_40241e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40241eu);
  /* JMP 0x0045bb30 */
  {  PROF_EXIT(); f_45bb30(cpu); return; }
}

void f_402423(rt_cpu *cpu) {
  
  PROF_ENTER(0x402423u);
  /* JMP 0x004e1a00 */
  {  PROF_EXIT(); f_4e1a00(cpu); return; }
}

void f_402428(rt_cpu *cpu) {
  
  PROF_ENTER(0x402428u);
  /* JMP 0x004b1740 */
  {  PROF_EXIT(); f_4b1740(cpu); return; }
}

void f_40242d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40242du);
  /* JMP 0x00432440 */
  {  PROF_EXIT(); f_432440(cpu); return; }
}

void f_402432(rt_cpu *cpu) {
  
  PROF_ENTER(0x402432u);
  /* JMP 0x004c6ca0 */
  {  PROF_EXIT(); f_4c6ca0(cpu); return; }
}

void f_402437(rt_cpu *cpu) {
  
  PROF_ENTER(0x402437u);
  /* JMP 0x0044a300 */
  {  PROF_EXIT(); f_44a300(cpu); return; }
}

void f_40243c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40243cu);
  /* JMP 0x004a4070 */
  {  PROF_EXIT(); f_4a4070(cpu); return; }
}

void f_402441(rt_cpu *cpu) {
  
  PROF_ENTER(0x402441u);
  /* JMP 0x004c6c70 */
  {  PROF_EXIT(); f_4c6c70(cpu); return; }
}

void f_402446(rt_cpu *cpu) {
  
  PROF_ENTER(0x402446u);
  /* JMP 0x004aa350 */
  {  PROF_EXIT(); f_4aa350(cpu); return; }
}

void f_40244b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40244bu);
  /* JMP 0x004160a0 */
  {  PROF_EXIT(); f_4160a0(cpu); return; }
}

void f_402450(rt_cpu *cpu) {
  
  PROF_ENTER(0x402450u);
  /* JMP 0x004999b0 */
  {  PROF_EXIT(); f_4999b0(cpu); return; }
}

void f_402455(rt_cpu *cpu) {
  
  PROF_ENTER(0x402455u);
  /* JMP 0x0045c190 */
  {  PROF_EXIT(); f_45c190(cpu); return; }
}

void f_40245a(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x40245au);
  /* JMP 0x00409710 */
  goto L_409710;
L_409710: ; /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40245f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40245fu);
  /* JMP 0x004d77b0 */
  {  PROF_EXIT(); f_4d77b0(cpu); return; }
}

void f_402464(rt_cpu *cpu) {
  
  PROF_ENTER(0x402464u);
  /* JMP 0x00488fb0 */
  {  PROF_EXIT(); f_488fb0(cpu); return; }
}

void f_402469(rt_cpu *cpu) {
  
  PROF_ENTER(0x402469u);
  /* JMP 0x00458c90 */
  {  PROF_EXIT(); f_458c90(cpu); return; }
}

void f_40246e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0;
  PROF_ENTER(0x40246eu);
  /* JMP 0x00449070 */
  goto L_449070;
L_449070: ; /* SUB ECX,0x1c86 */
  r_ECX = (uint32_t)(r_ECX - 0x1c86u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x00449098 */
  if (r_ZF) goto L_449098;
  /* SUB ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX - 0x2u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0044908c */
  if (r_ZF) goto L_44908c;
  /* SUB ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX - 0x2u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x004490b5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4490b5;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* PUSH 0x1c8b */
  u84f00_4 = 0x1c8bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* JMP 0x004490a2 */
  goto L_4490a2;
L_44908c: ; /* MOV ESI,0x1 */
  r_ESI = 0x1u;
  /* PUSH 0x1c89 */
  u84f00_4 = 0x1c89u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* JMP 0x004490a2 */
  goto L_4490a2;
L_449098: ; /* MOV ESI,0x2 */
  r_ESI = 0x2u;
  /* PUSH 0x1c87 */
  u84f00_4 = 0x1c87u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
L_4490a2: ; /* MOV ECX,dword ptr [0x005b1eec] */
  r_ECX = M32(0x5b1eecu);
  /* CALL 0x004e80a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4490adu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e80a0(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV AL,byte ptr [EAX + 0x4a] */
  u6600_4 = (uint32_t)(r_EAX + 0x4au);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX & 0x4u);
  /* JMP 0x004490bd */
  goto L_4490bd;
L_4490b5: ; /* MOV ESI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_4490bd: ; /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX & 0x8u);
  /* ADD EAX,0x1d */
  r_EAX = (uint32_t)(r_EAX + 0x1du);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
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
  /* MOV EAX,[0x005d760c] */
  r_EAX = M32(0x5d760cu);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV ESI,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ESI = u17200_4;
  /* SHL ECX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4490ffu);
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

void f_402473(rt_cpu *cpu) {
  
  PROF_ENTER(0x402473u);
  /* JMP 0x00405980 */
  {  PROF_EXIT(); f_405980(cpu); return; }
}

void f_402478(rt_cpu *cpu) {
  
  PROF_ENTER(0x402478u);
  /* JMP 0x004613f0 */
  {  PROF_EXIT(); f_4613f0(cpu); return; }
}

void f_40247d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40247du);
  /* JMP 0x0049c8e0 */
  {  PROF_EXIT(); f_49c8e0(cpu); return; }
}

void f_402482(rt_cpu *cpu) {
  
  PROF_ENTER(0x402482u);
  /* JMP 0x00444d70 */
  {  PROF_EXIT(); f_444d70(cpu); return; }
}

void f_402487(rt_cpu *cpu) {
  
  PROF_ENTER(0x402487u);
  /* JMP 0x00430da0 */
  {  PROF_EXIT(); f_430da0(cpu); return; }
}

void f_40248c(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x40248cu);
  /* JMP 0x0041f510 */
  goto L_41f510;
L_41f510: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402491(rt_cpu *cpu) {
  
  PROF_ENTER(0x402491u);
  /* JMP 0x004b2870 */
  {  PROF_EXIT(); f_4b2870(cpu); return; }
}

void f_402496(rt_cpu *cpu) {
  
  PROF_ENTER(0x402496u);
  /* JMP 0x004c6d60 */
  {  PROF_EXIT(); f_4c6d60(cpu); return; }
}

void f_40249b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40249bu);
  /* JMP 0x004af430 */
  {  PROF_EXIT(); f_4af430(cpu); return; }
}

void f_4024a0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024a0u);
  /* JMP 0x00491f90 */
  {  PROF_EXIT(); f_491f90(cpu); return; }
}

void f_4024a5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024a5u);
  /* JMP 0x004d4ef0 */
  {  PROF_EXIT(); f_4d4ef0(cpu); return; }
}

void f_4024aa(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024aau);
  /* JMP 0x00425190 */
  {  PROF_EXIT(); f_425190(cpu); return; }
}

void f_4024af(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024afu);
  /* JMP 0x0040f530 */
  {  PROF_EXIT(); f_40f530(cpu); return; }
}

void f_4024b4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint8_t u4c700_1 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u9bc00_1 = 0; uint32_t u9bd00_4 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0;
  PROF_ENTER(0x4024b4u);
  /* JMP 0x00493150 */
  goto L_493150;
L_493150: ; /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00493196 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_493196;
  /* JMP dword ptr [EAX*0x4 + 0x493658] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x493658u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x493161u: goto L_493161; case 0x49316bu: goto L_49316b; case 0x493180u: goto L_493180; case 0x493196u: goto L_493196; case 0x49318fu: goto L_49318f; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_493161: ; /* MOV EAX,0x4208 */
  r_EAX = 0x4208u;
  /* JMP 0x004931f9 */
  goto L_4931f9;
L_49316b: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x004931f9 */
  goto L_4931f9;
L_493180: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x2108] */
  u6800_4 = (uint32_t)(r_EAX + 0x2108u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004931f9 */
  goto L_4931f9;
L_49318f: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x004931f9 */
  goto L_4931f9;
L_493196: ; /* MOV EAX,[0x0060c184] */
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
L_4931f9: ; /* PUSH 0x0 */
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
  /* PUSH 0x154 */
  u84f00_4 = 0x154u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1e0 */
  u84f00_4 = 0x1e0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x1db */
  r_EDX = 0x1dbu;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x493221u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00493267 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_493267;
  /* JMP dword ptr [EAX*0x4 + 0x493678] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x493678u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x493232u: goto L_493232; case 0x49323cu: goto L_49323c; case 0x493251u: goto L_493251; case 0x493267u: goto L_493267; case 0x493260u: goto L_493260; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_493232: ; /* MOV EAX,0x4208 */
  r_EAX = 0x4208u;
  /* JMP 0x004932ca */
  goto L_4932ca;
L_49323c: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x004932ca */
  goto L_4932ca;
L_493251: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x2108] */
  u6800_4 = (uint32_t)(r_EAX + 0x2108u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x004932ca */
  goto L_4932ca;
L_493260: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x004932ca */
  goto L_4932ca;
L_493267: ; /* MOV EAX,[0x0060c184] */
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
L_4932ca: ; /* PUSH 0x0 */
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
  /* PUSH 0x154 */
  u84f00_4 = 0x154u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x451 */
  u84f00_4 = 0x451u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x1db */
  r_EDX = 0x1dbu;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4932f2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00493338 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_493338;
  /* JMP dword ptr [EAX*0x4 + 0x493698] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x493698u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x493303u: goto L_493303; case 0x49330du: goto L_49330d; case 0x493322u: goto L_493322; case 0x493338u: goto L_493338; case 0x493331u: goto L_493331; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_493303: ; /* MOV EAX,0x4208 */
  r_EAX = 0x4208u;
  /* JMP 0x0049339b */
  goto L_49339b;
L_49330d: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x0049339b */
  goto L_49339b;
L_493322: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x2108] */
  u6800_4 = (uint32_t)(r_EAX + 0x2108u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0049339b */
  goto L_49339b;
L_493331: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x0049339b */
  goto L_49339b;
L_493338: ; /* MOV EAX,[0x0060c184] */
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
L_49339b: ; /* PUSH 0x0 */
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
  /* PUSH 0x1ea */
  u84f00_4 = 0x1eau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x7df */
  r_EDX = 0x7dfu;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4933c3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00493409 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_493409;
  /* JMP dword ptr [EAX*0x4 + 0x4936b8] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4936b8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4933d4u: goto L_4933d4; case 0x4933deu: goto L_4933de; case 0x4933f3u: goto L_4933f3; case 0x493409u: goto L_493409; case 0x493402u: goto L_493402; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4933d4: ; /* MOV EAX,0x4208 */
  r_EAX = 0x4208u;
  /* JMP 0x0049346c */
  goto L_49346c;
L_4933de: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x0049346c */
  goto L_49346c;
L_4933f3: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x2108] */
  u6800_4 = (uint32_t)(r_EAX + 0x2108u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0049346c */
  goto L_49346c;
L_493402: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x0049346c */
  goto L_49346c;
L_493409: ; /* MOV EAX,[0x0060c184] */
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
L_49346c: ; /* PUSH 0x0 */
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
  /* PUSH 0x316 */
  u84f00_4 = 0x316u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x7df */
  r_EDX = 0x7dfu;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x493494u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005a0f98] */
  r_EAX = M32(0x5a0f98u);
  /* CMP EAX,0x7 */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x7u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x7u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x004934da */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4934da;
  /* JMP dword ptr [EAX*0x4 + 0x4936d8] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x4936d8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4934a5u: goto L_4934a5; case 0x4934afu: goto L_4934af; case 0x4934c4u: goto L_4934c4; case 0x4934dau: goto L_4934da; case 0x4934d3u: goto L_4934d3; default: cpu->EAX = r_EAX; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_4934a5: ; /* MOV EAX,0x4208 */
  r_EAX = 0x4208u;
  /* JMP 0x0049353d */
  goto L_49353d;
L_4934af: ; /* MOV EAX,[0x005a0f8c] */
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
  /* JMP 0x0049353d */
  goto L_49353d;
L_4934c4: ; /* MOV EAX,[0x00612fe0] */
  r_EAX = M32(0x612fe0u);
  /* MOVZX AX,byte ptr [EAX + 0x2108] */
  u6800_4 = (uint32_t)(r_EAX + 0x2108u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* JMP 0x0049353d */
  goto L_49353d;
L_4934d3: ; /* MOV EAX,0xf444 */
  r_EAX = 0xf444u;
  /* JMP 0x0049353d */
  goto L_49353d;
L_4934da: ; /* MOV EAX,[0x0060c184] */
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
L_49353d: ; /* PUSH 0x0 */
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
  /* PUSH 0x442 */
  u84f00_4 = 0x442u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x7df */
  r_EDX = 0x7dfu;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x493565u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP byte ptr [0x005f1d13],0x4 */
  u60f00_1 = M8(0x5f1d13u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x4u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00493653 */
  if (r_ZF) goto L_493653;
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
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* CALL 0x00402798 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49358au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402798(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV EDX,0x7df */
  r_EDX = 0x7dfu;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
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
  /* PUSH 0x56e */
  u84f00_4 = 0x56eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004fe750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4935a8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe750(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP byte ptr [0x005f1d13],0x4 */
  u60f00_1 = M8(0x5f1d13u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x4u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00493653 */
  if (r_ZF) goto L_493653;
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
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
  /* PUSH 0x708 */
  u84f00_4 = 0x708u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x76c */
  u84f00_4 = 0x76cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0xfa */
  u84f00_4 = 0xfau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0x6a6 */
  r_ECX = 0x6a6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4935eau);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f212c] */
  r_ECX = M32(0x5f212cu);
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
  W32(r_ESP, 0x4935fbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005f1d1f] */
  r_EAX = M32(0x5f1d1fu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x59bcc4 */
  u84f00_4 = 0x59bcc4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x493610u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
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
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x76c */
  u84f00_4 = 0x76cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x834 */
  u84f00_4 = 0x834u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  W32(r_ESP, 0x493653u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_493653: ; /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4024b9(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x4024b9u);
  /* JMP 0x0048b500 */
  goto L_48b500;
L_48b500: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV AL,byte ptr [ESI + 0x136] */
  u6800_4 = (uint32_t)(r_ESI + 0x136u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOVSX EDX,byte ptr [ESI + 0x134] */
  u6800_4 = (uint32_t)(r_ESI + 0x134u);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOVSX ECX,AL */
  r_ECX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* LEA ECX,[EDX + EBX*0x1] */
  u6a00_4 = (uint32_t)(r_EBX * 0x1u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CMP ECX,0x64 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x0048b531 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48b531;
  /* SUB AL,DL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - ((uint8_t)r_EDX))) << 0));
  /* ADD AL,0x64 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + 0x64u)) << 0));
  /* MOV byte ptr [ESI + 0x136],AL */
  u6800_4 = (uint32_t)(r_ESI + 0x136u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6800_4, ua100_1);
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48b531: ; /* CMP ECX,-0x64 */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0xffffff9cu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffff9cu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0048b545 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_48b545;
  /* SUB AL,DL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - ((uint8_t)r_EDX))) << 0));
  /* SUB AL,0x64 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x64u)) << 0));
  /* MOV byte ptr [ESI + 0x136],AL */
  u6800_4 = (uint32_t)(r_ESI + 0x136u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6800_4, ua100_1);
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48b545: ; /* ADD AL,BL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) + ((uint8_t)r_EBX))) << 0));
  /* MOV byte ptr [ESI + 0x136],AL */
  u6800_4 = (uint32_t)(r_ESI + 0x136u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6800_4, ua100_1);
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4024be(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024beu);
  /* JMP 0x0046a350 */
  {  PROF_EXIT(); f_46a350(cpu); return; }
}

void f_4024c3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024c3u);
  /* JMP 0x0049cb90 */
  {  PROF_EXIT(); f_49cb90(cpu); return; }
}

void f_4024c8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024c8u);
  /* JMP 0x0043df70 */
  {  PROF_EXIT(); f_43df70(cpu); return; }
}

void f_4024cd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024cdu);
  /* JMP 0x004189d0 */
  {  PROF_EXIT(); f_4189d0(cpu); return; }
}

void f_4024d2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4024d2u);
  /* JMP 0x004c5020 */
  goto L_4c5020;
L_4c5020: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c5030u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* MOV dword ptr [EBP],ECX */
  ua300_4 = r_ECX;
  W32(r_EBP, ua300_4);
  /* MOV CL,byte ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [EBX],EDX */
  ua300_4 = r_EDX;
  W32(r_EBX, ua300_4);
  /* MOV EDX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ESP + 0x8],EAX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV byte ptr [EDX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EDX, ua100_1);
  /* JZ 0x004c512a */
  if (r_ZF) goto L_4c512a;
  /* MOV ECX,dword ptr [EAX + 0x9] */
  u6600_4 = (uint32_t)(r_EAX + 0x9u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004c512a */
  if (r_ZF) goto L_4c512a;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004c511e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4c511e;
  /* MOV dword ptr [ESP + 0x18],EDI */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JMP 0x004c5080 */
  goto L_4c5080;
L_4c507c: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_4c5080: ; /* MOV EAX,dword ptr [EAX + 0x9] */
  u6600_4 = (uint32_t)(r_EAX + 0x9u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV CL,byte ptr [ECX + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17000_1 = M8(u6c00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP CL,0xfa */
  u60f00_1 = ((uint8_t)r_ECX);
  r_CF = (uint8_t)(u60f00_1 < 0xfau);
  /* MOV byte ptr [ESP + 0x2c],CL */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JNC 0x004c511e */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_4c511e;
  /* CMP CL,0x8 */
  u60f00_1 = ((uint8_t)r_ECX);
  r_CF = (uint8_t)(u60f00_1 < 0x8u);
  /* JNC 0x004c510b */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_4c510b;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV CL,byte ptr [EAX + EDI*0x2 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x24],ECX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JGE 0x004c510b */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4c510b;
L_4c50aa: ; /* MOV EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004c510b */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4c510b;
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x5955c8] */
  u7a00_4 = (uint32_t)(0x5955c8u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* ADD dword ptr [EBP],EAX */
  ua300_4 = M32(r_EBP);
  ua300_4 = (uint32_t)(ua300_4 + r_EAX);
  W32(r_EBP, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x5955d0] */
  u7a00_4 = (uint32_t)(0x5955d0u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV ESI,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_ESI = u17200_4;
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV dword ptr [EBX],ESI */
  ua300_4 = r_ESI;
  W32(r_EBX, ua300_4);
  /* MOV AL,byte ptr [EDX] */
  u17000_1 = M8(r_EDX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* LEA EAX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV CL,byte ptr [ECX + EAX*0x8 + 0x5955c0] */
  u7a00_4 = (uint32_t)(0x5955c0u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV byte ptr [EDX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EDX, ua100_1);
  /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x24],ECX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JL 0x004c50aa */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4c50aa;
L_4c510b: ; /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x18],ECX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JL 0x004c507c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4c507c;
L_4c511e: ; /* MOV AL,byte ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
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
  /* RET 0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4c512a: ; /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* OR AL,0xff */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0xffu)) << 0));
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x20 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x20u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4024d7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024d7u);
  /* JMP 0x00433120 */
  {  PROF_EXIT(); f_433120(cpu); return; }
}

void f_4024dc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024dcu);
  /* JMP 0x004c5af0 */
  {  PROF_EXIT(); f_4c5af0(cpu); return; }
}

void f_4024e1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024e1u);
  /* JMP 0x0045d630 */
  {  PROF_EXIT(); f_45d630(cpu); return; }
}

void f_4024e6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024e6u);
  /* JMP 0x004b2a00 */
  {  PROF_EXIT(); f_4b2a00(cpu); return; }
}

void f_4024eb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024ebu);
  /* JMP 0x004bd460 */
  {  PROF_EXIT(); f_4bd460(cpu); return; }
}

void f_4024f0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024f0u);
  /* JMP 0x004c6160 */
  {  PROF_EXIT(); f_4c6160(cpu); return; }
}

void f_4024f5(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4024f5u);
  /* JMP 0x004c9ef0 */
  goto L_4c9ef0;
L_4c9ef0: ; /* CMP ECX,0xa */
  u61b00_4 = r_ECX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004c9f02 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4c9f02;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* MOV EAX,0x20 */
  r_EAX = 0x20u;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4c9f02: ; /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004c9f08 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4c9f08;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
L_4c9f08: ; /* MOV EAX,0x20 */
  r_EAX = 0x20u;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4024fa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4024fau);
  /* JMP 0x0048b060 */
  goto L_48b060;
L_48b060: ; /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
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
  /* JLE 0x0048b0a9 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48b0a9;
  /* MOV ECX,dword ptr [0x0059f9dc] */
  r_ECX = M32(0x59f9dcu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_48b073: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0048b0a3 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48b0a3;
L_48b079: ; /* MOV EDX,dword ptr [0x006163d0] */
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
  W32(r_ESP, 0x48b093u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_508f40(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* JL 0x0048b079 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48b079;
L_48b0a3: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0048b073 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48b073;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_48b0a9: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4024ff(rt_cpu *cpu) {
  
  PROF_ENTER(0x4024ffu);
  /* JMP 0x0047df60 */
  {  PROF_EXIT(); f_47df60(cpu); return; }
}
