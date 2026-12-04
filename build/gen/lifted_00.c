#include "lifted.h"

void f_401000(rt_cpu *cpu) {
  
  PROF_ENTER(0x401000u);
  /* INT3 */
  rt_trap(0x401000u); return;
}

void f_401005(rt_cpu *cpu) {
  
  PROF_ENTER(0x401005u);
  /* JMP 0x004badf0 */
  {  PROF_EXIT(); f_4badf0(cpu); return; }
}

void f_40100a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40100au);
  /* JMP 0x004848d0 */
  {  PROF_EXIT(); f_4848d0(cpu); return; }
}

void f_40100f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40100fu);
  /* JMP 0x004d52a0 */
  {  PROF_EXIT(); f_4d52a0(cpu); return; }
}

void f_401014(rt_cpu *cpu) {
  
  PROF_ENTER(0x401014u);
  /* JMP 0x004733e0 */
  {  PROF_EXIT(); f_4733e0(cpu); return; }
}

void f_401019(rt_cpu *cpu) {
  
  PROF_ENTER(0x401019u);
  /* JMP 0x00499430 */
  {  PROF_EXIT(); f_499430(cpu); return; }
}

void f_40101e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40101eu);
  /* JMP 0x0045bca0 */
  {  PROF_EXIT(); f_45bca0(cpu); return; }
}

void f_401023(rt_cpu *cpu) {
  
  PROF_ENTER(0x401023u);
  /* JMP 0x004af100 */
  {  PROF_EXIT(); f_4af100(cpu); return; }
}

void f_401028(rt_cpu *cpu) {
  
  PROF_ENTER(0x401028u);
  /* JMP 0x004b2c00 */
  {  PROF_EXIT(); f_4b2c00(cpu); return; }
}

void f_40102d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40102du);
  /* JMP 0x004a7df0 */
  {  PROF_EXIT(); f_4a7df0(cpu); return; }
}

void f_401032(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x401032u);
  /* JMP 0x0048c220 */
  goto L_48c220;
L_48c220: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401037(rt_cpu *cpu) {
  
  PROF_ENTER(0x401037u);
  /* JMP 0x004136b0 */
  {  PROF_EXIT(); f_4136b0(cpu); return; }
}

void f_40103c(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0;
  PROF_ENTER(0x40103cu);
  /* JMP 0x00418630 */
  goto L_418630;
L_418630: ; /* FLD float ptr [0x0057c524] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57c524u)));
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* OR ESI,0xffffffff */
  r_ESI = (uint32_t)(r_ESI | 0xffffffffu);
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* ADD ECX,0x155 */
  r_ECX = (uint32_t)(r_ECX + 0x155u);
L_418645: ; /* CMP EDX,0x1b */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00418652 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_418652;
  /* FLD float ptr [ECX + 0xffffff75] */
  u6800_4 = (uint32_t)(r_ECX + 0xffffff75u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* JMP 0x00418654 */
  goto L_418654;
L_418652: ; /* FLD float ptr [ECX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(r_ECX);
  r_ST0 = (u2f(ua900_4));
L_418654: ; /* FCOMP */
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
  /* JNZ 0x00418676 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_418676;
  /* CMP EDX,0x1b */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x1bu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1bu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x0041866e */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_41866e;
  /* MOV dword ptr [ECX + 0xffffff75],0xbf800000 */
  u6800_4 = (uint32_t)(r_ECX + 0xffffff75u);
  ua300_4 = 0xbf800000u;
  W32(u6800_4, ua300_4);
  /* JMP 0x00418674 */
  goto L_418674;
L_41866e: ; /* MOV dword ptr [ECX],0xbf800000 */
  ua300_4 = 0xbf800000u;
  W32(r_ECX, ua300_4);
L_418674: ; /* MOV ESI,EDX */
  r_ESI = r_EDX;
L_418676: ; /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EDX,0x20 */
  u61b00_4 = r_EDX;
  r_OF = SBORROW32(u61b00_4, 0x20u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x20u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x00418645 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_418645;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00418689 */
  if (r_ZF) goto L_418689;
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
L_418689: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_401041(rt_cpu *cpu) {
  
  PROF_ENTER(0x401041u);
  /* JMP 0x00420a60 */
  {  PROF_EXIT(); f_420a60(cpu); return; }
}

void f_401046(rt_cpu *cpu) {
  
  PROF_ENTER(0x401046u);
  /* JMP 0x0040e810 */
  {  PROF_EXIT(); f_40e810(cpu); return; }
}

void f_40104b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40104bu);
  /* JMP 0x0041ba90 */
  {  PROF_EXIT(); f_41ba90(cpu); return; }
}

void f_401050(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x401050u);
  /* JMP 0x0049c8a0 */
  goto L_49c8a0;
L_49c8a0: ; /* PUSH 0xb */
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
  W32(r_ESP, 0x49c8beu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
  /* CALL 0x0040114a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49c8cau);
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

void f_401055(rt_cpu *cpu) {
  
  PROF_ENTER(0x401055u);
  /* JMP 0x0041a820 */
  {  PROF_EXIT(); f_41a820(cpu); return; }
}

void f_40105a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; double ua9500_10 = 0;
  PROF_ENTER(0x40105au);
  /* JMP 0x004b7250 */
  goto L_4b7250;
L_4b7250: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX & 0x3u);
  /* SHL EAX,0x5 */
  u9c000_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* ADD EAX,0x10 */
  r_EAX = (uint32_t)(r_EAX + 0x10u);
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
  /* FADD float ptr [ECX + 0x89] */
  u6800_4 = (uint32_t)(r_ECX + 0x89u);
  ua900_4 = M32(u6800_4);
  ua9500_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 + ua9500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b7272u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40105f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40105fu);
  /* JMP 0x00455d10 */
  {  PROF_EXIT(); f_455d10(cpu); return; }
}

void f_401064(rt_cpu *cpu) {
  
  PROF_ENTER(0x401064u);
  /* JMP 0x004258d0 */
  {  PROF_EXIT(); f_4258d0(cpu); return; }
}

void f_401069(rt_cpu *cpu) {
  
  PROF_ENTER(0x401069u);
  /* JMP 0x004237a0 */
  {  PROF_EXIT(); f_4237a0(cpu); return; }
}

void f_40106e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40106eu);
  /* JMP 0x004de530 */
  {  PROF_EXIT(); f_4de530(cpu); return; }
}

void f_401073(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x401073u);
  /* JMP 0x0044ea50 */
  goto L_44ea50;
L_44ea50: ; /* MOV EDX,ECX */
  r_EDX = r_ECX;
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* LEA EAX,[ECX + EDX*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JZ 0x0044ea76 */
  if (r_ZF) goto L_44ea76;
L_44ea68: ; /* CMP byte ptr [EAX],0x2e */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2eu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0044ea73 */
  if (r_ZF) goto L_44ea73;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0044ea68 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44ea68;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_44ea73: ; /* MOV byte ptr [EAX],0x0 */
  ua100_1 = 0x0u;
  W8(r_EAX, ua100_1);
L_44ea76: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401078(rt_cpu *cpu) {
  
  PROF_ENTER(0x401078u);
  /* JMP 0x004d74b0 */
  {  PROF_EXIT(); f_4d74b0(cpu); return; }
}

void f_40107d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40107du);
  /* JMP 0x0043ca80 */
  {  PROF_EXIT(); f_43ca80(cpu); return; }
}

