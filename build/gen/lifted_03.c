#include "lifted.h"

void f_401541(rt_cpu *cpu) {
  
  PROF_ENTER(0x401541u);
  /* JMP 0x00481f80 */
  {  PROF_EXIT(); f_481f80(cpu); return; }
}

void f_401546(rt_cpu *cpu) {
  
  PROF_ENTER(0x401546u);
  /* JMP 0x00411810 */
  {  PROF_EXIT(); f_411810(cpu); return; }
}

void f_40154b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40154bu);
  /* JMP 0x0048f270 */
  {  PROF_EXIT(); f_48f270(cpu); return; }
}

void f_401550(rt_cpu *cpu) {
  
  PROF_ENTER(0x401550u);
  /* JMP 0x00444940 */
  {  PROF_EXIT(); f_444940(cpu); return; }
}

void f_401555(rt_cpu *cpu) {
  
  PROF_ENTER(0x401555u);
  /* JMP 0x0040e6f0 */
  {  PROF_EXIT(); f_40e6f0(cpu); return; }
}

void f_40155a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40155au);
  /* JMP 0x004bce20 */
  {  PROF_EXIT(); f_4bce20(cpu); return; }
}

void f_40155f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40155fu);
  /* JMP 0x0043edf0 */
  {  PROF_EXIT(); f_43edf0(cpu); return; }
}

void f_401564(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x401564u);
  /* JMP 0x004c8cc0 */
  goto L_4c8cc0;
L_4c8cc0: ; /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* CALL 0x004018c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c8cceu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4018c0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401569(rt_cpu *cpu) {
  
  PROF_ENTER(0x401569u);
  /* JMP 0x004409c0 */
  {  PROF_EXIT(); f_4409c0(cpu); return; }
}

void f_40156e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40156eu);
  /* JMP 0x004c5350 */
  {  PROF_EXIT(); f_4c5350(cpu); return; }
}

void f_401573(rt_cpu *cpu) {
  
  PROF_ENTER(0x401573u);
  /* JMP 0x004af3e0 */
  {  PROF_EXIT(); f_4af3e0(cpu); return; }
}

void f_401578(rt_cpu *cpu) {
  
  PROF_ENTER(0x401578u);
  /* JMP 0x0045bf70 */
  {  PROF_EXIT(); f_45bf70(cpu); return; }
}

void f_40157d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40157du);
  /* JMP 0x0040ef50 */
  {  PROF_EXIT(); f_40ef50(cpu); return; }
}

void f_401582(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401582u);
  /* JMP 0x0048c210 */
  goto L_48c210;
L_48c210: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401587(rt_cpu *cpu) {
  
  PROF_ENTER(0x401587u);
  /* JMP 0x004c6110 */
  {  PROF_EXIT(); f_4c6110(cpu); return; }
}

void f_40158c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40158cu);
  /* JMP 0x0040f120 */
  {  PROF_EXIT(); f_40f120(cpu); return; }
}

void f_401591(rt_cpu *cpu) {
  
  PROF_ENTER(0x401591u);
  /* JMP 0x0048b490 */
  {  PROF_EXIT(); f_48b490(cpu); return; }
}

void f_401596(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0;
  PROF_ENTER(0x401596u);
  /* JMP 0x00463f60 */
  goto L_463f60;
L_463f60: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x827 */
  r_ECX = 0x827u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463f6cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV EDI,0x595558 */
  r_EDI = 0x595558u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,0x828 */
  r_ECX = 0x828u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463f98u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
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
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV EDI,0x595571 */
  r_EDI = 0x595571u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,0x829 */
  r_ECX = 0x829u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463fc4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* MOV EDI,0x59558a */
  r_EDI = 0x59558au;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,0x82a */
  r_ECX = 0x82au;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463ff0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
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
  /* MOV EDI,0x5955a3 */
  r_EDI = 0x5955a3u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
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

void f_40159b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40159bu);
  /* JMP 0x004addb0 */
  {  PROF_EXIT(); f_4addb0(cpu); return; }
}

void f_4015a0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u15d00_4 = 0; uint32_t u15e00_4 = 0; uint32_t u15f00_4 = 0; uint32_t u16000_4 = 0; uint16_t u16200_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4015a0u);
  /* JMP 0x0043b950 */
  goto L_43b950;
L_43b950: ; /* SUB ESP,0x70 */
  r_ESP = (uint32_t)(r_ESP - 0x70u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x1b */
  r_ECX = 0x1bu;
  /* LEA EDI,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_EDI = u7600_4;
  /* STOSD.REP ES:EDI */
  { if (!r_DF) { rep_stos32(r_EDI, r_EAX, r_ECX); r_EDI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, r_EAX); r_EDI -= 4; r_ECX--; } } }
  /* MOV ECX,dword ptr [ESP + 0x84] */
  u7f00_4 = (uint32_t)(0x84u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* STOSW ES:EDI */
  u15d00_4 = r_EDI;
  u15e00_4 = (uint32_t)(r_EDI + 0x2u);
  u15f00_4 = (uint32_t)r_DF;
  u16000_4 = (uint32_t)(0x4u * u15f00_4);
  r_EDI = (uint32_t)(u15e00_4 - u16000_4);
  u16200_2 = ((uint16_t)r_EAX);
  W16(u15d00_4, u16200_2);
  /* MOV EAX,dword ptr [ESP + 0x7c] */
  u7600_4 = (uint32_t)(0x7cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EDX,0x3c */
  r_EDX = (uint32_t)(r_EDX + 0x3cu);
  /* MOV word ptr [ESP + 0xf],DX */
  u7600_4 = (uint32_t)(0xfu + r_ESP);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u7600_4, ua200_2);
  /* LEA EDX,[ECX + EAX*0x1 + 0xfffffdd5] */
  u7a00_4 = (uint32_t)(0xfffffdd5u + r_ECX);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDX = u7d00_4;
  /* MOV EAX,dword ptr [ESP + 0x80] */
  u7f00_4 = (uint32_t)(0x80u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* MOV word ptr [ESP + 0x11],DX */
  u7600_4 = (uint32_t)(0x11u + r_ESP);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u7600_4, ua200_2);
  /* ADD EAX,-0x78 */
  r_EAX = (uint32_t)(r_EAX + 0xffffff88u);
  /* MOVSX EDX,AX */
  r_EDX = (uint32_t)(int32_t)(int16_t)((uint16_t)r_EAX);
  /* MOV ECX,0x69 */
  r_ECX = 0x69u;
  /* MOV word ptr [ESP + 0x13],AX */
  u7600_4 = (uint32_t)(0x13u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x15],CX */
  u7600_4 = (uint32_t)(0x15u + r_ESP);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u7600_4, ua200_2);
  /* SUB EDX,0x21 */
  r_EDX = (uint32_t)(r_EDX - 0x21u);
  /* MOV dword ptr [ESP + 0x6a],ECX */
  u7600_4 = (uint32_t)(0x6au + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV ECX,dword ptr [0x005f2170] */
  r_ECX = M32(0x5f2170u);
  /* MOV EAX,0x12 */
  r_EAX = 0x12u;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [ESP + 0x66],EDX */
  u7600_4 = (uint32_t)(0x66u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x5e],0x63 */
  u7600_4 = (uint32_t)(0x5eu + r_ESP);
  ua300_4 = 0x63u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x62],EDI */
  u7600_4 = (uint32_t)(0x62u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x48],0x9 */
  u7600_4 = (uint32_t)(0x48u + r_ESP);
  ua300_4 = 0x9u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x4c],EAX */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x50],EDI */
  u7600_4 = (uint32_t)(0x50u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x54],0x1 */
  u7600_4 = (uint32_t)(0x54u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* MOV EDX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [ESP + 0x72],EDX */
  u7600_4 = (uint32_t)(0x72u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV EDX,0x58a65c */
  r_EDX = 0x58a65cu;
  /* LEA ECX,[ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  r_ECX = u7600_4;
  /* MOV byte ptr [ESP + 0x1f],0x2 */
  u7600_4 = (uint32_t)(0x1fu + r_ESP);
  ua100_1 = 0x2u;
  W8(u7600_4, ua100_1);
  /* MOV word ptr [ESP + 0x8],0x72 */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua200_2 = 0x72u;
  W16(u7600_4, ua200_2);
  /* MOV byte ptr [ESP + 0x23],AL */
  u7600_4 = (uint32_t)(0x23u + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* CALL 0x004ea690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba02u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea690(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,0x5e8 */
  r_ECX = 0x5e8u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba0cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x58] */
  u7600_4 = (uint32_t)(0x58u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ea690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba17u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea690(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,0x5e9 */
  r_ECX = 0x5e9u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba21u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ea690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba2cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea690(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0xac */
  r_ECX = 0xacu;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba3cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0043ba4e */
  if (r_ZF) goto L_43ba4e;
  /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x0051e4c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba4cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_51e4c0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x0043ba50 */
  goto L_43ba50;
L_43ba4e: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_43ba50: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8710 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba58u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8710(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b0cdc */
  r_EDX = 0x5b0cdcu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba67u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x58] */
  u7600_4 = (uint32_t)(0x58u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b0ce0 */
  r_EDX = 0x5b0ce0u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba76u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x38] */
  u7600_4 = (uint32_t)(0x38u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x5b0ce4 */
  r_EDX = 0x5b0ce4u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba85u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x813 */
  r_ECX = 0x813u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba90u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x71 */
  u84b00_4 = 0x71u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43ba9cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1b */
  u84b00_4 = 0x1bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x66 */
  u84b00_4 = 0x66u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x98 */
  u84f00_4 = 0x98u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43baadu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004e80a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43bab6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e80a0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV word ptr [EAX + 0x82],0x4e */
  u6800_4 = (uint32_t)(r_EAX + 0x82u);
  ua200_2 = 0x4eu;
  W16(u6800_4, ua200_2);
  /* CALL 0x004e80a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43bac8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e80a0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV word ptr [EAX + 0x84],DI */
  u6800_4 = (uint32_t)(r_EAX + 0x84u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6800_4, ua200_2);
  /* CALL 0x004e80a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43bad8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e80a0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV word ptr [EAX + 0x86],DI */
  u6800_4 = (uint32_t)(r_EAX + 0x86u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6800_4, ua200_2);
  /* CALL 0x004e80a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43bae8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e80a0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV word ptr [EAX + 0x88],DI */
  u6800_4 = (uint32_t)(r_EAX + 0x88u);
  ua200_2 = ((uint16_t)r_EDI);
  W16(u6800_4, ua200_2);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* ADD ESP,0x70 */
  r_ESP = (uint32_t)(r_ESP + 0x70u);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4015a5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015a5u);
  /* JMP 0x00413b00 */
  {  PROF_EXIT(); f_413b00(cpu); return; }
}

void f_4015aa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u9b900_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x4015aau);
  /* JMP 0x004af0b0 */
  goto L_4af0b0;
L_4af0b0: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00402446 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4af0b8u);
  { cpu->ESP = r_ESP; f_402446(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004af0c2 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4af0c2;
  /* MOV EAX,0x2 */
  r_EAX = 0x2u;
L_4af0c2: ; /* MOV ECX,dword ptr [0x005f21b8] */
  r_ECX = M32(0x5f21b8u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ESI,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* SHL ESI,0x1 */
  r_ESI = SHL32(r_ESI, 0x1u);
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ESP + 0x8],ESI */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* CALL 0x004024c8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4af0d9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4024c8(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004af0e4 */
  if (r_ZF) goto L_4af0e4;
  /* LEA EAX,[ESI + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_4af0e4: ; /* FILD dword ptr [ESP + 0x4] */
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
  /* FMUL double ptr [0x0057d7b0] */
  ub1700_10 = (u2d(M64(0x57d7b0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_4015af(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4015afu);
  /* JMP 0x0041a9c0 */
  goto L_41a9c0;
L_41a9c0: ; /* PUSH ECX */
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
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EDX,dword ptr [ECX + 0x108] */
  u6800_4 = (uint32_t)(r_ECX + 0x108u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x66] */
  u6600_4 = (uint32_t)(r_EAX + 0x66u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EAX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV byte ptr [ESP + 0x10],CL */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* JZ 0x0041aa4e */
  if (r_ZF) goto L_41aa4e;
  /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* AND EBX,0xff */
  r_OF = 0x0u;
  r_EBX = (uint32_t)(r_EBX & 0xffu);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JLE 0x0041aa4e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_41aa4e;
  /* MOV EBP,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBP = u17200_4;
L_41a9fc: ; /* MOV EDX,dword ptr [ESI + 0x56] */
  u6600_4 = (uint32_t)(r_ESI + 0x56u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [EDX + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP EAX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0041aa49 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41aa49;
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041aa29 */
  if (r_ZF) goto L_41aa29;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x004021c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aa25u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4021c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x0041aa49 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41aa49;
L_41aa29: ; /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0041aa58 */
  if (r_ZF) goto L_41aa58;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH ESI */
  u41500_4 = r_ESI;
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
  /* CALL 0x004021c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x41aa45u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4021c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x0041aa58 */
  if (r_ZF) goto L_41aa58;
L_41aa49: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0041a9fc */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41a9fc;
L_41aa4e: ; /* POP EDI */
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
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_41aa58: ; /* POP EDI */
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
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4015b4(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4015b4u);
  /* JMP 0x004598b0 */
  goto L_4598b0;
L_4598b0: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4015b9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015b9u);
  /* JMP 0x00416e60 */
  {  PROF_EXIT(); f_416e60(cpu); return; }
}

void f_4015be(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015beu);
  /* JMP 0x0045bc40 */
  {  PROF_EXIT(); f_45bc40(cpu); return; }
}

void f_4015c3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015c3u);
  /* JMP 0x004a5640 */
  {  PROF_EXIT(); f_4a5640(cpu); return; }
}

void f_4015c8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015c8u);
  /* JMP 0x004c5ac0 */
  {  PROF_EXIT(); f_4c5ac0(cpu); return; }
}

void f_4015cd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4015cdu);
  /* JMP 0x0045c570 */
  goto L_45c570;
L_45c570: ; /* SUB ESP,0x8 */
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV EAX,0x586d95 */
  r_EAX = 0x586d95u;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_45c586: ; /* CMP dword ptr [EAX],0x0 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0045c5ed */
  if (r_ZF) goto L_45c5ed;
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
L_45c58d: ; /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* LEA EDX,[EAX + -0xa] */
  u6600_4 = (uint32_t)(r_EAX + 0xfffffff6u);
  r_EDX = u6600_4;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45c5a0u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x0059f9dc] */
  r_ECX = M32(0x59f9dcu);
  /* LEA EDX,[ECX + -0xa] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffff6u);
  r_EDX = u6600_4;
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45c5b5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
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
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004021e9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45c5c9u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4021e9(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0045c5d7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_45c5d7;
  /* CMP EBP,0x3e8 */
  u61500_4 = r_EBP;
  r_OF = SBORROW32(u61500_4, 0x3e8u);
  u61700_4 = (uint32_t)(u61500_4 - 0x3e8u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JGE 0x0045c5ed */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_45c5ed;
  /* JMP 0x0045c58d */
  goto L_45c58d;
L_45c5d7: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402392 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45c5e9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402392(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u7600_4, ua300_4);
L_45c5ed: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EAX,0x29 */
  r_EAX = (uint32_t)(r_EAX + 0x29u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EAX,0x5893b3 */
  r_OF = SBORROW32(r_EAX, 0x5893b3u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5893b3u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x0045c586 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_45c586;
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x598f18 */
  u84f00_4 = 0x598f18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45c614u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004e7680 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45c626u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7680(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4015d2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015d2u);
  /* JMP 0x004e4cb0 */
  {  PROF_EXIT(); f_4e4cb0(cpu); return; }
}

void f_4015d7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015d7u);
  /* JMP 0x0046eec0 */
  {  PROF_EXIT(); f_46eec0(cpu); return; }
}

void f_4015dc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015dcu);
  /* JMP 0x00404d40 */
  {  PROF_EXIT(); f_404d40(cpu); return; }
}

void f_4015e1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4015e1u);
  /* JMP 0x004e11f0 */
  goto L_4e11f0;