void f_401082(rt_cpu *cpu) {
  
  PROF_ENTER(0x401082u);
  /* JMP 0x004da120 */
  {  PROF_EXIT(); f_4da120(cpu); return; }
}

void f_401087(rt_cpu *cpu) {
  
  PROF_ENTER(0x401087u);
  /* JMP 0x004cb870 */
  {  PROF_EXIT(); f_4cb870(cpu); return; }
}

void f_40108c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40108cu);
  /* JMP 0x004525c0 */
  {  PROF_EXIT(); f_4525c0(cpu); return; }
}

void f_401091(rt_cpu *cpu) {
  
  PROF_ENTER(0x401091u);
  /* JMP 0x00445000 */
  {  PROF_EXIT(); f_445000(cpu); return; }
}

void f_401096(rt_cpu *cpu) {
  
  PROF_ENTER(0x401096u);
  /* JMP 0x004894f0 */
  {  PROF_EXIT(); f_4894f0(cpu); return; }
}

void f_40109b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40109bu);
  /* JMP 0x004db320 */
  {  PROF_EXIT(); f_4db320(cpu); return; }
}

void f_4010a0(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4010a0u);
  /* JMP 0x0041f5b0 */
  goto L_41f5b0;
L_41f5b0: ; /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4010a5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010a5u);
  /* JMP 0x004ae470 */
  {  PROF_EXIT(); f_4ae470(cpu); return; }
}

void f_4010aa(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010aau);
  /* JMP 0x0047fad0 */
  {  PROF_EXIT(); f_47fad0(cpu); return; }
}

void f_4010af(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010afu);
  /* JMP 0x0043e9a0 */
  {  PROF_EXIT(); f_43e9a0(cpu); return; }
}

void f_4010b4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010b4u);
  /* JMP 0x00439c20 */
  {  PROF_EXIT(); f_439c20(cpu); return; }
}

void f_4010b9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010b9u);
  /* JMP 0x004b0e30 */
  {  PROF_EXIT(); f_4b0e30(cpu); return; }
}

void f_4010be(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010beu);
  /* JMP 0x00435890 */
  {  PROF_EXIT(); f_435890(cpu); return; }
}

void f_4010c3(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4010c3u);
  /* JMP 0x0045ec90 */
  goto L_45ec90;
L_45ec90: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4010c8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4010c8u);
  /* JMP 0x0046f7f0 */
  goto L_46f7f0;
L_46f7f0: ; /* ADD ECX,-0x6 */
  r_ECX = (uint32_t)(r_ECX + 0xfffffffau);
  /* CALL 0x004e77d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46f7f8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e77d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0046f82c */
  if (r_ZF) goto L_46f82c;
  /* MOV EDX,dword ptr [0x0060a6a8] */
  r_EDX = M32(0x60a6a8u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* MOV dword ptr [0x0060a6a8],EDX */
  W32(0x60a6a8u, r_EDX);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,dword ptr [EAX + 0x2b] */
  u6600_4 = (uint32_t)(r_EAX + 0x2bu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* JZ 0x0046f819 */
  if (r_ZF) goto L_46f819;
  /* OR ECX,0x40 */
  r_ECX = (uint32_t)(r_ECX | 0x40u);
  /* JMP 0x0046f81c */
  goto L_46f81c;
L_46f819: ; /* AND ECX,0xffffffbf */
  r_ECX = (uint32_t)(r_ECX & 0xffffffbfu);
L_46f81c: ; /* MOV EDX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDX = u17200_4;
  /* MOV dword ptr [EAX + 0x2b],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x2bu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46f826u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* DEC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) - 0x1u));
L_46f82c: ; /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4010cd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010cdu);
  /* JMP 0x004139c0 */
  {  PROF_EXIT(); f_4139c0(cpu); return; }
}

void f_4010d2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010d2u);
  /* JMP 0x00432890 */
  {  PROF_EXIT(); f_432890(cpu); return; }
}

void f_4010d7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010d7u);
  /* JMP 0x00498410 */
  {  PROF_EXIT(); f_498410(cpu); return; }
}

void f_4010dc(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4010dcu);
  /* JMP 0x0043b240 */
  goto L_43b240;
L_43b240: ; /* MOV EAX,[0x005b0c58] */
  r_EAX = M32(0x5b0c58u);
  /* MOV dword ptr [EAX],EDX */
  ua300_4 = r_EDX;
  W32(r_EAX, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4010e1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x4010e1u);
  /* JMP 0x0046ed70 */
  goto L_46ed70;
L_46ed70: ; /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [0x005f220c] */
  r_EBP = M32(0x5f220cu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,ECX */
  r_EBX = r_ECX;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* MOV ESI,EBX */
  r_ESI = r_EBX;
  /* NEG ESI */
  r_CF = (uint8_t)(r_ESI != 0x0u);
  r_ESI = (uint32_t)(-r_ESI);
  /* SBB ESI,ESI */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_ESI - r_ESI);
  r_ESI = (uint32_t)(u49000_4 - u48c00_4);
  /* AND ESI,0xffffffd8 */
  r_ESI = (uint32_t)(r_ESI & 0xffffffd8u);
  /* ADD ESI,0x50 */
  r_ESI = (uint32_t)(r_ESI + 0x50u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x005f220c],EBP */
  W32(0x5f220cu, r_EBP);
  /* MOV dword ptr [ESP + 0x14],ESI */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ESI;
  W32(u7600_4, ua300_4);
  /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ed9bu);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR EBP,EBP */
  r_EBP = (uint32_t)(r_EBP ^ r_EBP);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JLE 0x0046ee05 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_46ee05;
L_46eda5: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* SUB EAX,0x0 */
  r_EAX = (uint32_t)(r_EAX - 0x0u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0046ede7 */
  if (r_ZF) goto L_46ede7;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0046eddb */
  if (r_ZF) goto L_46eddb;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x0046ee00 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46ee00;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* AND AL,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0x1u)) << 0));
  /* NEG AL */
  r_CF = (uint8_t)(((uint8_t)r_EAX) != 0x0u);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(-((uint8_t)r_EAX))) << 0));
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX & 0x2u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004e5ca0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46edc6u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4e5ca0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* ADD ECX,0x7a */
  r_ECX = (uint32_t)(r_ECX + 0x7au);
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* CALL 0x005107a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46edd2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_5107a0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46edd9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x0046ee00 */
  goto L_46ee00;
L_46eddb: ; /* MOV ECX,0x1 */
  r_ECX = 0x1u;
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ede5u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x0046ee00 */
  goto L_46ee00;