L_4e11f0: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ECX */
  r_EBP = r_ECX;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EAX,[0x005f0b8f] */
  r_EAX = M32(0x5f0b8fu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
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
  /* JZ 0x004e1224 */
  if (r_ZF) goto L_4e1224;
  /* MOV AL,byte ptr [EBP + 0x1f5] */
  u6800_4 = (uint32_t)(r_EBP + 0x1f5u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x004e1247 */
  if (r_ZF) goto L_4e1247;
  /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004e12e5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4e12e5;
  /* MOV BL,0x2 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x2u) << 0));
  /* JMP 0x004e1249 */
  goto L_4e1249;
L_4e1224: ; /* MOV EAX,[0x005f0b8b] */
  r_EAX = M32(0x5f0b8bu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004e12e5 */
  if (r_ZF) goto L_4e12e5;
  /* MOV AL,byte ptr [EBP + 0x1f4] */
  u6800_4 = (uint32_t)(r_EBP + 0x1f4u);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x1 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004e123f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4e123f;
  /* MOV BL,0x2 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x2u) << 0));
  /* JMP 0x004e1249 */
  goto L_4e1249;
L_4e123f: ; /* CMP AL,0x2 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x004e12e5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4e12e5;
L_4e1247: ; /* MOV BL,0x1 */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x1u) << 0));
L_4e1249: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004e12e5 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4e12e5;
L_4e1253: ; /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402c57 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e125fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402c57(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e1267u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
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
  /* TEST byte ptr [EAX + 0x2d],0x2 */
  u6600_4 = (uint32_t)(r_EAX + 0x2du);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004e12d8 */
  if (r_ZF) goto L_4e12d8;
  /* CMP byte ptr [ESI + 0x233],0x4 */
  u6800_4 = (uint32_t)(r_ESI + 0x233u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  r_CF = (uint8_t)(u60f00_1 < 0x4u);
  /* JC 0x004e12d8 */
  if (r_CF) goto L_4e12d8;
  /* MOV EAX,[0x005f0b8f] */
  r_EAX = M32(0x5f0b8fu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004e1298 */
  if (r_ZF) goto L_4e1298;
  /* CMP byte ptr [ESI + 0x1f5],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x1f5u);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x004e12a9 */
  if (r_ZF) goto L_4e12a9;
L_4e1298: ; /* MOV EAX,[0x005f0b8b] */
  r_EAX = M32(0x5f0b8bu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004e12d8 */
  if (r_ZF) goto L_4e12d8;
  /* CMP byte ptr [ESI + 0x1f4],BL */
  u6800_4 = (uint32_t)(r_ESI + 0x1f4u);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x004e12d8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4e12d8;
L_4e12a9: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x1c] */
  u6600_4 = (uint32_t)(r_EDX + 0x1cu);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e12b0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* CALL dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e12b8u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x14] */
  u6600_4 = (uint32_t)(r_EDX + 0x14u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e12c0u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004022ac */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e12d2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022ac(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EAX, u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x004e12ef */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4e12ef;
L_4e12d8: ; /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x004e1253 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4e1253;
L_4e12e5: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4e12ef: ; /* POP EDI */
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

void f_4015e6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015e6u);
  /* JMP 0x004740a0 */
  {  PROF_EXIT(); f_4740a0(cpu); return; }
}

void f_4015eb(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u4b700_8 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u84300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4015ebu);
  /* JMP 0x0048fab0 */
  goto L_48fab0;
L_48fab0: ; /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JL 0x0048fb15 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_48fb15;
  /* MOV EAX,[0x0059f9e0] */
  r_EAX = M32(0x59f9e0u);
  /* CMP ECX,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x0048fb15 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_48fb15;
  /* TEST EDX,EDX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0048fb15 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_48fb15;
  /* CMP EDX,dword ptr [0x0059f9dc] */
  u63000_4 = M32(0x59f9dcu);
  r_OF = SBORROW32(r_EDX, u63000_4);
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x0048fb15 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_48fb15;
  /* IMUL EAX,EDX */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)r_EDX;
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EAX = (uint32_t)(u74e00_8);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [0x006163d0] */
  r_EDI = M32(0x6163d0u);
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV AL,byte ptr [EDI + ESI*0x2 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_ESI * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0xf0 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0xf0u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* LEA ESI,[EDI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_ESI = u6c00_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JZ 0x0048fb15 */
  if (r_ZF) goto L_48fb15;
  /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x0048fb15 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48fb15;
  /* TEST byte ptr [ESI + 0x5],0x10 */
  u6600_4 = (uint32_t)(r_ESI + 0x5u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x10u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0048fb0e */
  if (r_ZF) goto L_48fb0e;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x004014fb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48fafeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4014fb(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [0x005f7fe8] */
  u63000_4 = M32(0x5f7fe8u);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0048fb0e */
  if (r_ZF) goto L_48fb0e;
  /* CMP EAX,dword ptr [0x005f7fec] */
  u63000_4 = M32(0x5f7fecu);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0048fb15 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48fb15;
L_48fb0e: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48fb15: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4015f0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015f0u);
  /* JMP 0x004470a0 */
  {  PROF_EXIT(); f_4470a0(cpu); return; }
}

void f_4015f5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015f5u);
  /* JMP 0x0049d550 */
  {  PROF_EXIT(); f_49d550(cpu); return; }
}

void f_4015fa(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015fau);
  /* JMP 0x0047cb40 */
  {  PROF_EXIT(); f_47cb40(cpu); return; }
}

void f_4015ff(rt_cpu *cpu) {
  
  PROF_ENTER(0x4015ffu);
  /* JMP 0x004dc1d0 */
  {  PROF_EXIT(); f_4dc1d0(cpu); return; }
}

void f_401604(rt_cpu *cpu) {
  
  PROF_ENTER(0x401604u);
  /* JMP 0x004728b0 */
  {  PROF_EXIT(); f_4728b0(cpu); return; }
}

void f_401609(rt_cpu *cpu) {
  
  PROF_ENTER(0x401609u);
  /* JMP 0x00436490 */
  {  PROF_EXIT(); f_436490(cpu); return; }
}

void f_40160e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40160eu);
  /* JMP 0x00439790 */
  {  PROF_EXIT(); f_439790(cpu); return; }
}

void f_401613(rt_cpu *cpu) {
  
  PROF_ENTER(0x401613u);
  /* JMP 0x00408120 */
  {  PROF_EXIT(); f_408120(cpu); return; }
}

void f_401618(rt_cpu *cpu) {
  
  PROF_ENTER(0x401618u);
  /* JMP 0x004baa50 */
  {  PROF_EXIT(); f_4baa50(cpu); return; }
}

void f_40161d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40161du);
  /* JMP 0x0043a320 */
  {  PROF_EXIT(); f_43a320(cpu); return; }
}