L_46ede7: ; /* MOVSX ECX,word ptr [0x0060c18e] */
  r_ECX = (uint32_t)(int32_t)(int16_t)M16(0x60c18eu);
  /* MOVSX EDX,word ptr [0x0060c18c] */
  r_EDX = (uint32_t)(int32_t)(int16_t)M16(0x60c18cu);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004fe460 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ee00u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4fe460(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_46ee00: ; /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* CMP EBP,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EBP, u62d00_4);
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0046eda5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_46eda5;
L_46ee05: ; /* CALL 0x004ea210 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ee0au);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_4ea210(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* SUB EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* MOV ESI,dword ptr [0x005f220c] */
  r_ESI = M32(0x5f220cu);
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
  /* FDIVP */
  r_ST1 = (r_ST1 / r_ST0);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* MOV EDX,0x2 */
  r_EDX = 0x2u;
  /* MOV ECX,0x612398 */
  r_ECX = 0x612398u;
  /* MOV dword ptr [0x005f220c],ESI */
  W32(0x5f220cu, r_ESI);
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
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ee4eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBX*0x4 + 0x59a07c] */
  u6d00_4 = (uint32_t)(r_EBX * 0x4u);
  u6f00_4 = (uint32_t)(0x59a07cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x59a130 */
  r_EDX = 0x59a130u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ee66u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46ee9du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,0x1 */
  r_EDX = 0x1u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004e7680 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46eeacu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7680(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004e62d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46eeb3u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e62d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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

void f_4010e6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010e6u);
  /* JMP 0x0044da90 */
  {  PROF_EXIT(); f_44da90(cpu); return; }
}

void f_4010eb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010ebu);
  /* JMP 0x0048c820 */
  {  PROF_EXIT(); f_48c820(cpu); return; }
}

void f_4010f0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010f0u);
  /* JMP 0x00465560 */
  {  PROF_EXIT(); f_465560(cpu); return; }
}

void f_4010f5(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4010f5u);
  /* JMP 0x0045eca0 */
  goto L_45eca0;
L_45eca0: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4010fa(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x4010fau);
  /* JMP 0x004bd4c0 */
  goto L_4bd4c0;
L_4bd4c0: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1b */
  u84b00_4 = 0x1bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ESI,EDX */
  r_ESI = r_EDX;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd4cau);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,0xf */
  r_EDX = 0xfu;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd4d9u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV word ptr [ECX],AX */
  ua200_2 = ((uint16_t)r_EAX);
  W16(r_ECX, ua200_2);
  /* MOV dword ptr [ESI],0x0 */
  ua300_4 = 0x0u;
  W32(r_ESI, ua300_4);
  /* MOV EAX,0xc */
  r_EAX = 0xcu;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4010ff(rt_cpu *cpu) {
  
  PROF_ENTER(0x4010ffu);
  /* JMP 0x00446b00 */
  {  PROF_EXIT(); f_446b00(cpu); return; }
}

void f_401104(rt_cpu *cpu) {
  
  PROF_ENTER(0x401104u);
  /* JMP 0x0043f180 */
  {  PROF_EXIT(); f_43f180(cpu); return; }
}

void f_401109(rt_cpu *cpu) {
  
  PROF_ENTER(0x401109u);
  /* JMP 0x004419e0 */
  {  PROF_EXIT(); f_4419e0(cpu); return; }
}

void f_40110e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40110eu);
  /* JMP 0x0048b250 */
  {  PROF_EXIT(); f_48b250(cpu); return; }
}

void f_401113(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401113u);
  /* JMP 0x004e3800 */
  goto L_4e3800;
L_4e3800: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH 0x63 */
  u84b00_4 = 0x63u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x385 */
  u84f00_4 = 0x385u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004013fc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e3812u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4013fc(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005f0b8f] */
  r_EAX = M32(0x5f0b8fu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004e381e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4e381e;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4e381e: ; /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
  /* MOV EAX,dword ptr [EAX + 0x34] */
  u6600_4 = (uint32_t)(r_EAX + 0x34u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004e3837 */
  if (r_ZF) goto L_4e3837;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e3836u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4e3837: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [ECX + 0x110] */
  u6800_4 = (uint32_t)(r_ECX + 0x110u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004e384b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4e384b;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4e384b: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e3851u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401118(rt_cpu *cpu) {
  
  PROF_ENTER(0x401118u);
  /* JMP 0x00452790 */
  {  PROF_EXIT(); f_452790(cpu); return; }
}

void f_40111d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40111du);
  /* JMP 0x004189f0 */
  {  PROF_EXIT(); f_4189f0(cpu); return; }
}

void f_401122(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x401122u);
  /* JMP 0x00452f10 */
  goto L_452f10;
L_452f10: ; /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB ESP,0x190 */
  r_ESP = (uint32_t)(r_ESP - 0x190u);
  /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EAX,0x5951a0 */
  r_EAX = 0x5951a0u;
  /* JZ 0x00452f29 */
  if (r_ZF) goto L_452f29;
  /* MOV EAX,0x5951ac */
  r_EAX = 0x5951acu;
L_452f29: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESP + 0x198] */
  u7f00_4 = (uint32_t)(0x198u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EAX = u17200_4;
  /* ADD EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX + 0x1cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH 0x5951bc */
  u84f00_4 = 0x5951bcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x452f44u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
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
  /* LEA ECX,[ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x452f7du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* ADD ESP,0x190 */
  r_ESP = (uint32_t)(r_ESP + 0x190u);
  /* RET 0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401127(rt_cpu *cpu) {
  
  PROF_ENTER(0x401127u);
  /* JMP 0x00465710 */
  {  PROF_EXIT(); f_465710(cpu); return; }
}

void f_40112c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40112cu);
  /* JMP 0x0040f510 */
  {  PROF_EXIT(); f_40f510(cpu); return; }
}

void f_401131(rt_cpu *cpu) {
  
  PROF_ENTER(0x401131u);
  /* JMP 0x004ddb00 */
  {  PROF_EXIT(); f_4ddb00(cpu); return; }
}

void f_401136(rt_cpu *cpu) {
  
  PROF_ENTER(0x401136u);
  /* JMP 0x0047c4b0 */
  {  PROF_EXIT(); f_47c4b0(cpu); return; }
}

void f_40113b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40113bu);
  /* JMP 0x004bcf30 */
  {  PROF_EXIT(); f_4bcf30(cpu); return; }
}

void f_401140(rt_cpu *cpu) {
  
  PROF_ENTER(0x401140u);
  /* JMP 0x00472790 */
  {  PROF_EXIT(); f_472790(cpu); return; }
}

void f_401145(rt_cpu *cpu) {
  
  PROF_ENTER(0x401145u);
  /* JMP 0x004892e0 */
  {  PROF_EXIT(); f_4892e0(cpu); return; }
}

void f_40114a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40114au);
  /* JMP 0x0043a460 */
  {  PROF_EXIT(); f_43a460(cpu); return; }
}

void f_40114f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40114fu);
  /* JMP 0x00414120 */
  {  PROF_EXIT(); f_414120(cpu); return; }
}

void f_401154(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x401154u);
  /* JMP 0x0041f530 */
  goto L_41f530;