void f_401622(rt_cpu *cpu) {
  
  PROF_ENTER(0x401622u);
  /* JMP 0x004b22b0 */
  {  PROF_EXIT(); f_4b22b0(cpu); return; }
}

void f_401627(rt_cpu *cpu) {
  
  PROF_ENTER(0x401627u);
  /* JMP 0x00459610 */
  {  PROF_EXIT(); f_459610(cpu); return; }
}

void f_40162c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40162cu);
  /* JMP 0x0045c4c0 */
  {  PROF_EXIT(); f_45c4c0(cpu); return; }
}

void f_401631(rt_cpu *cpu) {
  
  PROF_ENTER(0x401631u);
  /* JMP 0x004240c0 */
  {  PROF_EXIT(); f_4240c0(cpu); return; }
}

void f_401636(rt_cpu *cpu) {
  
  PROF_ENTER(0x401636u);
  /* JMP 0x0043ec70 */
  {  PROF_EXIT(); f_43ec70(cpu); return; }
}

void f_40163b(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x40163bu);
  /* JMP 0x004e5140 */
  goto L_4e5140;
L_4e5140: ; /* MOV dword ptr [0x0060a168],0x0 */
  W32(0x60a168u, 0x0u);
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e514fu);
  { cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV [0x0060a17c],EAX */
  W32(0x60a17cu, r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401640(rt_cpu *cpu) {
  
  PROF_ENTER(0x401640u);
  /* JMP 0x0046eca0 */
  {  PROF_EXIT(); f_46eca0(cpu); return; }
}

void f_401645(rt_cpu *cpu) {
  
  PROF_ENTER(0x401645u);
  /* JMP 0x0045be60 */
  {  PROF_EXIT(); f_45be60(cpu); return; }
}

void f_40164a(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x40164au);
  /* JMP 0x0049bf90 */
  goto L_49bf90;
L_49bf90: ; /* MOV ECX,dword ptr [0x005b03a0] */
  r_ECX = M32(0x5b03a0u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5208 */
  u84f00_4 = 0x5208u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x5208 */
  u84f00_4 = 0x5208u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x0059bf68],0xffffffff */
  W32(0x59bf68u, 0xffffffffu);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49bfb1u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e82e0(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* JMP 0x004e6f90 */
  {  PROF_EXIT(); f_4e6f90(cpu); return; }
}

void f_40164f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40164fu);
  /* JMP 0x0040f430 */
  {  PROF_EXIT(); f_40f430(cpu); return; }
}

void f_401654(rt_cpu *cpu) {
  
  PROF_ENTER(0x401654u);
  /* JMP 0x004acb40 */
  {  PROF_EXIT(); f_4acb40(cpu); return; }
}

void f_401659(rt_cpu *cpu) {
  
  PROF_ENTER(0x401659u);
  /* JMP 0x004d48b0 */
  {  PROF_EXIT(); f_4d48b0(cpu); return; }
}

void f_40165e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40165eu);
  /* JMP 0x0047a410 */
  {  PROF_EXIT(); f_47a410(cpu); return; }
}

void f_401663(rt_cpu *cpu) {
  
  PROF_ENTER(0x401663u);
  /* JMP 0x004b0af0 */
  {  PROF_EXIT(); f_4b0af0(cpu); return; }
}

void f_401668(rt_cpu *cpu) {
  
  PROF_ENTER(0x401668u);
  /* JMP 0x00487e30 */
  {  PROF_EXIT(); f_487e30(cpu); return; }
}

void f_40166d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40166du);
  /* JMP 0x00458230 */
  {  PROF_EXIT(); f_458230(cpu); return; }
}

void f_401672(rt_cpu *cpu) {
  
  PROF_ENTER(0x401672u);
  /* JMP 0x004c4340 */
  {  PROF_EXIT(); f_4c4340(cpu); return; }
}

void f_401677(rt_cpu *cpu) {
  
  PROF_ENTER(0x401677u);
  /* JMP 0x004c6980 */
  {  PROF_EXIT(); f_4c6980(cpu); return; }
}

void f_40167c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40167cu);
  /* JMP 0x004c4990 */
  {  PROF_EXIT(); f_4c4990(cpu); return; }
}

void f_401681(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x401681u);
  /* JMP 0x004522d0 */
  goto L_4522d0;
L_4522d0: ; /* MOV EAX,[0x005d6684] */
  r_EAX = M32(0x5d6684u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV [0x005d6684],EAX */
  W32(0x5d6684u, r_EAX);
  /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [EAX + 0x5d5b28] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b28u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP EDX,dword ptr [EAX + 0x5d5b48] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b48u);
  ua300_4 = M32(u6800_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00452309 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_452309;
  /* MOV ESI,dword ptr [EAX + 0x5d5b30] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b30u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* CMP ESI,dword ptr [EAX + 0x5d5b50] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b50u);
  ua300_4 = M32(u6800_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00452309 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_452309;
  /* MOV ESI,dword ptr [EAX + 0x5d5b34] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b34u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* CMP ESI,dword ptr [EAX + 0x5d5b54] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b54u);
  ua300_4 = M32(u6800_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0045232c */
  if (r_ZF) goto L_45232c;
L_452309: ; /* MOV ESI,dword ptr [EAX + 0x5d5b34] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b34u);
  u17200_4 = M32(u6800_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [EAX + 0x5d5b30] */
  u6800_4 = (uint32_t)(r_EAX + 0x5d5b30u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00402b3a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45232cu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402b3a(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_45232c: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401686(rt_cpu *cpu) {
  
  PROF_ENTER(0x401686u);
  /* JMP 0x00420a30 */
  {  PROF_EXIT(); f_420a30(cpu); return; }
}

void f_40168b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40168bu);
  /* JMP 0x004aa560 */
  {  PROF_EXIT(); f_4aa560(cpu); return; }
}

void f_401690(rt_cpu *cpu) {
  
  PROF_ENTER(0x401690u);
  /* JMP 0x00433160 */
  {  PROF_EXIT(); f_433160(cpu); return; }
}

void f_401695(rt_cpu *cpu) {
  
  PROF_ENTER(0x401695u);
  /* JMP 0x00424050 */
  {  PROF_EXIT(); f_424050(cpu); return; }
}

void f_40169a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40169au);
  /* JMP 0x00412d40 */
  {  PROF_EXIT(); f_412d40(cpu); return; }
}

void f_40169f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40169fu);
  /* JMP 0x00409720 */
  {  PROF_EXIT(); f_409720(cpu); return; }
}

void f_4016a4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016a4u);
  /* JMP 0x004dec00 */
  {  PROF_EXIT(); f_4dec00(cpu); return; }
}

void f_4016a9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016a9u);
  /* JMP 0x004daa00 */
  {  PROF_EXIT(); f_4daa00(cpu); return; }
}

void f_4016ae(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016aeu);
  /* JMP 0x004c5310 */
  {  PROF_EXIT(); f_4c5310(cpu); return; }
}

void f_4016b3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016b3u);
  /* JMP 0x004aa120 */
  {  PROF_EXIT(); f_4aa120(cpu); return; }
}

void f_4016b8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016b8u);
  /* JMP 0x004209b0 */
  {  PROF_EXIT(); f_4209b0(cpu); return; }
}

void f_4016bd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016bdu);
  /* JMP 0x00436f50 */
  {  PROF_EXIT(); f_436f50(cpu); return; }
}

void f_4016c2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4016c2u);
  /* JMP 0x0043ed80 */
  goto L_43ed80;
L_43ed80: ; /* PUSH EBX */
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* AND EAX,0xf */
  r_EAX = (uint32_t)(r_EAX & 0xfu);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + EAX*0x2 + 0x77] */
  u7100_4 = (uint32_t)(0x77u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17100_2 = M16(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0043edd9 */
  if (r_ZF) goto L_43edd9;
  /* MOV EDI,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_43eda2: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43edabu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOVSX ECX,word ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0043edcf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43edcf;
  /* MOVSX EDX,word ptr [EAX + 0x6] */
  u6600_4 = (uint32_t)(r_EAX + 0x6u);
  u17100_2 = M16(u6600_4);
  r_EDX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* CMP EDX,EBP */
  u62d00_4 = r_EBP;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0043edcf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43edcf;
  /* CMP EDI,-0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0043edc9 */
  if (r_ZF) goto L_43edc9;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EAX] */
  u17100_2 = M16(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP ECX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0043edcf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43edcf;
L_43edc9: ; /* DEC dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = M32(u7600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u7600_4, ua300_4);
  ua300_4 = M32(u7600_4);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JZ 0x0043eddb */
  if (r_ZF) goto L_43eddb;
L_43edcf: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0043eda2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_43eda2;
L_43edd9: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_43eddb: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4016c7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016c7u);
  /* JMP 0x004c60e0 */
  {  PROF_EXIT(); f_4c60e0(cpu); return; }
}