L_41f530: ; /* MOV AL,byte ptr [ESP + 0x4] */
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

void f_401159(rt_cpu *cpu) {
  
  PROF_ENTER(0x401159u);
  /* JMP 0x004b73f0 */
  {  PROF_EXIT(); f_4b73f0(cpu); return; }
}

void f_40115e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua900_4 = 0; double ua9700_10 = 0; double ub1500_10 = 0; double ub1700_10 = 0; double ub7b00_10 = 0;
  PROF_ENTER(0x40115eu);
  /* JMP 0x004b1f30 */
  goto L_4b1f30;
L_4b1f30: ; /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* JZ 0x004b1f4e */
  if (r_ZF) goto L_4b1f4e;
  /* MOV EAX,dword ptr [ESI + 0x46] */
  u6600_4 = (uint32_t)(r_ESI + 0x46u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [0x005f21b8] */
  r_ECX = M32(0x5f21b8u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401e79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b1f4eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401e79(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
L_4b1f4e: ; /* FLD float ptr [ESI + 0x34b] */
  u6800_4 = (uint32_t)(r_ESI + 0x34bu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6800_4);
  r_ST0 = (u2f(ua900_4));
  /* PUSH 0x8b */
  u84f00_4 = 0x8bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* FMUL double ptr [0x0057c3d8] */
  ub1700_10 = (u2d(M64(0x57c3d8u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FADD double ptr [0x0057c3b8] */
  ua9700_10 = (u2d(M64(0x57c3b8u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* FSTP float ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua900_4 = f2u((float)(r_ST0));
  W32(u7600_4, ua900_4);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* FSUB float ptr [ESI + 0x34b] */
  u6800_4 = (uint32_t)(r_ESI + 0x34bu);
  ua900_4 = M32(u6800_4);
  ub7b00_10 = (u2f(ua900_4));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FMUL double ptr [0x0057c238] */
  ub1700_10 = (u2d(M64(0x57c238u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b1f84u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESI + 0x46] */
  u6600_4 = (uint32_t)(r_ESI + 0x46u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* CALL 0x00402293 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b1f94u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_402293(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x74 */
  u84b00_4 = 0x74u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* MOV dword ptr [ESI + 0x34b],EDX */
  u6800_4 = (uint32_t)(r_ESI + 0x34bu);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* CALL 0x00401dca */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b1fa9u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401dca(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004020f9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4b1fb0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4020f9(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401163(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint64_t u73e00_8 = 0; uint64_t u73f00_8 = 0; uint64_t u74100_8 = 0; uint64_t u74b00_8 = 0; uint64_t u74c00_8 = 0; uint64_t u74e00_8 = 0; uint32_t u75100_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401163u);
  /* JMP 0x004be490 */
  goto L_4be490;
L_4be490: ; /* PUSH ECX */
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
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* JNZ 0x004be4af */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4be4af;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be4a8u);
  { cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4be4af: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be4b6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* IMUL EDI,dword ptr [0x0059f9e0] */
  u74b00_8 = (uint64_t)(int64_t)(int32_t)r_EDI;
  u74c00_8 = (uint64_t)(int64_t)(int32_t)M32(0x59f9e0u);
  u74e00_8 = (uint64_t)(u74b00_8 * u74c00_8);
  r_EDI = (uint32_t)(u74e00_8);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x14] */
  u6600_4 = (uint32_t)(r_EDX + 0x14u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be4c6u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,dword ptr [0x006163d0] */
  r_EDX = M32(0x6163d0u);
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* LEA ECX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* LEA EDI,[EDX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDI = u6c00_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00509580 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be4ddu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_509580(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004be54c */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4be54c;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00509580 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be4e8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_509580(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,0xa */
  r_EDX = 0xau;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be4f6u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x004be54c */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4be54c;
  /* MOV EAX,dword ptr [ESI + 0x33f] */
  u6800_4 = (uint32_t)(r_ESI + 0x33fu);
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
  W32(r_ESP, 0x4be50cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004be535 */
  if (r_ZF) goto L_4be535;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040102d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be523u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_40102d(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004027b6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be52cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027b6(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004027de */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be535u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027de(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4be535: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402540 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be53cu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_402540(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be545u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4be54c: ; /* MOV AL,byte ptr [ESI + 0x23e] */
  u6800_4 = (uint32_t)(r_ESI + 0x23eu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV byte ptr [ESP + 0xc],AL */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7600_4, ua100_1);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be562u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND ECX,0xff */
  r_ECX = (uint32_t)(r_ECX & 0xffu);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* SUB ECX,0x32 */
  r_ECX = (uint32_t)(r_ECX - 0x32u);
  /* MOV EAX,0x66666667 */
  r_EAX = 0x66666667u;
  /* IMUL ECX */
  u73e00_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  u73f00_8 = (uint64_t)(int64_t)(int32_t)r_ECX;
  u74100_8 = (uint64_t)(u73e00_8 * u73f00_8);
  r_EDX = (uint32_t)((uint64_t)(u74100_8) >> 32);
  r_EAX = (uint32_t)(u74100_8);
  /* SAR EDX,0x2 */
  u99400_4 = (uint32_t)(0x2u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR ECX,0x1f */
  ua1b00_4 = (uint32_t)(0x1fu & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* ADD EDX,ECX */
  r_EDX = (uint32_t)(r_EDX + r_ECX);
  /* SUB EDI,EDX */
  r_EDI = (uint32_t)(r_EDI - r_EDX);
  /* CMP EDI,0xa */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x004be596 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4be596;
  /* PUSH 0x36 */
  u84b00_4 = 0x36u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be592u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x2b */
  u84b00_4 = 0x2bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004be5a1 */
  goto L_4be5a1;
L_4be596: ; /* PUSH 0x38 */
  u84b00_4 = 0x38u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be59fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x24 */
  u84b00_4 = 0x24u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4be5a1: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4be5a8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401168(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u60e00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401168u);
  /* JMP 0x00419170 */
  goto L_419170;
L_419170: ; /* SUB ESP,0x10 */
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP CX,0x69 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x69u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JC 0x00419189 */
  if (r_CF) goto L_419189;
  /* CMP CX,0x6c */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x6cu);
  u61a00_2 = (uint16_t)(u61800_2 - 0x6cu);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JBE 0x004191b7 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4191b7;
L_419189: ; /* CMP CX,0x60 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x60u);
  /* JC 0x00419195 */
  if (r_CF) goto L_419195;
  /* CMP CX,0x63 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x63u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x63u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JBE 0x004191b7 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4191b7;
L_419195: ; /* CMP CX,0x6d */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x6du);
  /* JC 0x004191a1 */
  if (r_CF) goto L_4191a1;
  /* CMP CX,0x70 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x70u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x70u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JBE 0x004191b7 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4191b7;
L_4191a1: ; /* CMP CX,0xdf */
  u61200_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61200_2 < 0xdfu);
  /* JC 0x004197db */
  if (r_CF) goto L_4197db;
  /* CMP CX,0xe2 */
  u61200_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61200_2 < 0xe2u);
  u61400_2 = (uint16_t)(u61200_2 - 0xe2u);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JA 0x004197db */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4197db;
L_4191b7: ; /* CMP CX,0x60 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x60u);
  /* JC 0x004191ca */
  if (r_CF) goto L_4191ca;
  /* CMP CX,0x63 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x63u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x63u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JA 0x004191ca */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_4191ca;
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* JMP 0x004191cc */
  goto L_4191cc;
L_4191ca: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_4191cc: ; /* CMP CX,0x6d */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x6du);
  /* JC 0x004191e0 */
  if (r_CF) goto L_4191e0;
  /* CMP CX,0x70 */
  u61800_2 = ((uint16_t)r_ECX);
  r_CF = (uint8_t)(u61800_2 < 0x70u);
  u61a00_2 = (uint16_t)(u61800_2 - 0x70u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* MOV dword ptr [ESP + 0x14],0x1 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x1u;
  W32(u7600_4, ua300_4);
  /* JBE 0x004191e8 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_4191e8;
L_4191e0: ; /* MOV dword ptr [ESP + 0x14],0x0 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0x0u;
  W32(u7600_4, ua300_4);
L_4191e8: ; /* MOV EDI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EBP,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV BL,byte ptr [ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x18],ECX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESP + 0x1c],EDX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ECX],0x0 */
  ua300_4 = 0x0u;
  W32(r_ECX, ua300_4);
  /* JNZ 0x00419221 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419221;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* JZ 0x00419226 */
  if (r_ZF) goto L_419226;
L_419221: ; /* MOV ECX,0x2 */
  r_ECX = 0x2u;
L_419226: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JLE 0x004197c1 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4197c1;
  /* JMP 0x0041923e */
  goto L_41923e;
L_41923a: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
L_41923e: ; /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* LEA ECX,[EDX + -0x60] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffa0u);
  r_ECX = u6600_4;
  /* CMP ECX,0x82 */
  u61500_4 = r_ECX;
  r_CF = (uint8_t)(u61500_4 < 0x82u);
  u61700_4 = (uint32_t)(u61500_4 - 0x82u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x0041977c */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_41977c;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [ECX + 0x419b18] */
  u6800_4 = (uint32_t)(r_ECX + 0x419b18u);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* JMP dword ptr [EDX*0x4 + 0x419ad4] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x419ad4u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x4194b1u: goto L_4194b1; case 0x4194f5u: goto L_4194f5; case 0x419539u: goto L_419539; case 0x419580u: goto L_419580; case 0x41977cu: goto L_41977c; case 0x419260u: goto L_419260; case 0x4192acu: goto L_4192ac; case 0x419320u: goto L_419320; case 0x41937cu: goto L_41937c; case 0x4193dcu: goto L_4193dc; case 0x41940fu: goto L_41940f; case 0x419442u: goto L_419442; case 0x41946fu: goto L_41946f; case 0x4195c7u: goto L_4195c7; case 0x419636u: goto L_419636; case 0x4196a1u: goto L_4196a1; case 0x419710u: goto L_419710; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_419260: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00419281 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419281;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x26 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x26u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* JMP 0x00419779 */
  goto L_419779;
L_419281: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004193bd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4193bd;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  r_ECX = u6600_4;
  /* ADD EDX,0x7 */
  r_EDX = (uint32_t)(r_EDX + 0x7u);
  /* MOV word ptr [ESI + 0x39],0x64 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x64u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],AL */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4192ac: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004192d0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4192d0;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* MOV word ptr [ESI + 0x39],0x26 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x26u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4192d0: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004192f4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4192f4;
  /* MOV byte ptr [ESI + 0xd],AL */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* LEA EDX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_EDX = u6600_4;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x65 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x65u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* JMP 0x00419779 */
  goto L_419779;
L_4192f4: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  r_ECX = u6600_4;
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* MOV word ptr [ESI + 0x39],0x68 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x68u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419320: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041932f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41932f;
  /* MOV word ptr [ESI + 0x39],0x26 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x26u;
  W16(u6600_4, ua200_2);
  /* JMP 0x004196ab */
  goto L_4196ab;
L_41932f: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419353 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419353;
  /* MOV byte ptr [ESI + 0xc],AL */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* LEA EDX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_EDX = u6600_4;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x66 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x66u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x5 */
  r_EAX = (uint32_t)(r_EAX + 0x5u);
  /* JMP 0x00419779 */
  goto L_419779;
L_419353: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* ADD ECX,0x8 */
  r_ECX = (uint32_t)(r_ECX + 0x8u);
  /* MOV word ptr [ESI + 0x39],0x68 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x68u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_41937c: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00419396 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419396;
  /* MOV word ptr [ESI + 0x39],0x26 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x26u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* LEA EDX,[EDI + 0x7] */
  u6600_4 = (uint32_t)(r_EDI + 0x7u);
  r_EDX = u6600_4;
  /* JMP 0x0041976f */
  goto L_41976f;
L_419396: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004193bd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4193bd;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x3] */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  r_ECX = u6600_4;
  /* ADD EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX + 0x3u);
  /* MOV word ptr [ESI + 0x39],0x67 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x67u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],AL */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4193bd: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV word ptr [ESI + 0x39],0x68 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x68u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JMP 0x00419772 */
  goto L_419772;
L_4193dc: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x004193ef */
  if (r_ZF) goto L_4193ef;
  /* MOV word ptr [ESI + 0x39],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* JMP 0x00419644 */
  goto L_419644;
L_4193ef: ; /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* LEA EDX,[EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  r_EDX = u6600_4;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x22 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x22u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX + 0x2u);
  /* JMP 0x00419779 */
  goto L_419779;
L_41940f: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00419422 */
  if (r_ZF) goto L_419422;
  /* MOV word ptr [ESI + 0x39],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* JMP 0x00419644 */
  goto L_419644;
L_419422: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* ADD EDX,0x5 */
  r_EDX = (uint32_t)(r_EDX + 0x5u);
  /* MOV word ptr [ESI + 0x39],0x22 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x22u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419442: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00419451 */
  if (r_ZF) goto L_419451;
  /* MOV word ptr [ESI + 0x39],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5u;
  W16(u6600_4, ua200_2);
  /* JMP 0x00419543 */
  goto L_419543;
L_419451: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* MOV word ptr [ESI + 0x39],0x22 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x22u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_41946f: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00419490 */
  if (r_ZF) goto L_419490;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x5 */
  r_EAX = (uint32_t)(r_EAX + 0x5u);
  /* JMP 0x00419779 */
  goto L_419779;
L_419490: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_ECX = u6600_4;
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* MOV word ptr [ESI + 0x39],0x22 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x22u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4194b1: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x004194d2 */
  if (r_ZF) goto L_4194d2;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x27 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x27u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* JMP 0x00419779 */
  goto L_419779;
L_4194d2: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  r_ECX = u6600_4;
  /* ADD EDX,0x6 */
  r_EDX = (uint32_t)(r_EDX + 0x6u);
  /* MOV word ptr [ESI + 0x39],0x5c */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5cu;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x3 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x3u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4194f5: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00419516 */
  if (r_ZF) goto L_419516;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x27 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x27u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX + 0x2u);
  /* JMP 0x00419779 */
  goto L_419779;
L_419516: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x2] */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  r_ECX = u6600_4;
  /* ADD EDX,0x5 */
  r_EDX = (uint32_t)(r_EDX + 0x5u);
  /* MOV word ptr [ESI + 0x39],0x5d */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5du;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x3 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x3u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419539: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00419560 */
  if (r_ZF) goto L_419560;
  /* MOV word ptr [ESI + 0x39],0x27 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x27u;
  W16(u6600_4, ua200_2);
L_419543: ; /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* LEA EAX,[EDI + 0x3] */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  r_EAX = u6600_4;
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419560: ; /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* ADD EDX,0x7 */
  r_EDX = (uint32_t)(r_EDX + 0x7u);
  /* MOV word ptr [ESI + 0x39],0x5e */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5eu;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x3 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x3u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419580: ; /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x004195a7 */
  if (r_ZF) goto L_4195a7;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* LEA EAX,[EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  r_EAX = u6600_4;
  /* ADD ECX,0x5 */
  r_ECX = (uint32_t)(r_ECX + 0x5u);
  /* MOV word ptr [ESI + 0x39],0x27 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x27u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4195a7: ; /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* LEA EDX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_EDX = u6600_4;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0x5f */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5fu;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x3 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x3u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
  /* JMP 0x00419779 */
  goto L_419779;
L_4195c7: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004195eb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4195eb;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* ADD ECX,0xb */
  r_ECX = (uint32_t)(r_ECX + 0xbu);
  /* MOV word ptr [ESI + 0x39],0xe4 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe4u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4195eb: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419610 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419610;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* ADD EDX,0x5 */
  r_EDX = (uint32_t)(r_EDX + 0x5u);
  /* MOV word ptr [ESI + 0x39],0xe3 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe3u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419610: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0xe5 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe5u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* JMP 0x00419779 */
  goto L_419779;
L_419636: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0041965a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41965a;
  /* MOV word ptr [ESI + 0x39],0xe4 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe4u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
L_419644: ; /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_41965a: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419675 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419675;
  /* MOV word ptr [ESI + 0x39],0xe3 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe3u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* LEA EDX,[EDI + 0x6] */
  u6600_4 = (uint32_t)(r_EDI + 0x6u);
  r_EDX = u6600_4;
  /* JMP 0x0041976f */
  goto L_41976f;
L_419675: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0x3] */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  r_ECX = u6600_4;
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* MOV word ptr [ESI + 0x39],0xe6 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe6u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4196a1: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004196c8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4196c8;
  /* MOV word ptr [ESI + 0x39],0xe4 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe4u;
  W16(u6600_4, ua200_2);
L_4196ab: ; /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* LEA EAX,[EDI + 0x3] */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  r_EAX = u6600_4;
  /* ADD ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX + 0x2u);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4196c8: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004196ed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4196ed;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* ADD EDX,0xa */
  r_EDX = (uint32_t)(r_EDX + 0xau);
  /* MOV word ptr [ESI + 0x39],0xe3 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe3u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_4196ed: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* MOV word ptr [ESI + 0x39],0xe7 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe7u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* ADD EAX,0x7 */
  r_EAX = (uint32_t)(r_EAX + 0x7u);
  /* JMP 0x00419779 */
  goto L_419779;
L_419710: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00419734 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419734;
  /* MOV EDX,EBP */
  r_EDX = r_EBP;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EDI + 0xa] */
  u6600_4 = (uint32_t)(r_EDI + 0xau);
  r_ECX = u6600_4;
  /* ADD EDX,0x4 */
  r_EDX = (uint32_t)(r_EDX + 0x4u);
  /* MOV word ptr [ESI + 0x39],0xe4 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe4u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x1 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x1u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419734: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419759 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419759;
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* LEA EAX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_EAX = u6600_4;
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* MOV word ptr [ESI + 0x39],0xe3 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe3u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0041977c */
  goto L_41977c;
L_419759: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0041977c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_41977c;
  /* MOV word ptr [ESI + 0x39],0xe8 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xe8u;
  W16(u6600_4, ua200_2);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* LEA EDX,[EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  r_EDX = u6600_4;
L_41976f: ; /* MOV dword ptr [ESI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_419772: ; /* MOV EAX,EBP */
  r_EAX = r_EBP;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* ADD EAX,0x4 */
  r_EAX = (uint32_t)(r_EAX + 0x4u);
L_419779: ; /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_41977c: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x84] */
  u6800_4 = (uint32_t)(r_EDX + 0x84u);
  u17200_4 = M32(u6800_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419786u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x004197a8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4197a8;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x88] */
  u6800_4 = (uint32_t)(r_EAX + 0x88u);
  u17200_4 = M32(u6800_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419796u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x004197a8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4197a8;
  /* MOV EDX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [EDX],ECX */
  ua300_4 = r_ECX;
  W32(r_EDX, ua300_4);
L_4197a8: ; /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JL 0x0041923a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_41923a;
  /* MOV EDX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
L_4197c1: ; /* MOV AX,word ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [ESI + 0x4],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EBP */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [ESI + 0xc],DL */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = ((uint8_t)r_EDX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],BL */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV word ptr [ESI + 0x39],AX */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* JMP 0x00419abc */
  goto L_419abc;
L_4197db: ; /* CMP CX,0x28 */
  u61800_2 = ((uint16_t)r_ECX);
  u61a00_2 = (uint16_t)(u61800_2 - 0x28u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JZ 0x00419834 */
  if (r_ZF) goto L_419834;
  /* CMP CX,0xe9 */
  u61200_2 = ((uint16_t)r_ECX);
  u61400_2 = (uint16_t)(u61200_2 - 0xe9u);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00419834 */
  if (r_ZF) goto L_419834;
  /* CMP CX,0xea */
  u61200_2 = ((uint16_t)r_ECX);
  u61400_2 = (uint16_t)(u61200_2 - 0xeau);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00419834 */
  if (r_ZF) goto L_419834;
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x84] */
  u6800_4 = (uint32_t)(r_EDX + 0x84u);
  u17200_4 = M32(u6800_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4197f9u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00419828 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419828;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x88] */
  u6800_4 = (uint32_t)(r_EAX + 0x88u);
  u17200_4 = M32(u6800_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419809u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00419828 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419828;
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* MOV dword ptr [ECX],0x0 */
  ua300_4 = 0x0u;
  W32(r_ECX, ua300_4);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419828: ; /* POP EDI */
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
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_419834: ; /* MOV EDX,0x14 */
  r_EDX = 0x14u;
  /* AND ECX,0xffff */
  r_ECX = (uint32_t)(r_ECX & 0xffffu);
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419844u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419851 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419851;
  /* MOV dword ptr [ESP + 0x10],EDI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JMP 0x0041985e */
  goto L_41985e;
L_419851: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_41985e: ; /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0xe9 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xe9u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x00419891 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419891;
  /* MOV EDX,0x1c */
  r_EDX = 0x1cu;
  /* MOV ECX,0xe9 */
  r_ECX = 0xe9u;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419877u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419882 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419882;
  /* MOV dword ptr [ESP + 0x10],EDI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JMP 0x004198be */
  goto L_4198be;
L_419882: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* JMP 0x004198be */
  goto L_4198be;
L_419891: ; /* CMP AX,0xea */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xeau);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004198be */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4198be;
  /* MOV EDX,0x1e */
  r_EDX = 0x1eu;
  /* MOV ECX,0xea */
  r_ECX = 0xeau;
  /* CALL 0x004022a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4198a6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4022a2(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004198b1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4198b1;
  /* MOV dword ptr [ESP + 0x10],EDI */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDI;
  W32(u7600_4, ua300_4);
  /* JMP 0x004198be */
  goto L_4198be;
L_4198b1: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EAX + ESI*0x1 + 0x148] */
  u7a00_4 = (uint32_t)(0x148u + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
L_4198be: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* MOV dword ptr [ESP + 0x14],EAX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV BL,byte ptr [ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x1c],EAX */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [ECX],0x0 */
  ua300_4 = 0x0u;
  W32(r_ECX, ua300_4);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* MOV dword ptr [ESP + 0x18],EAX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
L_4198ec: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x28 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x28u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004199c3 */
  if (r_ZF) goto L_4199c3;
  /* CMP EAX,0xe9 */
  u60e00_4 = (uint32_t)(r_EAX - 0xe9u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x004199c3 */
  if (r_ZF) goto L_4199c3;
  /* CMP EAX,0xea */
  u60e00_4 = (uint32_t)(r_EAX - 0xeau);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00419a69 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419a69;
  /* CMP EDI,0xa */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419945 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419945;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00419a95 */
  if (r_ZF) goto L_419a95;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* LEA EDX,[EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  r_EDX = u6600_4;
  /* ADD EAX,0x2 */
  r_EAX = (uint32_t)(r_EAX + 0x2u);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV word ptr [ESI + 0x39],0x57 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x57u;
  W16(u6600_4, ua200_2);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_419945: ; /* CMP EDI,0x9 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x0041996e */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_41996e;
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,0xe */
  r_EDX = 0xeu;
  /* SUB EDX,EDI */
  r_EDX = (uint32_t)(r_EDX - r_EDI);
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* LEA EAX,[EBP + EDX*0x2] */
  u7700_4 = (uint32_t)(r_EDX * 0x2u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_EAX = u7900_4;
  /* ADD ECX,0x8 */
  r_ECX = (uint32_t)(r_ECX + 0x8u);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00419988 */
  goto L_419988;
L_41996e: ; /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EBP + 0x15] */
  u6600_4 = (uint32_t)(r_EBP + 0x15u);
  r_ECX = u6600_4;
  /* ADD EDX,0xd */
  r_EDX = (uint32_t)(r_EDX + 0xdu);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_419988: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00419997 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419997;
  /* MOV word ptr [ESI + 0x39],0xeb */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xebu;
  W16(u6600_4, ua200_2);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_419997: ; /* CMP EDI,0x9 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004199a7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4199a7;
  /* MOV word ptr [ESI + 0x39],0xed */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0xedu;
  W16(u6600_4, ua200_2);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_4199a7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP EDI,0xb */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETNZ AL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* AND EAX,0xffffff6c */
  r_EAX = (uint32_t)(r_EAX & 0xffffff6cu);
  /* ADD EAX,0xec */
  r_EAX = (uint32_t)(r_EAX + 0xecu);
  /* MOV word ptr [ESI + 0x39],AX */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_4199c3: ; /* CMP EDI,0xa */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004199f9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4199f9;
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00419a95 */
  if (r_ZF) goto L_419a95;
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESI + 0x4],EBP */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [ESI + 0xc],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV word ptr [ESI + 0x39],0x57 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x57u;
  W16(u6600_4, ua200_2);
  /* SUB EAX,EBX */
  r_EAX = (uint32_t)(r_EAX - r_EBX);
  /* LEA EDX,[EAX + ECX*0x1 + 0x12] */
  u7100_4 = (uint32_t)(0x12u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_4199f9: ; /* CMP EDI,0x9 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x9u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00419a1d */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_419a1d;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* LEA EDX,[EDI + EDI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* SUB EDX,EBX */
  r_EDX = (uint32_t)(r_EDX - r_EBX);
  /* LEA ECX,[EBP + 0x3] */
  u6600_4 = (uint32_t)(r_EBP + 0x3u);
  r_ECX = u6600_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* MOV byte ptr [ESI + 0xc],0x5 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x5u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x2 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x2u;
  W8(u6600_4, ua100_1);
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00419a3d */
  goto L_419a3d;
L_419a1d: ; /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [ESI + 0xd] */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA EAX,[EBP + 0x9] */
  u6600_4 = (uint32_t)(r_EBP + 0x9u);
  r_EAX = u6600_4;
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [ESI + 0xc],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],0x4 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = 0x4u;
  W8(u6600_4, ua100_1);
  /* SUB ECX,EBX */
  r_ECX = (uint32_t)(r_ECX - r_EBX);
  /* LEA EAX,[ECX + EDX*0x1 + 0x9] */
  u7100_4 = (uint32_t)(0x9u + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_419a3d: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00419a49 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419a49;
  /* MOV word ptr [ESI + 0x39],0x59 */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x59u;
  W16(u6600_4, ua200_2);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_419a49: ; /* CMP EDI,0x9 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x9u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00419a56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419a56;
  /* MOV word ptr [ESI + 0x39],0x5b */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = 0x5bu;
  W16(u6600_4, ua200_2);
  /* JMP 0x00419a69 */
  goto L_419a69;
L_419a56: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP EDI,0xb */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xbu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETNZ CL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* AND ECX,0xfffffffe */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffeu);
  /* ADD ECX,0x5a */
  r_ECX = (uint32_t)(r_ECX + 0x5au);
  /* MOV word ptr [ESI + 0x39],CX */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6600_4, ua200_2);
L_419a69: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX + 0x84] */
  u6800_4 = (uint32_t)(r_EDX + 0x84u);
  u17200_4 = M32(u6800_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419a73u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00419a95 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419a95;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX + 0x88] */
  u6800_4 = (uint32_t)(r_EAX + 0x88u);
  u17200_4 = M32(u6800_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x419a83u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00419a95 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_419a95;
  /* MOV EDX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + 0x39] */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [EDX],ECX */
  ua300_4 = r_ECX;
  W32(r_EDX, ua300_4);
L_419a95: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,0xc */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0xcu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xcu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004198ec */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4198ec;
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17000_1 = M8(u7600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV DX,word ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [ESI + 0x4],EBP */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [ESI + 0xc],CL */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [ESI + 0xd],BL */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  ua100_1 = ((uint8_t)r_EBX);
  W8(u6600_4, ua100_1);
  /* MOV word ptr [ESI + 0x39],DX */
  u6600_4 = (uint32_t)(r_ESI + 0x39u);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u6600_4, ua200_2);
L_419abc: ; /* MOV ECX,dword ptr [ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* SETNZ AL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* RET 0xc */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40116d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40116du);
  /* JMP 0x00421b90 */
  {  PROF_EXIT(); f_421b90(cpu); return; }
}

void f_401172(rt_cpu *cpu) {
  
  PROF_ENTER(0x401172u);
  /* JMP 0x0046e970 */
  {  PROF_EXIT(); f_46e970(cpu); return; }
}

void f_401177(rt_cpu *cpu) {
  
  PROF_ENTER(0x401177u);
  /* JMP 0x0042fcd0 */
  {  PROF_EXIT(); f_42fcd0(cpu); return; }
}

void f_40117c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40117cu);
  /* JMP 0x0049dc20 */
  {  PROF_EXIT(); f_49dc20(cpu); return; }
}

void f_401181(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18300_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x401181u);
  /* JMP 0x00420070 */
  goto L_420070;
L_420070: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* LEA EAX,[EDI + 0x138] */
  u6800_4 = (uint32_t)(r_EDI + 0x138u);
  r_EAX = u6800_4;
  /* MOV ECX,0x7 */
  r_ECX = 0x7u;
L_42007f: ; /* MOV dword ptr [EAX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EAX, ua300_4);
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0042007f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_42007f;
  /* MOV EAX,dword ptr [EDI + 0x130] */
  u6800_4 = (uint32_t)(r_EDI + 0x130u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EAX + 0x1c] */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  /* JS 0x004200d8 */
  if (r_SF) goto L_4200d8;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_420098: ; /* MOV ECX,dword ptr [EDI + 0x130] */
  u6800_4 = (uint32_t)(r_EDI + 0x130u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4200a4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EDI + 0xa4] */
  u6800_4 = (uint32_t)(r_EDI + 0xa4u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3930 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4200b2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3930(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x156] */
  u6800_4 = (uint32_t)(r_EAX + 0x156u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* CALL 0x004019d3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4200c4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4019d3(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [EDI + ESI*0x8 + 0x138] */
  u7a00_4 = (uint32_t)(0x138u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_ECX = u17200_4;
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  /* MOV dword ptr [EDI + ESI*0x8 + 0x138],ECX */
  u7a00_4 = (uint32_t)(0x138u + r_EDI);
  u7b00_4 = (uint32_t)(r_ESI * 0x8u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = r_ECX;
  W32(u7d00_4, ua300_4);
  /* JNS 0x00420098 */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_420098;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_4200d8: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401186(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x401186u);
  /* JMP 0x0048f3f0 */
  goto L_48f3f0;
L_48f3f0: ; /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x0048f40a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48f40a;
  /* MOV EAX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ECX],EAX */
  ua300_4 = r_EAX;
  W32(r_ECX, ua300_4);
  /* MOV EAX,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48f40a: ; /* MOV ESI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* CMP EDI,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_OF = SBORROW32(r_EDI, u63000_4);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JGE 0x0048f427 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_48f427;
  /* MOV dword ptr [ESI + 0x8],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ECX],ESI */
  ua300_4 = r_ESI;
  W32(r_ECX, ua300_4);
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_48f427: ; /* MOV EAX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0048f43c */
  if (r_ZF) goto L_48f43c;
L_48f42e: ; /* CMP dword ptr [EAX + 0x4],EDI */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JG 0x0048f43c */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_48f43c;
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0048f42e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48f42e;
L_48f43c: ; /* MOV EAX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDX + 0x8],ESI */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV dword ptr [ECX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40118b(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x40118bu);
  /* JMP 0x00465f70 */
  goto L_465f70;
L_465f70: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401190(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x401190u);
  /* JMP 0x004636f0 */
  goto L_4636f0;
L_4636f0: ; /* PUSH ECX */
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
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x599d44 */
  r_EDX = 0x599d44u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463714u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463723u);
  { cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00463768 */
  if (r_ZF) goto L_463768;
L_46372d: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46373au);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,0x238c */
  r_OF = SBORROW32(r_EAX, 0x238cu);
  u60e00_4 = (uint32_t)(r_EAX - 0x238cu);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x00463768 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_463768;
  /* CMP EAX,0x2396 */
  r_OF = SBORROW32(r_EAX, 0x2396u);
  u60e00_4 = (uint32_t)(r_EAX - 0x2396u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JG 0x00463768 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_463768;
  /* PUSH 0x842 */
  u84f00_4 = 0x842u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46375bu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550d9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x463761u);
  { cpu->ESP = r_ESP; f_550d9f(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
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
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_463768: ; /* CALL 0x00401b86 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46376du);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401b86(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x8000 */
  u84f00_4 = 0x8000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00558c8c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46377cu);
  { cpu->ESP = r_ESP; f_558c8c(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0046372d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46372d;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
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
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_401195(rt_cpu *cpu) {
  
  PROF_ENTER(0x401195u);
  /* JMP 0x004059e0 */
  {  PROF_EXIT(); f_4059e0(cpu); return; }
}

void f_40119a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40119au);
  /* JMP 0x00471b90 */
  {  PROF_EXIT(); f_471b90(cpu); return; }
}

void f_40119f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40119fu);
  /* JMP 0x00424000 */
  {  PROF_EXIT(); f_424000(cpu); return; }
}

void f_4011a4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4011a4u);
  /* JMP 0x00462d00 */
  {  PROF_EXIT(); f_462d00(cpu); return; }
}

void f_4011a9(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4011a9u);
  /* JMP 0x004365d0 */
  goto L_4365d0;
L_4365d0: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4011ae(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x4011aeu);
  /* JMP 0x0041f3b0 */
  goto L_41f3b0;
L_41f3b0: ; /* XOR AL,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) ^ ((uint8_t)r_EAX))) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4011b3(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x4011b3u);
  /* JMP 0x00481f10 */
  goto L_481f10;
L_481f10: ; /* MOV EAX,[0x005f7ec8] */
  r_EAX = M32(0x5f7ec8u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x005f7ecc] */
  r_ESI = M32(0x5f7eccu);
  /* MOV word ptr [EAX + ESI*0x4],CX */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6c00_4, ua200_2);
  /* MOV ECX,dword ptr [0x005f7ecc] */
  r_ECX = M32(0x5f7eccu);
  /* MOV EAX,[0x005f7ec8] */
  r_EAX = M32(0x5f7ec8u);
  /* MOV word ptr [EAX + ECX*0x4 + 0x2],DX */
  u7100_4 = (uint32_t)(0x2u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u7400_4, ua200_2);
  /* INC dword ptr [0x005f7ecc] */
  W32(0x5f7eccu, (uint32_t)(M32(0x5f7eccu) + 0x1u));
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4011b8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4011b8u);
  /* JMP 0x004c7200 */
  {  PROF_EXIT(); f_4c7200(cpu); return; }
}

void f_4011bd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4011bdu);
  /* JMP 0x004c5730 */
  {  PROF_EXIT(); f_4c5730(cpu); return; }
}