void f_4016cc(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u15d00_4 = 0; uint32_t u15e00_4 = 0; uint32_t u15f00_4 = 0; uint32_t u16000_4 = 0; uint16_t u16200_2 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ua9700_10 = 0; uint64_t uaa00_8 = 0; double ub7d00_10 = 0;
  PROF_ENTER(0x4016ccu);
  /* JMP 0x0047a0a0 */
  goto L_47a0a0;
L_47a0a0: ; /* SUB ESP,0xcc */
  r_ESP = (uint32_t)(r_ESP - 0xccu);
  /* MOV EAX,dword ptr [ESP + 0xd0] */
  u7f00_4 = (uint32_t)(0xd0u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* MOV ECX,dword ptr [ESP + 0xdc] */
  u7f00_4 = (uint32_t)(0xdcu + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_ECX = u17200_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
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
  /* FSUB double ptr [0x0057d4e0] */
  ub7d00_10 = (u2d(M64(0x57d4e0u)));
  r_ST0 = (r_ST0 - ub7d00_10);
  /* MOV dword ptr [ESP + 0x1c],EDX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a0d3u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* FADD double ptr [0x0057d4d0] */
  ua9700_10 = (u2d(M64(0x57d4d0u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a0e8u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV word ptr [ESP + 0x1a],AX */
  u7600_4 = (uint32_t)(0x1au + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
L_47a0ed: ; /* FILD dword ptr [ESP + 0x10] */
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
  /* MOV DX,word ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x15 */
  r_ECX = 0x15u;
  /* LEA EDI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_EDI = u7600_4;
  /* FST double ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  uaa00_8 = d2u(r_ST0);
  W64(u7600_4, uaa00_8);
  /* FSUB double ptr [0x0057d4c0] */
  ub7d00_10 = (u2d(M64(0x57d4c0u)));
  r_ST0 = (r_ST0 - ub7d00_10);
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
  /* MOV word ptr [ESP + 0x27],DX */
  u7600_4 = (uint32_t)(0x27u + r_ESP);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u7600_4, ua200_2);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a119u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV BP,AX */
  r_EBP = (uint32_t)((r_EBP & 0xffff0000u) | ((uint32_t)(((uint16_t)r_EAX)) << 0));
  /* MOV word ptr [ESP + 0x29],BP */
  u7600_4 = (uint32_t)(0x29u + r_ESP);
  ua200_2 = ((uint16_t)r_EBP);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x2b],0xea */
  u7600_4 = (uint32_t)(0x2bu + r_ESP);
  ua200_2 = 0xeau;
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x2d],0x73 */
  u7600_4 = (uint32_t)(0x2du + r_ESP);
  ua200_2 = 0x73u;
  W16(u7600_4, ua200_2);
  /* MOV byte ptr [ESP + 0x37],0x3 */
  u7600_4 = (uint32_t)(0x37u + r_ESP);
  ua100_1 = 0x3u;
  W8(u7600_4, ua100_1);
  /* MOV ECX,0xa8b */
  r_ECX = 0xa8bu;
  /* JZ 0x0047a142 */
  if (r_ZF) goto L_47a142;
  /* MOV ECX,0xa8c */
  r_ECX = 0xa8cu;
L_47a142: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a147u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x70] */
  u7600_4 = (uint32_t)(0x70u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ea690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a152u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea690(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  W32(r_ESP, 0x47a163u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0047a175 */
  if (r_ZF) goto L_47a175;
  /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x005030b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a173u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5030b0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x0047a177 */
  goto L_47a177;
L_47a175: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_47a177: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e8710 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a17fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8710(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x70] */
  u7600_4 = (uint32_t)(0x70u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5f7e7c */
  r_EDX = 0x5f7e7cu;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a18fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV DX,word ptr [ESP + 0x1a] */
  u7600_4 = (uint32_t)(0x1au + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV ECX,0x15 */
  r_ECX = 0x15u;
  /* LEA EDI,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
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
  /* MOV word ptr [ESP + 0x27],DX */
  u7600_4 = (uint32_t)(0x27u + r_ESP);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u7600_4, ua200_2);
  /* MOV EDX,0x5f7e80 */
  r_EDX = 0x5f7e80u;
  /* LEA ECX,[ESP + 0x70] */
  u7600_4 = (uint32_t)(0x70u + r_ESP);
  r_ECX = u7600_4;
  /* MOV word ptr [ESP + 0x29],BP */
  u7600_4 = (uint32_t)(0x29u + r_ESP);
  ua200_2 = ((uint16_t)r_EBP);
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x2b],0xea */
  u7600_4 = (uint32_t)(0x2bu + r_ESP);
  ua200_2 = 0xeau;
  W16(u7600_4, ua200_2);
  /* MOV word ptr [ESP + 0x2d],0x73 */
  u7600_4 = (uint32_t)(0x2du + r_ESP);
  ua200_2 = 0x73u;
  W16(u7600_4, ua200_2);
  /* MOV byte ptr [ESP + 0x37],0x2 */
  u7600_4 = (uint32_t)(0x37u + r_ESP);
  ua100_1 = 0x2u;
  W8(u7600_4, ua100_1);
  /* CALL 0x004ea690 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a1ceu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea690(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[ESI + 0x1f43] */
  u6800_4 = (uint32_t)(r_ESI + 0x1f43u);
  r_EAX = u6800_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0xa0 */
  r_ECX = 0xa0u;
  /* MOV word ptr [ESP + 0x24],AX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u7600_4, ua200_2);
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a1eau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0047a1fc */
  if (r_ZF) goto L_47a1fc;
  /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x005030b0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a1fau);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5030b0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x0047a1fe */
  goto L_47a1fe;
L_47a1fc: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_47a1fe: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e8710 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a206u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8710(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x70] */
  u7600_4 = (uint32_t)(0x70u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5f7e84 */
  r_EDX = 0x5f7e84u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a216u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5800(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FLD double ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(u7600_4);
  r_ST0 = (u2d(uaa00_8));
  /* FADD double ptr [0x0057c7c8] */
  ua9700_10 = (u2d(M64(0x57c7c8u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a225u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,0x2 */
  u61b00_4 = r_ESI;
  r_OF = SBORROW32(u61b00_4, 0x2u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x0047a0ed */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_47a0ed;
  /* FILD dword ptr [0x005f7e58] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ((double)(int32_t)M32(0x5f7e58u));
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
  /* LEA ECX,[ESP + 0x88] */
  u7f00_4 = (uint32_t)(0x88u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a254u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x7c] */
  u7600_4 = (uint32_t)(0x7cu + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1f43 */
  u84f00_4 = 0x1f43u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x71 */
  u84b00_4 = 0x71u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a269u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* FILD dword ptr [0x005f7e50] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ((double)(int32_t)M32(0x5f7e50u));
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
  /* LEA ECX,[ESP + 0x88] */
  u7f00_4 = (uint32_t)(0x88u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a28au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESP + 0x7c] */
  u7600_4 = (uint32_t)(0x7cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1f44 */
  u84f00_4 = 0x1f44u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x71 */
  u84b00_4 = 0x71u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a29fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x723 */
  r_ECX = 0x723u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a2abu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x66 */
  u84b00_4 = 0x66u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x71 */
  u84b00_4 = 0x71u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a2b7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x724 */
  r_ECX = 0x724u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a2c3u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x67 */
  u84b00_4 = 0x67u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x71 */
  u84b00_4 = 0x71u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x47a2cfu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* ADD ESP,0xcc */
  r_ESP = (uint32_t)(r_ESP + 0xccu);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4016d1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016d1u);
  /* JMP 0x004ae6a0 */
  {  PROF_EXIT(); f_4ae6a0(cpu); return; }
}

void f_4016d6(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4016d6u);
  /* JMP 0x004b2270 */
  goto L_4b2270;
L_4b2270: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4016db(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016dbu);
  /* JMP 0x004a8250 */
  {  PROF_EXIT(); f_4a8250(cpu); return; }
}

void f_4016e0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016e0u);
  /* JMP 0x0046e930 */
  {  PROF_EXIT(); f_46e930(cpu); return; }
}

void f_4016e5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016e5u);
  /* JMP 0x004d3fe0 */
  {  PROF_EXIT(); f_4d3fe0(cpu); return; }
}

void f_4016ea(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016eau);
  /* JMP 0x004853a0 */
  {  PROF_EXIT(); f_4853a0(cpu); return; }
}

void f_4016ef(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016efu);
  /* JMP 0x00414f70 */
  {  PROF_EXIT(); f_414f70(cpu); return; }
}

void f_4016f4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4016f4u);
  /* JMP 0x0049c850 */
  goto L_49c850;
L_49c850: ; /* MOV EAX,[0x00609f14] */
  r_EAX = M32(0x609f14u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0049c896 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_49c896;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x59bf94 */
  r_ECX = 0x59bf94u;
  /* MOV dword ptr [0x00609f14],0x1 */
  W32(0x609f14u, 0x1u);
  /* MOV dword ptr [0x0059bf64],0xffffffff */
  W32(0x59bf64u, 0xffffffffu);
  /* CALL 0x004efb30 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49c879u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4efb30(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,0x16 */
  r_ECX = 0x16u;
  /* JNZ 0x0049c887 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_49c887;
  /* MOV ECX,0x15 */
  r_ECX = 0x15u;
L_49c887: ; /* CALL 0x004ef7e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49c88cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef7e0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV [0x0060a00c],EAX */
  W32(0x60a00cu, r_EAX);
  /* JMP 0x00401e6f */
  {  PROF_EXIT(); f_401e6f(cpu); return; }
L_49c896: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4016f9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016f9u);
  /* JMP 0x00413a70 */
  {  PROF_EXIT(); f_413a70(cpu); return; }
}

void f_4016fe(rt_cpu *cpu) {
  
  PROF_ENTER(0x4016feu);
  /* JMP 0x0040fb40 */
  {  PROF_EXIT(); f_40fb40(cpu); return; }
}
