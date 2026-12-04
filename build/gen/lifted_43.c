#include "lifted.h"

void f_54fe1f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint8_t ua100_1 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x54fe1fu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV DL,byte ptr [0x005a9980] */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(M8(0x5a9980u)) << 0));
  /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0054fe3b */
  if (r_ZF) goto L_54fe3b;
L_54fe2f: ; /* CMP CL,DL */
  u62700_1 = ((uint8_t)r_EDX);
  u62900_1 = (uint8_t)(((uint8_t)r_ECX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x0054fe3b */
  if (r_ZF) goto L_54fe3b;
  /* MOV CL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0054fe2f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_54fe2f;
L_54fe3b: ; /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0054fe6c */
  if (r_ZF) goto L_54fe6c;
L_54fe42: ; /* MOV CL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x0054fe55 */
  if (r_ZF) goto L_54fe55;
  /* CMP CL,0x65 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x65u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0054fe55 */
  if (r_ZF) goto L_54fe55;
  /* CMP CL,0x45 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x45u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0054fe55 */
  if (r_ZF) goto L_54fe55;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x0054fe42 */
  goto L_54fe42;
L_54fe55: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
L_54fe57: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP byte ptr [EAX],0x30 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0054fe57 */
  if (r_ZF) goto L_54fe57;
  /* CMP byte ptr [EAX],DL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0054fe62 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_54fe62;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
L_54fe62: ; /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* JNZ 0x0054fe62 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_54fe62;
L_54fe6c: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_54fe6d(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0;
  PROF_ENTER(0x54fe6du);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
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
  /* JC 0x0054fe82 */
  if (r_CF) goto L_54fe82;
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
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_54fe82: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_54fe85(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x54fe85u);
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
  /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x0054feae */
  if (r_ZF) goto L_54feae;
  /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558350 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54fe9cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_558350(cpu); r_EBP = cpu->EBP; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ECX */
  /* POP ECX */
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_54feae: ; /* LEA EAX,[EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005583ab */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54feb7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5583ab(cpu); r_EBP = cpu->EBP; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ECX */
  /* POP ECX */
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_54fec3(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x54fec3u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x28 */
  r_ESP = (uint32_t)(r_ESP - 0x28u);
  /* LEA EAX,[EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  r_EAX = u6600_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0055844f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54fee1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55844f(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* LEA EAX,[ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + -0x10],0x2d */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETG CL */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u19000_1) << 0));
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* ADD ECX,EDX */
  r_ECX = (uint32_t)(r_ECX + r_EDX);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005583d8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54ff09u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5583d8(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054ff24 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54ff1bu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54ff24(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x30 */
  r_ESP = (uint32_t)(r_ESP + 0x30u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_54ff24(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18300_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint64_t u60000_8 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint64_t u72900_8 = 0; uint64_t u72a00_8 = 0; uint64_t u72b00_8 = 0; uint64_t u72c00_8 = 0; uint64_t u72e00_8 = 0; uint64_t u73000_8 = 0; uint64_t u73300_8 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x54ff24u);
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP byte ptr [EBP + 0x18],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* JZ 0x0054ff52 */
  if (r_ZF) goto L_54ff52;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* SETG AL */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u19000_1) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [ESI],0x2d */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD EAX,EDI */
  r_EAX = (uint32_t)(r_EAX + r_EDI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54ff50u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_54ff52: ; /* CMP dword ptr [ESI],0x2d */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JNZ 0x0054ff5f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_54ff5f;
  /* MOV byte ptr [EDI],0x2d */
  ua100_1 = 0x2du;
  W8(r_EDI, ua100_1);
  /* LEA EAX,[EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  r_EAX = u6600_4;
L_54ff5f: ; /* CMP dword ptr [EBP + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x0054ff76 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_54ff76;
  /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA ECX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ECX = u6600_4;
  /* MOV byte ptr [EAX],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EAX, ua100_1);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV CL,byte ptr [0x005a9980] */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(M8(0x5a9980u)) << 0));
  /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
L_54ff76: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP byte ptr [EBP + 0x18],BL */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* PUSH 0x57e630 */
  u84f00_4 = 0x57e630u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* SETZ CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* ADD ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX + u17200_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x54ff8eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EBP + 0x10],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* JZ 0x0054ff9a */
  if (r_ZF) goto L_54ff9a;
  /* MOV byte ptr [ECX],0x45 */
  ua100_1 = 0x45u;
  W8(r_ECX, ua100_1);
L_54ff9a: ; /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP byte ptr [EAX],0x30 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x30u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0054ffdf */
  if (r_ZF) goto L_54ffdf;
  /* MOV EBX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_SF = (uint8_t)((int32_t)r_EBX < (int32_t)0x0u);
  /* JNS 0x0054ffae */
  u18300_1 = (uint8_t)(!r_SF);
  if (u18300_1) goto L_54ffae;
  /* NEG EBX */
  r_EBX = (uint32_t)(-r_EBX);
  /* MOV byte ptr [ECX],0x2d */
  ua100_1 = 0x2du;
  W8(r_ECX, ua100_1);
L_54ffae: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EBX,0x64 */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0054ffc5 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_54ffc5;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* PUSH 0x64 */
  u84b00_4 = 0x64u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* IDIV ESI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  /* ADD byte ptr [ECX],AL */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 + ((uint8_t)r_EAX));
  W8(r_ECX, ua100_1);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ESI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
L_54ffc5: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EBX,0xa */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0xau);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0054ffdc */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_54ffdc;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* IDIV ESI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73000_8 = (uint64_t)((int64_t)u72e00_8 / (int64_t)u72900_8);
  r_EAX = (uint32_t)(u73000_8);
  /* ADD byte ptr [ECX],AL */
  ua100_1 = M8(r_ECX);
  ua100_1 = (uint8_t)(ua100_1 + ((uint8_t)r_EAX));
  W8(r_ECX, ua100_1);
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* CDQ */
  u60000_8 = (uint64_t)(int64_t)(int32_t)r_EAX;
  r_EDX = (uint32_t)((uint64_t)(u60000_8) >> 32);
  /* IDIV ESI */
  u72900_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u72a00_8 = (uint64_t)r_EDX;
  u72b00_8 = SHL64(u72a00_8, 0x20u);
  u72c00_8 = (uint64_t)r_EAX;
  u72e00_8 = (uint64_t)(u72b00_8 | u72c00_8);
  u73300_8 = (uint64_t)((int64_t)u72e00_8 % (int64_t)u72900_8);
  r_EDX = (uint32_t)(u73300_8);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
L_54ffdc: ; /* ADD byte ptr [ECX + 0x1],BL */
  u6600_4 = (uint32_t)(r_ECX + 0x1u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 + ((uint8_t)r_EBX));
  W8(u6600_4, ua100_1);
L_54ffdf: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_54ffe6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x54ffe6u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x28 */
  r_ESP = (uint32_t)(r_ESP - 0x28u);
  /* LEA EAX,[EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  r_EAX = u6600_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0055844f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550004u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55844f(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + -0x10],0x2d */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005583d8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550023u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5583d8(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055003b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550032u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55003b(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x2c */
  r_ESP = (uint32_t)(r_ESP + 0x2cu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550010(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x550010u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + -0x10],0x2d */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005583d8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550023u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_5583d8(cpu); r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055003b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550032u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55003b(cpu); r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x2c */
  r_ESP = (uint32_t)(r_ESP + 0x2cu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55003b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55003bu);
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
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP byte ptr [EBP + 0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055006b */
  if (r_ZF) goto L_55006b;
  /* CMP EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055006b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55006b;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP dword ptr [ESI],0x2d */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* ADD ECX,EBX */
  r_ECX = (uint32_t)(r_ECX + r_EBX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV byte ptr [EAX],0x30 */
  ua100_1 = 0x30u;
  W8(r_EAX, ua100_1);
  /* AND byte ptr [EAX + 0x1],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
L_55006b: ; /* CMP dword ptr [ESI],0x2d */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* JNZ 0x00550078 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550078;
  /* MOV byte ptr [EBX],0x2d */
  ua100_1 = 0x2du;
  W8(r_EBX, ua100_1);
  /* LEA EDI,[EBX + 0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0x1u);
  r_EDI = u6600_4;
L_550078: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JG 0x0055008f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55008f;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550087u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EDI],0x30 */
  ua100_1 = 0x30u;
  W8(r_EDI, ua100_1);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x00550091 */
  goto L_550091;
L_55008f: ; /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
L_550091: ; /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005500db */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5500db;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55009fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV AL,[0x005a9980] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x5a9980u)) << 0));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x005500db */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5500db;
  /* CMP byte ptr [EBP + 0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005500ba */
  if (r_ZF) goto L_5500ba;
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* JMP 0x005500c1 */
  goto L_5500c1;
L_5500ba: ; /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* CMP dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JL 0x005500c4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5500c4;
L_5500c1: ; /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_5500c4: ; /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5500cdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x30 */
  u84b00_4 = 0x30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5500d8u);
  { cpu->ESP = r_ESP; f_555aa0(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_5500db: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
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

void f_55003c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55003cu);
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
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP byte ptr [EBP + 0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055006b */
  if (r_ZF) goto L_55006b;
  /* CMP EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x0055006b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55006b;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CMP dword ptr [ESI],0x2d */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* ADD ECX,EBX */
  r_ECX = (uint32_t)(r_ECX + r_EBX);
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV byte ptr [EAX],0x30 */
  ua100_1 = 0x30u;
  W8(r_EAX, ua100_1);
  /* AND byte ptr [EAX + 0x1],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
L_55006b: ; /* CMP dword ptr [ESI],0x2d */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* JNZ 0x00550078 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550078;
  /* MOV byte ptr [EBX],0x2d */
  ua100_1 = 0x2du;
  W8(r_EBX, ua100_1);
  /* LEA EDI,[EBX + 0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0x1u);
  r_EDI = u6600_4;
L_550078: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JG 0x0055008f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55008f;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550087u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EDI],0x30 */
  ua100_1 = 0x30u;
  W8(r_EDI, ua100_1);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x00550091 */
  goto L_550091;
L_55008f: ; /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
L_550091: ; /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005500db */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5500db;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55009fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV AL,[0x005a9980] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x5a9980u)) << 0));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x005500db */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5500db;
  /* CMP byte ptr [EBP + 0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005500ba */
  if (r_ZF) goto L_5500ba;
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* JMP 0x005500c1 */
  goto L_5500c1;
L_5500ba: ; /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* CMP dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JL 0x005500c4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5500c4;
L_5500c1: ; /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_5500c4: ; /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5500cdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x30 */
  u84b00_4 = 0x30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5500d8u);
  { cpu->ESP = r_ESP; f_555aa0(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_5500db: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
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

void f_55006e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55006eu);
  /* MOV EDI,EBX */
  r_EDI = r_EBX;
  /* JNZ 0x00550078 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550078;
  /* MOV byte ptr [EBX],0x2d */
  ua100_1 = 0x2du;
  W8(r_EBX, ua100_1);
  /* LEA EDI,[EBX + 0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0x1u);
  r_EDI = u6600_4;
L_550078: ; /* MOV EAX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JG 0x0055008f */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_55008f;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550087u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EDI],0x30 */
  ua100_1 = 0x30u;
  W8(r_EDI, ua100_1);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* JMP 0x00550091 */
  goto L_550091;
L_55008f: ; /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
L_550091: ; /* CMP dword ptr [EBP + 0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  r_OF = SBORROW32(u61b00_4, 0x0u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JLE 0x005500db */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5500db;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55009fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV AL,[0x005a9980] */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(0x5a9980u)) << 0));
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV ESI,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x005500db */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5500db;
  /* CMP byte ptr [EBP + 0x14],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005500ba */
  if (r_ZF) goto L_5500ba;
  /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* JMP 0x005500c1 */
  goto L_5500c1;
L_5500ba: ; /* NEG ESI */
  r_ESI = (uint32_t)(-r_ESI);
  /* CMP dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_OF = SBORROW32(u62400_4, r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JL 0x005500c4 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5500c4;
L_5500c1: ; /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
L_5500c4: ; /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005501c6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5500cdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5501c6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x30 */
  u84b00_4 = 0x30u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00555aa0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5500d8u);
  { cpu->ESP = r_ESP; f_555aa0(cpu); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_5500db: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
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

void f_5500e2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint8_t ua4200_1 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x5500e2u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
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
  /* LEA EAX,[EBP + -0x28] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd8u);
  r_EAX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0055844f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550102u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55844f(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* LEA ESI,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_ESI = u6600_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* CMP dword ptr [EBP + -0x10],0x2d */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* ADD EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX + u17200_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* CALL 0x005583d8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550124u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5583d8(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* SETL CL */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18700_1) << 0));
  /* CMP EAX,-0x4 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0xfffffffcu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfffffffcu);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0055015b */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55015b;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x0055015b */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55015b;
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00550147 */
  if (r_ZF) goto L_550147;
L_55013d: ; /* MOV AL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x0055013d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55013d;
  /* AND byte ptr [EDI + -0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0xfffffffeu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & ((uint8_t)r_EAX));
  W8(u6600_4, ua100_1);
L_550147: ; /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0055003b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550156u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_55003b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* JMP 0x00550170 */
  goto L_550170;
L_55015b: ; /* LEA EAX,[EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  r_EAX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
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
  /* CALL 0x0054ff24 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55016du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54ff24(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
L_550170: ; /* POP EDI */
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
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550175(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x550175u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* CMP dword ptr [EBP + 0x10],0x65 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x65u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005501b0 */
  if (r_ZF) goto L_5501b0;
  /* CMP dword ptr [EBP + 0x10],0x45 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x45u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005501b0 */
  if (r_ZF) goto L_5501b0;
  /* CMP dword ptr [EBP + 0x10],0x66 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x66u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055019d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55019d;
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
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
  /* CALL 0x0054ffe6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550198u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54ffe6(cpu); r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55019d: ; /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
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
  /* CALL 0x005500e2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5501aeu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5500e2(cpu); r_ESP = cpu->ESP; }
  /* JMP 0x005501c1 */
  goto L_5501c1;
L_5501b0: ; /* PUSH dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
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
  /* CALL 0x0054fec3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5501c1u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54fec3(cpu); r_ESP = cpu->ESP; }
L_5501c1: ; /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5501c6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5501c6u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005501e9 */
  if (r_ZF) goto L_5501e9;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5501dau);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD ESI,EDI */
  r_ESI = (uint32_t)(r_ESI + r_EDI);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5501e5u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54d7c0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_5501e9: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5501eb(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5501ebu);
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
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_ECX = u6600_4;
  /* CMP ECX,0x100 */
  u61500_4 = r_ECX;
  r_CF = (uint8_t)(u61500_4 < 0x100u);
  u61700_4 = (uint32_t)(u61500_4 - 0x100u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x00550209 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_550209;
  /* MOV ECX,dword ptr [0x005a9770] */
  r_ECX = M32(0x5a9770u);
  /* MOVZX EAX,word ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)u17100_2;
  /* JMP 0x0055025b */
  goto L_55025b;
L_550209: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x005a9770] */
  r_ESI = M32(0x5a9770u);
  /* SAR ECX,0x8 */
  u99400_4 = (uint32_t)(0x8u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* MOVZX EDX,CL */
  r_EDX = (uint32_t)((uint8_t)r_ECX);
  /* TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80 */
  u7100_4 = (uint32_t)(0x1u + r_ESI);
  u7200_4 = (uint32_t)(r_EDX * 0x2u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JZ 0x0055022e */
  if (r_ZF) goto L_55022e;
  /* AND byte ptr [EBP + -0x2],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffeu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x4],CL */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x3],AL */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffdu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x00550237 */
  goto L_550237;
L_55022e: ; /* AND byte ptr [EBP + -0x3],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffdu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* MOV byte ptr [EBP + -0x4],AL */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_550237: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* LEA ECX,[EBP + 0xa] */
  u6600_4 = (uint32_t)(r_EBP + 0xau);
  r_ECX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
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
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0055856a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55024eu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55856a(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; }
  /* ADD ESP,0x1c */
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00550257 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550257;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550257: ; /* MOVZX EAX,word ptr [EBP + 0xa] */
  u6600_4 = (uint32_t)(r_EBP + 0xau);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)u17100_2;
L_55025b: ; /* AND EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX & u17200_4);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550294(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550294u);
  /* MOV EAX,[0x0061ed80] */
  r_EAX = M32(0x61ed80u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JNZ 0x005502a8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5502a8;
  /* MOV EAX,0x200 */
  r_EAX = 0x200u;
  /* JMP 0x005502ae */
  goto L_5502ae;
L_5502a8: ; /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x005502b3 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5502b3;
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
L_5502ae: ; /* MOV [0x0061ed80],EAX */
  W32(0x61ed80u, r_EAX);
L_5502b3: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005586b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5502bbu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5586b3(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV [0x0061da40],EAX */
  W32(0x61da40u, r_EAX);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005502e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5502e7;
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x0061ed80],ESI */
  W32(0x61ed80u, r_ESI);
  /* CALL 0x005586b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5502d4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5586b3(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV [0x0061da40],EAX */
  W32(0x61da40u, r_EAX);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x005502e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5502e7;
  /* PUSH 0x1a */
  u84b00_4 = 0x1au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5502e6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e702(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_5502e7: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,0x5a9990 */
  r_EAX = 0x5a9990u;
L_5502ee: ; /* MOV EDX,dword ptr [0x0061da40] */
  r_EDX = M32(0x61da40u);
  /* MOV dword ptr [ECX + EDX*0x1],EAX */
  u6a00_4 = (uint32_t)(r_EDX * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  ua300_4 = r_EAX;
  W32(u6c00_4, ua300_4);
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* CMP EAX,0x5a9c10 */
  r_OF = SBORROW32(r_EAX, 0x5a9c10u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5a9c10u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x005502ee */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5502ee;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EDX,0x5a99a0 */
  r_EDX = 0x5a99a0u;
L_55030b: ; /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* SAR ESI,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ESI = SAR32(r_ESI, u99400_4);
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* MOV ESI,dword ptr [ESI*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ESI * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ESI = u17200_4;
  /* LEA EAX,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV EAX,dword ptr [ESI + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055032b */
  if (r_ZF) goto L_55032b;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055032e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55032e;
L_55032b: ; /* OR dword ptr [EDX],0xffffffff */
  ua300_4 = M32(r_EDX);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_EDX, ua300_4);
L_55032e: ; /* ADD EDX,0x20 */
  r_EDX = (uint32_t)(r_EDX + 0x20u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EDX,0x5a9a00 */
  u61500_4 = r_EDX;
  r_OF = SBORROW32(u61500_4, 0x5a9a00u);
  u61700_4 = (uint32_t)(u61500_4 - 0x5a9a00u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x0055030b */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55030b;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55033c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55033cu);
  /* CALL 0x0055069d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550341u);
  { cpu->ESP = r_ESP; f_55069d(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP byte ptr [0x0061d2d4],0x0 */
  u60f00_1 = M8(0x61d2d4u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055034f */
  if (r_ZF) goto L_55034f;
  /* JMP 0x005587f0 */
  goto L_5587f0;
L_55034f: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5587f0: ; /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5587fbu);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* CMP dword ptr [0x0061ed80],EDI */
  u62400_4 = M32(0x61ed80u);
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x00558864 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_558864;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_558808: ; /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* MOV EAX,dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055885a */
  if (r_ZF) goto L_55885a;
  /* TEST byte ptr [EAX + 0xc],0x83 */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x83u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055882c */
  if (r_ZF) goto L_55882c;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054df9f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558825u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54df9f(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055882c */
  if (r_ZF) goto L_55882c;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_55882c: ; /* CMP EDI,0x14 */
  u61b00_4 = r_EDI;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0055885a */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55885a;
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV EAX,dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f664] */
  u5ef00_4 = M32(0x61f664u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558843u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* PUSH dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x558850u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54e74b(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* AND dword ptr [ESI + EAX*0x1],0x0 */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  ua300_4 = M32(u6c00_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6c00_4, ua300_4);
L_55885a: ; /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP EDI,dword ptr [0x0061ed80] */
  u63000_4 = M32(0x61ed80u);
  r_OF = SBORROW32(r_EDI, u63000_4);
  u63200_4 = (uint32_t)(r_EDI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x00558808 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_558808;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_558864: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55886bu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550350(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0;
  PROF_ENTER(0x550350u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,0x5a9990 */
  r_ECX = 0x5a9990u;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x00550374 */
  if (r_CF) goto L_550374;
  /* CMP EAX,0x5a9bf0 */
  r_CF = (uint8_t)(r_EAX < 0x5a9bf0u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5a9bf0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x00550374 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_550374;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* ADD EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX + 0x1cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550372u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550374: ; /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55037eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55037f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x55037fu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x14 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x00550393 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_550393;
  /* ADD EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX + 0x1cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550391u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550393: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5503a1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5503a2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0;
  PROF_ENTER(0x5503a2u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,0x5a9990 */
  r_ECX = 0x5a9990u;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JC 0x005503c6 */
  if (r_CF) goto L_5503c6;
  /* CMP EAX,0x5a9bf0 */
  r_CF = (uint8_t)(r_EAX < 0x5a9bf0u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5a9bf0u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x005503c6 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_5503c6;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* ADD EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX + 0x1cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5503c4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5503c6: ; /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f654] */
  u5ef00_4 = M32(0x61f654u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5503d0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5503d1(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x5503d1u);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x14 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x14u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x14u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x005503e5 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_5503e5;
  /* ADD EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX + 0x1cu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5503e3u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5503e5: ; /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f654] */
  u5ef00_4 = M32(0x61f654u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5503f3u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5503f4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x5503f4u);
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
  /* JNC 0x00550441 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_550441;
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
  /* JZ 0x00550441 */
  if (r_ZF) goto L_550441;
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
  W32(r_ESP, 0x550423u);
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
  /* CALL 0x00550459 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550431u);
  { cpu->ESP = r_ESP; f_550459(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550439u);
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
L_550441: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550446u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550451u);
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

void f_550459(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550459u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x414 */
  r_ESP = (uint32_t)(r_ESP - 0x414u);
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
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [EBP + 0x10],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x10],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00550479 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550479;
L_550472: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x005505df */
  goto L_5505df;
L_550479: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* LEA EBX,[EAX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EBX = u6f00_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* TEST byte ptr [EAX + ESI*0x1 + 0x4],0x20 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x20u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005504a9 */
  if (r_ZF) goto L_5504a9;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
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
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5504a6u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55798d(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_5504a9: ; /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* TEST byte ptr [EAX + 0x4],0x80 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x80u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00550578 */
  if (r_ZF) goto L_550578;
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP dword ptr [EBP + 0x10],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* JBE 0x005505b3 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5505b3;
L_5504c9: ; /* LEA EAX,[EBP + 0xfffffbec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffbecu);
  r_EAX = u6800_4;
L_5504cf: ; /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* SUB ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
  /* CMP ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_ECX < u63000_4);
  /* JNC 0x00550503 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_550503;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* INC dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV CL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP CL,0xa */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0xau);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x005504ee */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5504ee;
  /* INC dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EAX],0xd */
  ua100_1 = 0xdu;
  W8(r_EAX, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_5504ee: ; /* MOV byte ptr [EAX],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_EAX, ua100_1);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* LEA EDX,[EBP + 0xfffffbec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffbecu);
  r_EDX = u6800_4;
  /* SUB ECX,EDX */
  r_ECX = (uint32_t)(r_ECX - r_EDX);
  /* CMP ECX,0x400 */
  u61500_4 = r_ECX;
  r_OF = SBORROW32(u61500_4, 0x400u);
  u61700_4 = (uint32_t)(u61500_4 - 0x400u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x005504cf */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5504cf;
L_550503: ; /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* LEA EAX,[EBP + 0xfffffbec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffbecu);
  r_EAX = u6800_4;
  /* SUB EDI,EAX */
  r_EDI = (uint32_t)(r_EDI - r_EAX);
  /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xfffffbec] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffbecu);
  r_EAX = u6800_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f658] */
  u5ef00_4 = M32(0x61f658u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550526u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055056d */
  if (r_ZF) goto L_55056d;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + r_EAX);
  W32(u6600_4, ua300_4);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_EAX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x0055053f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55053f;
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SUB EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
  /* CMP EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  r_CF = (uint8_t)(r_EAX < u63000_4);
  /* JC 0x005504c9 */
  if (r_CF) goto L_5504c9;
L_55053f: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_550541: ; /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x005505dc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5505dc;
  /* CMP dword ptr [EBP + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x005505b3 */
  if (r_ZF) goto L_5505b3;
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* CMP dword ptr [EBP + 0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005505a5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5505a5;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55055eu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550569u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
  /* JMP 0x005505ae */
  goto L_5505ae;
L_55056d: ; /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550573u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055053f */
  goto L_55053f;
L_550578: ; /* LEA ECX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_ECX = u6600_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* PUSH dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f658] */
  u5ef00_4 = M32(0x61f658u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55058bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055059a */
  if (r_ZF) goto L_55059a;
  /* MOV EAX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00550541 */
  goto L_550541;
L_55059a: ; /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5505a0u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EBP + 0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00550541 */
  goto L_550541;
L_5505a5: ; /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551bc0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5505adu);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551bc0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_5505ae: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x005505df */
  goto L_5505df;
L_5505b3: ; /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
  /* TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005505c8 */
  if (r_ZF) goto L_5505c8;
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP byte ptr [EAX],0x1a */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1au);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00550472 */
  if (r_ZF) goto L_550472;
L_5505c8: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5505cdu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x1c */
  ua300_4 = 0x1cu;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5505d8u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
  /* JMP 0x005505ae */
  goto L_5505ae;
L_5505dc: ; /* SUB EAX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_EAX = (uint32_t)(r_EAX - u17200_4);
L_5505df: ; /* POP EDI */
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

void f_5505e4(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5505e4u);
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
  /* JNZ 0x005505f6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5505f6;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005506a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5505f3u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5506a6(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5505f6: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550350 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5505fdu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550350(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550613 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550603u);
  { cpu->ESP = r_ESP; f_550613(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x005503a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55060bu);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5503a2(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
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
}

void f_550613(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550613u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550641 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55061eu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550641(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00550628 */
  if (r_ZF) goto L_550628;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550628: ; /* TEST byte ptr [ESI + 0xd],0x40 */
  u6600_4 = (uint32_t)(r_ESI + 0xdu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055063d */
  if (r_ZF) goto L_55063d;
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558bf9 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550636u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_558bf9(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55063d: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550641(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint16_t ua3800_2 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550641u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* CMP CL,0x2 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055068e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55068e;
  /* TEST AX,0x108 */
  ua3800_2 = (uint16_t)(((uint16_t)r_EAX) & 0x108u);
  r_ZF = (uint8_t)(ua3800_2 == 0x0u);
  /* JZ 0x0055068e */
  if (r_ZF) goto L_55068e;
  /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDI,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDI = u17200_4;
  /* SUB EDI,EAX */
  r_EDI = (uint32_t)(r_EDI - r_EAX);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0055068e */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55068e;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005503f4 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550672u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5503f4(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00550687 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550687;
  /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST AL,0x80 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x80u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x0055068e */
  if (r_ZF) goto L_55068e;
  /* AND AL,0xfd */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfdu)) << 0));
  /* MOV dword ptr [ESI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x0055068e */
  goto L_55068e;
L_550687: ; /* OR dword ptr [ESI + 0xc],0x20 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0x20u);
  W32(u6600_4, ua300_4);
  /* OR EBX,0xffffffff */
  r_EBX = (uint32_t)(r_EBX | 0xffffffffu);
L_55068e: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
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

void f_55069d(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x55069du);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005506a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5506a4u);
  { cpu->ESP = r_ESP; f_5506a6(cpu); r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5506a6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5506a6u);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5506b4u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP dword ptr [0x0061ed80],ESI */
  u62400_4 = M32(0x61ed80u);
  r_OF = SBORROW32(u62400_4, r_ESI);
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JLE 0x00550733 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_550733;
L_5506bf: ; /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV EAX,dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055072a */
  if (r_ZF) goto L_55072a;
  /* TEST byte ptr [EAX + 0xc],0x83 */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x83u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055072a */
  if (r_ZF) goto L_55072a;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055037f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5506d8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55037f(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EAX,dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST CL,0x83 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x83u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055071a */
  if (r_ZF) goto L_55071a;
  /* CMP dword ptr [ESP + 0x10],0x1 */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00550700 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550700;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550613 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5506f7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550613(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x0055071a */
  if (r_ZF) goto L_55071a;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* JMP 0x0055071a */
  goto L_55071a;
L_550700: ; /* CMP dword ptr [ESP + 0x10],0x0 */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055071a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55071a;
  /* TEST CL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055071a */
  if (r_ZF) goto L_55071a;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550613 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550712u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_550613(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055071a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55071a;
  /* OR EDI,EAX */
  r_EDI = (uint32_t)(r_EDI | r_EAX);
L_55071a: ; /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* PUSH dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005503d1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550728u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5503d1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55072a: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,dword ptr [0x0061ed80] */
  u63000_4 = M32(0x61ed80u);
  r_OF = SBORROW32(r_ESI, u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x005506bf */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5506bf;
L_550733: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55073au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESP + 0x14],0x1 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JZ 0x00550746 */
  if (r_ZF) goto L_550746;
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
L_550746: ; /* POP EDI */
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

void f_550750(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x550750u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EDI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV EAX,ECX */
  r_EAX = r_ECX;
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* CMP EDI,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x00550770 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_550770;
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* JC 0x005508e8 */
  if (r_CF) goto L_5508e8;
L_550770: ; /* TEST EDI,0x3 */
  ua4000_4 = (uint32_t)(r_EDI & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055078c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55078c;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x005507ac */
  if (r_CF) goto L_5507ac;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* JMP dword ptr [EDX*0x4 + 0x550898] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550898u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5508a8u: goto L_5508a8; case 0x5508b0u: goto L_5508b0; case 0x5508bcu: goto L_5508bc; case 0x5508d0u: goto L_5508d0; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_55078c: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* MOV EDX,0x3 */
  r_EDX = 0x3u;
  /* SUB ECX,0x4 */
  r_CF = (uint8_t)(r_ECX < 0x4u);
  r_ECX = (uint32_t)(r_ECX - 0x4u);
  /* JC 0x005507a4 */
  if (r_CF) goto L_5507a4;
  /* AND EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX & 0x3u);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* JMP dword ptr [EAX*0x4 + 0x5507b0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5507b0u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5507c0u: goto L_5507c0; case 0x5507ecu: goto L_5507ec; case 0x550810u: goto L_550810; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_5507a4: ; /* JMP dword ptr [ECX*0x4 + 0x5508a8] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x5508a8u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5508a8u: goto L_5508a8; case 0x5508b0u: goto L_5508b0; case 0x5508bcu: goto L_5508bc; case 0x5508d0u: goto L_5508d0; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_5507ac: ; /* JMP dword ptr [ECX*0x4 + 0x55082c] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x55082cu + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x55088fu: goto L_55088f; case 0x55087cu: goto L_55087c; case 0x550874u: goto L_550874; case 0x55086cu: goto L_55086c; case 0x550864u: goto L_550864; case 0x55085cu: goto L_55085c; case 0x550854u: goto L_550854; case 0x55084cu: goto L_55084c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_5507c0: ; /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV byte ptr [EDI + 0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* ADD ESI,0x3 */
  r_ESI = (uint32_t)(r_ESI + 0x3u);
  /* ADD EDI,0x3 */
  r_EDI = (uint32_t)(r_EDI + 0x3u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x005507ac */
  if (r_CF) goto L_5507ac;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* JMP dword ptr [EDX*0x4 + 0x550898] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550898u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5508a8u: goto L_5508a8; case 0x5508b0u: goto L_5508b0; case 0x5508bcu: goto L_5508bc; case 0x5508d0u: goto L_5508d0; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_5507ec: ; /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV byte ptr [EDI + 0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* ADD ESI,0x2 */
  r_ESI = (uint32_t)(r_ESI + 0x2u);
  /* ADD EDI,0x2 */
  r_EDI = (uint32_t)(r_EDI + 0x2u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x005507ac */
  if (r_CF) goto L_5507ac;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* JMP dword ptr [EDX*0x4 + 0x550898] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550898u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5508a8u: goto L_5508a8; case 0x5508b0u: goto L_5508b0; case 0x5508bcu: goto L_5508bc; case 0x5508d0u: goto L_5508d0; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550810: ; /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x005507ac */
  if (r_CF) goto L_5507ac;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* JMP dword ptr [EDX*0x4 + 0x550898] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550898u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5508a8u: goto L_5508a8; case 0x5508b0u: goto L_5508b0; case 0x5508bcu: goto L_5508bc; case 0x5508d0u: goto L_5508d0; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_55084c: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c] */
  u7100_4 = (uint32_t)(0xffffffe4u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX */
  u7100_4 = (uint32_t)(0xffffffe4u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_550854: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18] */
  u7100_4 = (uint32_t)(0xffffffe8u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX */
  u7100_4 = (uint32_t)(0xffffffe8u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_55085c: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14] */
  u7100_4 = (uint32_t)(0xffffffecu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX */
  u7100_4 = (uint32_t)(0xffffffecu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_550864: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10] */
  u7100_4 = (uint32_t)(0xfffffff0u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX */
  u7100_4 = (uint32_t)(0xfffffff0u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_55086c: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc] */
  u7100_4 = (uint32_t)(0xfffffff4u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX */
  u7100_4 = (uint32_t)(0xfffffff4u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_550874: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8] */
  u7100_4 = (uint32_t)(0xfffffff8u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX */
  u7100_4 = (uint32_t)(0xfffffff8u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_55087c: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* LEA EAX,[ECX*0x4 + 0x0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
L_55088f: ; /* JMP dword ptr [EDX*0x4 + 0x550898] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550898u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x5508a8u: goto L_5508a8; case 0x5508b0u: goto L_5508b0; case 0x5508bcu: goto L_5508bc; case 0x5508d0u: goto L_5508d0; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_5508a8: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5508b0: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5508bc: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5508d0: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EDI, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5508e8: ; /* LEA ESI,[ECX + ESI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* LEA EDI,[ECX + EDI*0x1 + -0x4] */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDI = u7400_4;
  /* TEST EDI,0x3 */
  ua4000_4 = (uint32_t)(r_EDI & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x0055091c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55091c;
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND EDX,0x3 */
  r_EDX = (uint32_t)(r_EDX & 0x3u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x00550910 */
  if (r_CF) goto L_550910;
  /* STD */
  r_DF = 0x1u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* CLD */
  /* JMP dword ptr [EDX*0x4 + 0x550a30] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550a30u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a40u: goto L_550a40; case 0x550a48u: goto L_550a48; case 0x550a58u: goto L_550a58; case 0x550a6cu: goto L_550a6c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550910: ; /* NEG ECX */
  r_ECX = (uint32_t)(-r_ECX);
  /* JMP dword ptr [ECX*0x4 + 0x5509e0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x5509e0u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a27u: goto L_550a27; case 0x550a14u: goto L_550a14; case 0x550a0cu: goto L_550a0c; case 0x550a04u: goto L_550a04; case 0x5509fcu: goto L_5509fc; case 0x5509f4u: goto L_5509f4; case 0x5509ecu: goto L_5509ec; case 0x5509e4u: goto L_5509e4; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_55091c: ; /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* MOV EDX,0x3 */
  r_EDX = 0x3u;
  /* CMP ECX,0x4 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x4u);
  /* JC 0x00550934 */
  if (r_CF) goto L_550934;
  /* AND EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX & 0x3u);
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* JMP dword ptr [EAX*0x4 + 0x550938] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x550938u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550948u: goto L_550948; case 0x550968u: goto L_550968; case 0x550990u: goto L_550990; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550934: ; /* JMP dword ptr [ECX*0x4 + 0x550a30] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x550a30u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a40u: goto L_550a40; case 0x550a48u: goto L_550a48; case 0x550a58u: goto L_550a58; case 0x550a6cu: goto L_550a6c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550948: ; /* MOV AL,byte ptr [ESI + 0x3] */
  u6600_4 = (uint32_t)(r_ESI + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV byte ptr [EDI + 0x3],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* DEC ESI */
  r_ESI = (uint32_t)(r_ESI - 0x1u);
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x00550910 */
  if (r_CF) goto L_550910;
  /* STD */
  r_DF = 0x1u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* CLD */
  /* JMP dword ptr [EDX*0x4 + 0x550a30] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550a30u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a40u: goto L_550a40; case 0x550a48u: goto L_550a48; case 0x550a58u: goto L_550a58; case 0x550a6cu: goto L_550a6c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550968: ; /* MOV AL,byte ptr [ESI + 0x3] */
  u6600_4 = (uint32_t)(r_ESI + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV byte ptr [EDI + 0x3],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV byte ptr [EDI + 0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* SUB ESI,0x2 */
  r_ESI = (uint32_t)(r_ESI - 0x2u);
  /* SUB EDI,0x2 */
  r_EDI = (uint32_t)(r_EDI - 0x2u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x00550910 */
  if (r_CF) goto L_550910;
  /* STD */
  r_DF = 0x1u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* CLD */
  /* JMP dword ptr [EDX*0x4 + 0x550a30] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550a30u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a40u: goto L_550a40; case 0x550a48u: goto L_550a48; case 0x550a58u: goto L_550a58; case 0x550a6cu: goto L_550a6c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550990: ; /* MOV AL,byte ptr [ESI + 0x3] */
  u6600_4 = (uint32_t)(r_ESI + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* AND EDX,ECX */
  r_EDX = (uint32_t)(r_EDX & r_ECX);
  /* MOV byte ptr [EDI + 0x3],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR ECX,0x2 */
  ua1b00_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* MOV byte ptr [EDI + 0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* SUB ESI,0x3 */
  r_ESI = (uint32_t)(r_ESI - 0x3u);
  /* SUB EDI,0x3 */
  r_EDI = (uint32_t)(r_EDI - 0x3u);
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x8u);
  /* JC 0x00550910 */
  if (r_CF) goto L_550910;
  /* STD */
  r_DF = 0x1u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* CLD */
  /* JMP dword ptr [EDX*0x4 + 0x550a30] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550a30u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a40u: goto L_550a40; case 0x550a48u: goto L_550a48; case 0x550a58u: goto L_550a58; case 0x550a6cu: goto L_550a6c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_5509e4: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c] */
  u7100_4 = (uint32_t)(0x1cu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX */
  u7100_4 = (uint32_t)(0x1cu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_5509ec: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18] */
  u7100_4 = (uint32_t)(0x18u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX */
  u7100_4 = (uint32_t)(0x18u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_5509f4: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14] */
  u7100_4 = (uint32_t)(0x14u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX */
  u7100_4 = (uint32_t)(0x14u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_5509fc: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10] */
  u7100_4 = (uint32_t)(0x10u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX */
  u7100_4 = (uint32_t)(0x10u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_550a04: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc] */
  u7100_4 = (uint32_t)(0xcu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX */
  u7100_4 = (uint32_t)(0xcu + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_550a0c: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX */
  u7100_4 = (uint32_t)(0x8u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
L_550a14: ; /* MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* LEA EAX,[ECX*0x4 + 0x0] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x0u + u6d00_4);
  r_EAX = u6f00_4;
  /* ADD ESI,EAX */
  r_ESI = (uint32_t)(r_ESI + r_EAX);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
L_550a27: ; /* JMP dword ptr [EDX*0x4 + 0x550a30] */
  u6d00_4 = (uint32_t)(r_EDX * 0x4u);
  u6f00_4 = (uint32_t)(0x550a30u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  { uint32_t t_ = u17200_4; switch (t_) { case 0x550a40u: goto L_550a40; case 0x550a48u: goto L_550a48; case 0x550a58u: goto L_550a58; case 0x550a6cu: goto L_550a6c; default: cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
L_550a40: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550a48: ; /* MOV AL,byte ptr [ESI + 0x3] */
  u6600_4 = (uint32_t)(r_ESI + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x3],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550a58: ; /* MOV AL,byte ptr [ESI + 0x3] */
  u6600_4 = (uint32_t)(r_ESI + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x3],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550a6c: ; /* MOV AL,byte ptr [ESI + 0x3] */
  u6600_4 = (uint32_t)(r_ESI + 0x3u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x3],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x3u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x2] */
  u6600_4 = (uint32_t)(r_ESI + 0x2u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x2],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EDI + 0x1],AL */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_EDI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550a85(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint16_t ua3800_2 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550a85u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST AL,0x83 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x83u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00550b5c */
  if (r_ZF) goto L_550b5c;
  /* TEST AL,0x40 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x40u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x00550b5c */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550b5c;
  /* TEST AL,0x2 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x2u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00550aab */
  if (r_ZF) goto L_550aab;
  /* OR AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x20u)) << 0));
  /* MOV dword ptr [ESI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00550b5c */
  goto L_550b5c;
L_550aab: ; /* OR AL,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x1u)) << 0));
  /* TEST AX,0x10c */
  ua3800_2 = (uint16_t)(((uint16_t)r_EAX) & 0x10cu);
  r_ZF = (uint8_t)(ua3800_2 == 0x0u);
  /* MOV dword ptr [ESI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00550abf */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550abf;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00557a00 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550abcu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_557a00(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x00550ac4 */
  goto L_550ac4;
L_550abf: ; /* MOV EAX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
L_550ac4: ; /* PUSH dword ptr [ESI + 0x18] */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550b61 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550ad2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550b61(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00550b4b */
  if (r_ZF) goto L_550b4b;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00550b4b */
  if (r_ZF) goto L_550b4b;
  /* MOV EDX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* TEST DL,0x82 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EDX) & 0x82u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00550b20 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550b20;
  /* MOV ECX,dword ptr [ESI + 0x10] */
  u6600_4 = (uint32_t)(r_ESI + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP ECX,-0x1 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00550b09 */
  if (r_ZF) goto L_550b09;
  /* MOV EDI,ECX */
  r_EDI = r_ECX;
  /* SAR EDI,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EDI = SAR32(r_EDI, u99400_4);
  /* AND ECX,0x1f */
  r_ECX = (uint32_t)(r_ECX & 0x1fu);
  /* MOV EDI,dword ptr [EDI*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EDI = u17200_4;
  /* LEA ECX,[ECX + ECX*0x8] */
  u6a00_4 = (uint32_t)(r_ECX * 0x8u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA EDI,[EDI + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EDI = u6c00_4;
  /* JMP 0x00550b0e */
  goto L_550b0e;
L_550b09: ; /* MOV EDI,0x5a9f50 */
  r_EDI = 0x5a9f50u;
L_550b0e: ; /* MOV CL,byte ptr [EDI + 0x4] */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* AND CL,0x82 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) & 0x82u)) << 0));
  /* CMP CL,0x82 */
  u60f00_1 = ((uint8_t)r_ECX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x82u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00550b20 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550b20;
  /* OR DH,0x20 */
  r_EDX = (uint32_t)((r_EDX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EDX >> 8)) | 0x20u)) << 8));
  /* MOV dword ptr [ESI + 0xc],EDX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_550b20: ; /* CMP dword ptr [ESI + 0x18],0x200 */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  u17200_4 = M32(u6600_4);
  u61500_4 = u17200_4;
  u61700_4 = (uint32_t)(u61500_4 - 0x200u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JNZ 0x00550b3d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550b3d;
  /* MOV ECX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST CL,0x8 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x8u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00550b3d */
  if (r_ZF) goto L_550b3d;
  /* TEST CH,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_ECX >> 8)) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00550b3d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550b3d;
  /* MOV dword ptr [ESI + 0x18],0x1000 */
  u6600_4 = (uint32_t)(r_ESI + 0x18u);
  ua300_4 = 0x1000u;
  W32(u6600_4, ua300_4);
L_550b3d: ; /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOVZX EAX,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)u17000_1;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* MOV dword ptr [ESI],ECX */
  ua300_4 = r_ECX;
  W32(r_ESI, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_550b4b: ; /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* AND EAX,0x10 */
  r_EAX = (uint32_t)(r_EAX & 0x10u);
  /* ADD EAX,0x10 */
  r_EAX = (uint32_t)(r_EAX + 0x10u);
  /* OR dword ptr [ESI + 0xc],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EAX);
  W32(u6600_4, ua300_4);
  /* AND dword ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
L_550b5c: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550b61(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x550b61u);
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
  /* JNC 0x00550bae */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_550bae;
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
  /* JZ 0x00550bae */
  if (r_ZF) goto L_550bae;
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
  W32(r_ESP, 0x550b90u);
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
  /* CALL 0x00550bc6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550b9eu);
  { cpu->ESP = r_ESP; f_550bc6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550ba6u);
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
L_550bae: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550bb3u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550bbeu);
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

void f_550bc6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550bc6u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0xc */
  r_ESP = (uint32_t)(r_ESP - 0xcu);
  /* AND dword ptr [EBP + -0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBP + 0x10],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* JZ 0x00550d98 */
  if (r_ZF) goto L_550d98;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND EAX,0x1f */
  r_EAX = (uint32_t)(r_EAX & 0x1fu);
  /* SAR ECX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SAR32(r_ECX, u99400_4);
  /* LEA ESI,[EAX + EAX*0x8] */
  u6a00_4 = (uint32_t)(r_EAX * 0x8u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV EAX,dword ptr [ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* LEA EDI,[ECX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_ECX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  r_EDI = u6f00_4;
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* ADD EAX,ESI */
  r_EAX = (uint32_t)(r_EAX + r_ESI);
  /* MOV CL,byte ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00550d98 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550d98;
  /* TEST CL,0x48 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x48u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00550c31 */
  if (r_ZF) goto L_550c31;
  /* MOV AL,byte ptr [EAX + 0x5] */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0xa */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xau);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00550c31 */
  if (r_ZF) goto L_550c31;
  /* DEC dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EBX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EBX, ua100_1);
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* LEA EDX,[EBX + 0x1] */
  u6600_4 = (uint32_t)(r_EBX + 0x1u);
  r_EDX = u6600_4;
  /* MOV dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EAX + ESI*0x1 + 0x5],0xa */
  u7100_4 = (uint32_t)(0x5u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = 0xau;
  W8(u7400_4, ua100_1);
L_550c31: ; /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f65c] */
  u5ef00_4 = M32(0x61f65cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550c46u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00550c83 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550c83;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550c50u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* PUSH 0x5 */
  u84b00_4 = 0x5u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* CMP EAX,ESI */
  u62d00_4 = r_ESI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00550c6b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550c6b;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550c5cu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550c67u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],ESI */
  ua300_4 = r_ESI;
  W32(r_EAX, ua300_4);
  /* JMP 0x00550c7b */
  goto L_550c7b;
L_550c6b: ; /* CMP EAX,0x6d */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00550d98 */
  if (r_ZF) goto L_550d98;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551bc0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550c7au);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551bc0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_550c7b: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00550d9a */
  goto L_550d9a;
L_550c83: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* ADD dword ptr [EBP + -0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + r_EDX);
  W32(u6600_4, ua300_4);
  /* LEA ECX,[EAX + ESI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* MOV AL,byte ptr [EAX + ESI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0x80 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x80u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00550d93 */
  if (r_ZF) goto L_550d93;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00550ca8 */
  if (r_ZF) goto L_550ca8;
  /* CMP byte ptr [EBX],0xa */
  u17000_1 = M8(r_EBX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xau);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00550ca8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550ca8;
  /* OR AL,0x4 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x4u)) << 0));
  /* JMP 0x00550caa */
  goto L_550caa;
L_550ca8: ; /* AND AL,0xfb */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfbu)) << 0));
L_550caa: ; /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
  /* MOV EAX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBP + 0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* MOV dword ptr [EBP + -0x8],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JNC 0x00550d8d */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_550d8d;
L_550cc2: ; /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV AL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x1a */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x1au);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00550d7d */
  if (r_ZF) goto L_550d7d;
  /* CMP AL,0xd */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xdu);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00550cde */
  if (r_ZF) goto L_550cde;
  /* MOV byte ptr [EBX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_EBX, ua100_1);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* INC dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* JMP 0x00550d6f */
  goto L_550d6f;
L_550cde: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* CMP dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_ECX);
  /* JNC 0x00550cfc */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_550cfc;
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX],0xa */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xau);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00550cf3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550cf3;
  /* ADD dword ptr [EBP + 0x10],0x2 */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x2u);
  W32(u6600_4, ua300_4);
  /* JMP 0x00550d51 */
  goto L_550d51;
L_550cf3: ; /* MOV byte ptr [EBX],0xd */
  ua100_1 = 0xdu;
  W8(r_EBX, ua100_1);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* MOV dword ptr [EBP + 0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x00550d6f */
  goto L_550d6f;
L_550cfc: ; /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x1] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  r_EAX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EAX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f65c] */
  u5ef00_4 = M32(0x61f65cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550d16u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00550d24 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550d24;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550d20u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00550d6b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550d6b;
L_550d24: ; /* CMP dword ptr [EBP + -0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00550d6b */
  if (r_ZF) goto L_550d6b;
  /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* TEST byte ptr [EAX + ESI*0x1 + 0x4],0x48 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x48u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00550d46 */
  if (r_ZF) goto L_550d46;
  /* MOV AL,byte ptr [EBP + -0x1] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0xa */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0xau);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00550d51 */
  if (r_ZF) goto L_550d51;
  /* MOV byte ptr [EBX],0xd */
  ua100_1 = 0xdu;
  W8(r_EBX, ua100_1);
  /* MOV ECX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_ECX = u17200_4;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* MOV byte ptr [ECX + ESI*0x1 + 0x5],AL */
  u7100_4 = (uint32_t)(0x5u + r_ECX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u7400_4, ua100_1);
  /* JMP 0x00550d6f */
  goto L_550d6f;
L_550d46: ; /* CMP EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EBX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00550d56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550d56;
  /* CMP byte ptr [EBP + -0x1],0xa */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xau);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00550d56 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550d56;
L_550d51: ; /* MOV byte ptr [EBX],0xa */
  ua100_1 = 0xau;
  W8(r_EBX, ua100_1);
  /* JMP 0x00550d6e */
  goto L_550d6e;
L_550d56: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055798d */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550d62u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55798d(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP byte ptr [EBP + -0x1],0xa */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffffu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0xau);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00550d6f */
  if (r_ZF) goto L_550d6f;
L_550d6b: ; /* MOV byte ptr [EBX],0xd */
  ua100_1 = 0xdu;
  W8(r_EBX, ua100_1);
L_550d6e: ; /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_550d6f: ; /* MOV ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP dword ptr [EBP + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  r_CF = (uint8_t)(u62400_4 < r_ECX);
  /* JC 0x00550cc2 */
  if (r_CF) goto L_550cc2;
  /* JMP 0x00550d8d */
  goto L_550d8d;
L_550d7d: ; /* MOV EAX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EAX = u17200_4;
  /* LEA ESI,[EAX + ESI*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0x40 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x40u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x00550d8d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550d8d;
  /* OR AL,0x2 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | 0x2u)) << 0));
  /* MOV byte ptr [ESI],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ESI, ua100_1);
L_550d8d: ; /* SUB EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = (uint32_t)(r_EBX - u17200_4);
  /* MOV dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_550d93: ; /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* JMP 0x00550d9a */
  goto L_550d9a;
L_550d98: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_550d9a: ; /* POP EDI */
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

void f_550d9f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x550d9fu);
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
  /* JNC 0x00550de4 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_550de4;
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
  /* JZ 0x00550de4 */
  if (r_ZF) goto L_550de4;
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
  W32(r_ESP, 0x550dceu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558b78(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00550dfc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550dd4u);
  { cpu->ESP = r_ESP; f_550dfc(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558bd7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550ddcu);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558bd7(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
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
L_550de4: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550de9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x9 */
  ua300_4 = 0x9u;
  W32(r_EAX, ua300_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550df4u);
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

void f_550dfc(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550dfcu);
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
  W32(r_ESP, 0x550e08u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00550e4a */
  if (r_ZF) goto L_550e4a;
  /* CMP ESI,0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00550e18 */
  if (r_ZF) goto L_550e18;
  /* CMP ESI,0x2 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00550e2e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550e2e;
L_550e18: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00558a8f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e1fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL 0x00558a8f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e28u);
  { cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00550e4a */
  if (r_ZF) goto L_550e4a;
L_550e2e: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558a8f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e34u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_558a8f(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f610] */
  u5ef00_4 = M32(0x61f610u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e3cu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00550e4a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550e4a;
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e46u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* JMP 0x00550e4c */
  goto L_550e4c;
L_550e4a: ; /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_550e4c: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558a10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e52u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_558a10(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* AND ESI,0x1f */
  r_ESI = (uint32_t)(r_ESI & 0x1fu);
  /* SAR EAX,0x5 */
  u99400_4 = (uint32_t)(0x5u & 0x1fu);
  r_EAX = SAR32(r_EAX, u99400_4);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EAX,dword ptr [EAX*0x4 + 0x61d900] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x61d900u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_EAX = u17200_4;
  /* LEA ECX,[ESI + ESI*0x8] */
  u6a00_4 = (uint32_t)(r_ESI * 0x8u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* AND byte ptr [EAX + ECX*0x4 + 0x4],0x0 */
  u7100_4 = (uint32_t)(0x4u + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u7400_4, ua100_1);
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00550e7a */
  if (r_ZF) goto L_550e7a;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551bc0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e74u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551bc0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00550e7c */
  goto L_550e7c;
L_550e7a: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_550e7c: ; /* POP EDI */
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

void f_550e7f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0;
  PROF_ENTER(0x550e7fu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ESI + 0xc] */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST AL,0x83 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x83u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00550ea8 */
  if (r_ZF) goto L_550ea8;
  /* TEST AL,0x8 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x8u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00550ea8 */
  if (r_ZF) goto L_550ea8;
  /* PUSH dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550e97u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND word ptr [ESI + 0xc],0xfbf7 */
  u6600_4 = (uint32_t)(r_ESI + 0xcu);
  ua200_2 = M16(u6600_4);
  ua200_2 = (uint16_t)(ua200_2 & 0xfbf7u);
  W16(u6600_4, ua200_2);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV dword ptr [ESI + 0x8],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x4],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_550ea8: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_550eaa(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x550eaau);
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
  /* MOV ESI,dword ptr [0x0061d4f0] */
  r_ESI = M32(0x61d4f0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* MOV dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV AL,byte ptr [EDI] */
  u17000_1 = M8(r_EDI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x61 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x61u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00550ee3 */
  if (r_ZF) goto L_550ee3;
  /* CMP AL,0x72 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x72u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00550edc */
  if (r_ZF) goto L_550edc;
  /* CMP AL,0x77 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x77u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00550ff7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550ff7;
  /* MOV ECX,0x301 */
  r_ECX = 0x301u;
  /* JMP 0x00550ee8 */
  goto L_550ee8;
L_550edc: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* OR ESI,0x1 */
  r_ESI = (uint32_t)(r_ESI | 0x1u);
  /* JMP 0x00550eeb */
  goto L_550eeb;
L_550ee3: ; /* MOV ECX,0x109 */
  r_ECX = 0x109u;
L_550ee8: ; /* OR ESI,0x2 */
  r_ESI = (uint32_t)(r_ESI | 0x2u);
L_550eeb: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_550eee: ; /* MOV AL,byte ptr [EDI + 0x1] */
  u6600_4 = (uint32_t)(r_EDI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* CMP AL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x00550fdd */
  if (r_ZF) goto L_550fdd;
  /* CMP EDX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00550fdd */
  if (r_ZF) goto L_550fdd;
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* CMP EAX,0x54 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x54u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x54u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JG 0x00550f7c */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_550f7c;
  /* JZ 0x00550f6c */
  if (r_ZF) goto L_550f6c;
  /* SUB EAX,0x2b */
  r_EAX = (uint32_t)(r_EAX - 0x2bu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00550f56 */
  if (r_ZF) goto L_550f56;
  /* SUB EAX,0x19 */
  r_EAX = (uint32_t)(r_EAX - 0x19u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00550f4c */
  if (r_ZF) goto L_550f4c;
  /* SUB EAX,0xe */
  r_EAX = (uint32_t)(r_EAX - 0xeu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00550f37 */
  if (r_ZF) goto L_550f37;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* CMP dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* OR ECX,0x20 */
  r_ECX = (uint32_t)(r_ECX | 0x20u);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550f37: ; /* CMP dword ptr [EBP + -0x4],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* MOV dword ptr [EBP + -0x4],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* OR ECX,0x10 */
  r_ECX = (uint32_t)(r_ECX | 0x10u);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550f4c: ; /* TEST CL,0x40 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* OR ECX,0x40 */
  r_ECX = (uint32_t)(r_ECX | 0x40u);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550f56: ; /* TEST CL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* AND ECX,0xfffffffe */
  r_ECX = (uint32_t)(r_ECX & 0xfffffffeu);
  /* AND ESI,0xfffffffc */
  r_ESI = (uint32_t)(r_ESI & 0xfffffffcu);
  /* OR ECX,0x2 */
  r_ECX = (uint32_t)(r_ECX | 0x2u);
  /* OR ESI,0x80 */
  r_ESI = (uint32_t)(r_ESI | 0x80u);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550f6c: ; /* MOV EAX,0x1000 */
  r_EAX = 0x1000u;
  /* TEST EAX,ECX */
  ua4600_4 = (uint32_t)(r_EAX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* OR ECX,EAX */
  r_ECX = (uint32_t)(r_ECX | r_EAX);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550f7c: ; /* SUB EAX,0x62 */
  r_EAX = (uint32_t)(r_EAX - 0x62u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00550fc9 */
  if (r_ZF) goto L_550fc9;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00550fb2 */
  if (r_ZF) goto L_550fb2;
  /* SUB EAX,0xb */
  r_EAX = (uint32_t)(r_EAX - 0xbu);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x00550f9b */
  if (r_ZF) goto L_550f9b;
  /* SUB EAX,0x6 */
  r_EAX = (uint32_t)(r_EAX - 0x6u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* TEST CH,0xc0 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_ECX >> 8)) & 0xc0u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* OR CH,0x40 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) | 0x40u)) << 8));
  /* JMP 0x00550eee */
  goto L_550eee;
L_550f9b: ; /* CMP dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* MOV dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* AND ESI,0xffffbfff */
  r_ESI = (uint32_t)(r_ESI & 0xffffbfffu);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550fb2: ; /* CMP dword ptr [EBP + -0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00550fce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_550fce;
  /* MOV dword ptr [EBP + -0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* OR ESI,0x4000 */
  r_ESI = (uint32_t)(r_ESI | 0x4000u);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550fc9: ; /* TEST CH,0xc0 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_ECX >> 8)) & 0xc0u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00550fd5 */
  if (r_ZF) goto L_550fd5;
L_550fce: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* JMP 0x00550eee */
  goto L_550eee;
L_550fd5: ; /* OR CH,0x80 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_ECX >> 8)) | 0x80u)) << 8));
  /* JMP 0x00550eee */
  goto L_550eee;
L_550fdd: ; /* PUSH 0x1a4 */
  u84f00_4 = 0x1a4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00558ca3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x550feeu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_558ca3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
  /* CMP ECX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_ECX, u62d00_4);
  u62f00_4 = (uint32_t)(r_ECX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00550ffb */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_550ffb;
L_550ff7: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x00551015 */
  goto L_551015;
L_550ffb: ; /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* INC dword ptr [0x0061d2ec] */
  W32(0x61d2ecu, (uint32_t)(M32(0x61d2ecu) + 0x1u));
  /* MOV dword ptr [EAX + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX],EBX */
  ua300_4 = r_EBX;
  W32(r_EAX, ua300_4);
  /* MOV dword ptr [EAX + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_EAX + 0x1cu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX + 0x10],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_551015: ; /* POP EDI */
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

void f_55101a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0;
  PROF_ENTER(0x55101au);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551028u);
  { cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* CMP dword ptr [0x0061ed80],EBX */
  u62400_4 = M32(0x61ed80u);
  r_OF = SBORROW32(u62400_4, r_EBX);
  u62600_4 = (uint32_t)(u62400_4 - r_EBX);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JLE 0x005510d4 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_5510d4;
L_551037: ; /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV EAX,dword ptr [EAX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055107a */
  if (r_ZF) goto L_55107a;
  /* TEST byte ptr [EAX + 0xc],0x83 */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x83u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x0055106a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55106a;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055037f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551050u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_55037f(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [0x0061da40] */
  r_ECX = M32(0x61da40u);
  /* MOV EAX,dword ptr [ECX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* TEST byte ptr [EAX + 0xc],0x83 */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x83u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00551075 */
  if (r_ZF) goto L_551075;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005503d1 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551068u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5503d1(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55106a: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP ESI,dword ptr [0x0061ed80] */
  u63000_4 = M32(0x61ed80u);
  r_OF = SBORROW32(r_ESI, u63000_4);
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_SF = (uint8_t)((int32_t)u63200_4 < (int32_t)0x0u);
  /* JL 0x00551037 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_551037;
  /* JMP 0x005510d4 */
  goto L_5510d4;
L_551075: ; /* MOV EDI,dword ptr [ECX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDI = u17200_4;
  /* JMP 0x005510be */
  goto L_5510be;
L_55107a: ; /* PUSH 0x38 */
  u84b00_4 = 0x38u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SHL ESI,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551084u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,dword ptr [0x0061da40] */
  r_ECX = M32(0x61da40u);
  /* MOV dword ptr [ESI + ECX*0x1],EAX */
  u6a00_4 = (uint32_t)(r_ECX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  ua300_4 = r_EAX;
  W32(u6c00_4, ua300_4);
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV EAX,dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005510d4 */
  if (r_ZF) goto L_5510d4;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f660] */
  u5ef00_4 = M32(0x61f660u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5510a4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV EAX,dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* ADD EAX,0x20 */
  r_EAX = (uint32_t)(r_EAX + 0x20u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5510b6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061da40] */
  r_EAX = M32(0x61da40u);
  /* MOV EDI,dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDI = u17200_4;
L_5510be: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005510d4 */
  if (r_ZF) goto L_5510d4;
  /* OR dword ptr [EDI + 0x10],0xffffffff */
  u6600_4 = (uint32_t)(r_EDI + 0x10u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EDI],EBX */
  ua300_4 = r_EBX;
  W32(r_EDI, ua300_4);
  /* MOV dword ptr [EDI + 0x1c],EBX */
  u6600_4 = (uint32_t)(r_EDI + 0x1cu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
L_5510d4: ; /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5510dbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551aa3(cpu); r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551300(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint8_t u8ea00_1 = 0; uint8_t u8ec00_1 = 0; uint8_t u9a100_1 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua6500_4 = 0; uint32_t ua6600_4 = 0; double ub9800_10 = 0; uint16_t ub9d00_2 = 0; uint16_t ub9e00_2 = 0; uint16_t ub9f00_2 = 0; uint16_t uba000_2 = 0; uint16_t uba100_2 = 0; uint16_t uba200_2 = 0; uint16_t uba300_2 = 0; uint16_t uba400_2 = 0; uint16_t uba500_2 = 0; uint16_t uba600_2 = 0;
  PROF_ENTER(0x551300u);
  /* CMP byte ptr [EDX + 0xe],0x5 */
  u6600_4 = (uint32_t)(r_EDX + 0xeu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x5u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00551317 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551317;
  /* MOV BX,word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  u17100_2 = M16(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* OR BH,0x2 */
  r_EBX = (uint32_t)((r_EBX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EBX >> 8)) | 0x2u)) << 8));
  /* AND BH,0xfe */
  r_EBX = (uint32_t)((r_EBX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EBX >> 8)) & 0xfeu)) << 8));
  /* MOV BL,0x3f */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x3fu) << 0));
  /* JMP 0x0055131b */
  goto L_55131b;
L_551317: ; /* MOV BX,0x133f */
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(0x133fu) << 0));
L_55131b: ; /* MOV word ptr [EBP + 0xffffff5e],BX */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5eu);
  ua200_2 = ((uint16_t)r_EBX);
  W16(u6800_4, ua200_2);
  /* FLDCW word ptr [EBP + 0xffffff5e] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5eu);
  ua200_2 = M16(u6800_4);
  r_FPUControlWord = ua200_2;
  /* MOV EBX,0x5a9c8c */
  r_EBX = 0x5a9c8cu;
  /* FXAM */
  ub9800_10 = ((double)(int32_t)0x0u);
  r_C0 = (uint8_t)isnan(r_ST0);
  r_C1 = (uint8_t)(r_ST0 < ub9800_10);
  r_C2 = (uint8_t)(r_ST0 != ub9800_10);
  r_C3 = (uint8_t)(r_ST0 == ub9800_10);
  ub9d00_2 = (uint16_t)r_C0;
  ub9e00_2 = SHL16(ub9d00_2, 0x8u);
  ub9f00_2 = (uint16_t)r_C1;
  uba000_2 = SHL16(ub9f00_2, 0x9u);
  uba100_2 = (uint16_t)(ub9e00_2 | uba000_2);
  uba200_2 = (uint16_t)r_C2;
  uba300_2 = SHL16(uba200_2, 0xau);
  uba400_2 = (uint16_t)(uba100_2 | uba300_2);
  uba500_2 = (uint16_t)r_C3;
  uba600_2 = SHL16(uba500_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(uba400_2 | uba600_2);
  /* MOV dword ptr [EBP + 0xffffff6c],EDX */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* FSTSW word ptr [EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  ua200_2 = r_FPUStatusWord;
  W16(u6800_4, ua200_2);
  /* MOV byte ptr [EBP + 0xffffff70],0x0 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* WAIT */
  /* MOV CL,byte ptr [EBP + 0xffffff61] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff61u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHL CL,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_ECX), 0x1u)) << 0));
  /* SAR CL,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SAR8(((uint8_t)r_ECX), 0x1u)) << 0));
  /* ROL CL,0x1 */
  r_CF = (uint8_t)((int8_t)((uint8_t)r_ECX) < (int8_t)0x0u);
  u8ea00_1 = SHL8(((uint8_t)r_ECX), 0x1u);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(u8ea00_1 | r_CF)) << 0));
  /* MOV AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_ECX)) << 0));
  /* AND AL,0xf */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfu)) << 0));
  /* XLAT EBX */
  ua6600_4 = (uint32_t)((uint8_t)r_EAX);
  ua6500_4 = (uint32_t)(r_EBX + ua6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(ua6500_4)) << 0));
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* AND ECX,0x404 */
  r_ECX = (uint32_t)(r_ECX & 0x404u);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* ADD EBX,EAX */
  r_EBX = (uint32_t)(r_EBX + r_EAX);
  /* ADD EBX,0x10 */
  r_EBX = (uint32_t)(r_EBX + 0x10u);
  /* JMP dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  { uint32_t t_ = u17200_4; switch (t_) {  default: cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->FPUControlWord = r_FPUControlWord; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
}

void f_551367(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint8_t u8ea00_1 = 0; uint8_t u8ec00_1 = 0; uint8_t u9a100_1 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua6500_4 = 0; uint32_t ua6600_4 = 0; double ub9800_10 = 0; uint16_t ub9d00_2 = 0; uint16_t ub9e00_2 = 0; uint16_t ub9f00_2 = 0; uint16_t uba000_2 = 0; uint16_t uba100_2 = 0; uint16_t uba200_2 = 0; uint16_t uba300_2 = 0; uint16_t uba400_2 = 0; uint16_t uba500_2 = 0; uint16_t uba600_2 = 0; double uba900_10 = 0;
  PROF_ENTER(0x551367u);
  /* CMP byte ptr [EDX + 0xe],0x5 */
  u6600_4 = (uint32_t)(r_EDX + 0xeu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x5u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055137e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55137e;
  /* MOV BX,word ptr [EBP + 0xffffff5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5cu);
  u17100_2 = M16(u6800_4);
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* OR BH,0x2 */
  r_EBX = (uint32_t)((r_EBX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EBX >> 8)) | 0x2u)) << 8));
  /* AND BH,0xfe */
  r_EBX = (uint32_t)((r_EBX & 0xffff00ffu) | ((uint32_t)((uint8_t)(((uint8_t)(r_EBX >> 8)) & 0xfeu)) << 8));
  /* MOV BL,0x3f */
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(0x3fu) << 0));
  /* JMP 0x00551382 */
  goto L_551382;
L_55137e: ; /* MOV BX,0x133f */
  r_EBX = (uint32_t)((r_EBX & 0xffff0000u) | ((uint32_t)(0x133fu) << 0));
L_551382: ; /* MOV word ptr [EBP + 0xffffff5e],BX */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5eu);
  ua200_2 = ((uint16_t)r_EBX);
  W16(u6800_4, ua200_2);
  /* FLDCW word ptr [EBP + 0xffffff5e] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff5eu);
  ua200_2 = M16(u6800_4);
  r_FPUControlWord = ua200_2;
  /* MOV EBX,0x5a9c8c */
  r_EBX = 0x5a9c8cu;
  /* FXAM */
  ub9800_10 = ((double)(int32_t)0x0u);
  r_C0 = (uint8_t)isnan(r_ST0);
  r_C1 = (uint8_t)(r_ST0 < ub9800_10);
  r_C2 = (uint8_t)(r_ST0 != ub9800_10);
  r_C3 = (uint8_t)(r_ST0 == ub9800_10);
  ub9d00_2 = (uint16_t)r_C0;
  ub9e00_2 = SHL16(ub9d00_2, 0x8u);
  ub9f00_2 = (uint16_t)r_C1;
  uba000_2 = SHL16(ub9f00_2, 0x9u);
  uba100_2 = (uint16_t)(ub9e00_2 | uba000_2);
  uba200_2 = (uint16_t)r_C2;
  uba300_2 = SHL16(uba200_2, 0xau);
  uba400_2 = (uint16_t)(uba100_2 | uba300_2);
  uba500_2 = (uint16_t)r_C3;
  uba600_2 = SHL16(uba500_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(uba400_2 | uba600_2);
  /* MOV dword ptr [EBP + 0xffffff6c],EDX */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* FSTSW word ptr [EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  ua200_2 = r_FPUStatusWord;
  W16(u6800_4, ua200_2);
  /* MOV byte ptr [EBP + 0xffffff70],0x0 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x0u;
  W8(u6800_4, ua100_1);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* MOV CL,byte ptr [EBP + 0xffffff61] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff61u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* FXAM */
  ub9800_10 = ((double)(int32_t)0x0u);
  r_C0 = (uint8_t)isnan(r_ST0);
  r_C1 = (uint8_t)(r_ST0 < ub9800_10);
  r_C2 = (uint8_t)(r_ST0 != ub9800_10);
  r_C3 = (uint8_t)(r_ST0 == ub9800_10);
  ub9d00_2 = (uint16_t)r_C0;
  ub9e00_2 = SHL16(ub9d00_2, 0x8u);
  ub9f00_2 = (uint16_t)r_C1;
  uba000_2 = SHL16(ub9f00_2, 0x9u);
  uba100_2 = (uint16_t)(ub9e00_2 | uba000_2);
  uba200_2 = (uint16_t)r_C2;
  uba300_2 = SHL16(uba200_2, 0xau);
  uba400_2 = (uint16_t)(uba100_2 | uba300_2);
  uba500_2 = (uint16_t)r_C3;
  uba600_2 = SHL16(uba500_2, 0xeu);
  r_FPUStatusWord = (uint16_t)(uba400_2 | uba600_2);
  /* FSTSW word ptr [EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  ua200_2 = r_FPUStatusWord;
  W16(u6800_4, ua200_2);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* MOV CH,byte ptr [EBP + 0xffffff61] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff61u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)(u17000_1) << 8));
  /* SHL CH,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)(SHL8(((uint8_t)(r_ECX >> 8)), 0x1u)) << 8));
  /* SAR CH,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)(SAR8(((uint8_t)(r_ECX >> 8)), 0x1u)) << 8));
  /* ROL CH,0x1 */
  r_CF = (uint8_t)((int8_t)((uint8_t)(r_ECX >> 8)) < (int8_t)0x0u);
  u8ea00_1 = SHL8(((uint8_t)(r_ECX >> 8)), 0x1u);
  r_ECX = (uint32_t)((r_ECX & 0xffff00ffu) | ((uint32_t)((uint8_t)(u8ea00_1 | r_CF)) << 8));
  /* MOV AL,CH */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)(r_ECX >> 8))) << 0));
  /* AND AL,0xf */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfu)) << 0));
  /* XLAT EBX */
  ua6600_4 = (uint32_t)((uint8_t)r_EAX);
  ua6500_4 = (uint32_t)(r_EBX + ua6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(ua6500_4)) << 0));
  /* MOV AH,AL */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(((uint8_t)r_EAX)) << 8));
  /* SHL CL,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SHL8(((uint8_t)r_ECX), 0x1u)) << 0));
  /* SAR CL,0x1 */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(SAR8(((uint8_t)r_ECX), 0x1u)) << 0));
  /* ROL CL,0x1 */
  r_CF = (uint8_t)((int8_t)((uint8_t)r_ECX) < (int8_t)0x0u);
  u8ea00_1 = SHL8(((uint8_t)r_ECX), 0x1u);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(u8ea00_1 | r_CF)) << 0));
  /* MOV AL,CL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(((uint8_t)r_ECX)) << 0));
  /* AND AL,0xf */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xfu)) << 0));
  /* XLAT EBX */
  ua6600_4 = (uint32_t)((uint8_t)r_EAX);
  ua6500_4 = (uint32_t)(r_EBX + ua6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(M8(ua6500_4)) << 0));
  /* SHL AH,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(SHL8(((uint8_t)(r_EAX >> 8)), 0x1u)) << 8));
  /* SHL AH,0x1 */
  r_EAX = (uint32_t)((r_EAX & 0xffff00ffu) | ((uint32_t)(SHL8(((uint8_t)(r_EAX >> 8)), 0x1u)) << 8));
  /* OR AL,AH */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) | ((uint8_t)(r_EAX >> 8)))) << 0));
  /* MOVSX EAX,AL */
  r_EAX = (uint32_t)(int32_t)(int8_t)((uint8_t)r_EAX);
  /* AND ECX,0x404 */
  r_ECX = (uint32_t)(r_ECX & 0x404u);
  /* MOV EBX,EDX */
  r_EBX = r_EDX;
  /* ADD EBX,EAX */
  r_EBX = (uint32_t)(r_EBX + r_EAX);
  /* ADD EBX,0x10 */
  r_EBX = (uint32_t)(r_EBX + 0x10u);
  /* JMP dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  { uint32_t t_ = u17200_4; switch (t_) {  default: cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->FPUControlWord = r_FPUControlWord; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; PROF_EXIT(); rt_dispatch(cpu, t_); return; } }
}

void f_551404(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; double ub0900_10 = 0;
  PROF_ENTER(0x551404u);
  /* FSTP ST0 */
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55143d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint8_t ua100_1 = 0; uint8_t ua3c00_1 = 0; double uab00_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x55143du);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FSTP extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  uab00_10 = r_ST0;
  st80(u6800_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u6800_4);
  r_ST0 = uab00_10;
  /* TEST byte ptr [EBP + 0xffffff69],0x40 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff69u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055145d */
  if (r_ZF) goto L_55145d;
  /* MOV byte ptr [EBP + 0xffffff70],0x7 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x7u;
  W8(u6800_4, ua100_1);
  /* JMP 0x00551464 */
  goto L_551464;
L_55145d: ; /* MOV byte ptr [EBP + 0xffffff70],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
L_551464: ; /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_55143f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint8_t ua100_1 = 0; uint8_t ua3c00_1 = 0; double uab00_10 = 0;
  PROF_ENTER(0x55143fu);
  /* FSTP extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  uab00_10 = r_ST0;
  st80(u6800_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u6800_4);
  r_ST0 = uab00_10;
  /* TEST byte ptr [EBP + 0xffffff69],0x40 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff69u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055145d */
  if (r_ZF) goto L_55145d;
  /* MOV byte ptr [EBP + 0xffffff70],0x7 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x7u;
  W8(u6800_4, ua100_1);
  /* JMP 0x00551464 */
  goto L_551464;
L_55145d: ; /* MOV byte ptr [EBP + 0xffffff70],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
L_551464: ; /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_551467(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6800_4 = 0; uint8_t ua100_1 = 0; uint8_t ua3c00_1 = 0; double uab00_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x551467u);
  /* FSTP extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  uab00_10 = r_ST0;
  st80(u6800_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u6800_4);
  r_ST0 = uab00_10;
  /* TEST byte ptr [EBP + 0xffffff69],0x40 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff69u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055149c */
  if (r_ZF) goto L_55149c;
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FSTP extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  uab00_10 = r_ST0;
  st80(u6800_4, uab00_10);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD extended double ptr [EBP + 0xffffff62] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff62u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uab00_10 = ld80(u6800_4);
  r_ST0 = uab00_10;
  /* TEST byte ptr [EBP + 0xffffff69],0x40 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff69u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x40u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x0055149c */
  if (r_ZF) goto L_55149c;
  /* MOV byte ptr [EBP + 0xffffff70],0x7 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x7u;
  W8(u6800_4, ua100_1);
  /* JMP 0x005514a3 */
  goto L_5514a3;
L_55149c: ; /* MOV byte ptr [EBP + 0xffffff70],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
L_5514a3: ; /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5514a6(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint8_t u49800_1 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6800_4 = 0; uint8_t ua100_1 = 0;
  PROF_ENTER(0x5514a6u);
  /* FSTP ST0 */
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
  /* FLD extended double ptr [0x005a9c70] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ld80(0x5a9c70u);
  /* CMP byte ptr [EBP + 0xffffff70],0x0 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  r_OF = SBORROW8(u60f00_1, 0x0u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_SF = (uint8_t)((int8_t)u61100_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JG 0x005514c0 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_5514c0;
  /* MOV byte ptr [EBP + 0xffffff70],0x1 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff70u);
  ua100_1 = 0x1u;
  W8(u6800_4, ua100_1);
L_5514c0: ; /* OR CL,CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) | ((uint8_t)r_ECX))) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5514d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x5514d0u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,-0x20 */
  r_ESP = (uint32_t)(r_ESP + 0xffffffe0u);
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x10],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x1c] */
  u6600_4 = (uint32_t)(r_EBP + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* JMP 0x005514f0 */
  goto L_5514f0;
L_5514f0: ; /* FSTP double ptr [EBP + -0x8] */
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
  /* MOV dword ptr [EBP + -0x1c],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x14],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* LEA ECX,[EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  r_ECX = u6600_4;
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
  /* CALL 0x00558f72 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551510u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_558f72(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* ADD ESP,0xc */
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
  /* CMP word ptr [EBP + 0x8],0x27f */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0x27fu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00551521 */
  if (r_ZF) goto L_551521;
  /* FLDCW word ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua200_2 = M16(u6600_4);
  r_FPUControlWord = ua200_2;
L_551521: ; /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5514e7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x5514e7u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* ADD ESP,-0x20 */
  r_ESP = (uint32_t)(r_ESP + 0xffffffe0u);
  /* MOV dword ptr [EBP + -0x20],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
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
  /* MOV dword ptr [EBP + -0x1c],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBP + -0x18],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x14],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* LEA ECX,[EBP + -0x20] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe0u);
  r_ECX = u6600_4;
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
  /* CALL 0x00558f72 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551510u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_558f72(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* ADD ESP,0xc */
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
  /* CMP word ptr [EBP + 0x8],0x27f */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0x27fu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x00551521 */
  if (r_ZF) goto L_551521;
  /* FLDCW word ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua200_2 = M16(u6600_4);
  r_FPUControlWord = ua200_2;
L_551521: ; /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_551530(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; double uaf400_10 = 0; double uaf700_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x551530u);
  /* FLD ST0 */
  uaf400_10 = r_ST0;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf400_10;
  /* FRNDINT */
  r_ST0 = (x87_round(r_ST0, r_FPUControlWord));
  /* FSUBR ST1,ST0 */
  r_ST1 = (r_ST0 - r_ST1);
  /* FXCH */
  uba900_10 = r_ST0;
  r_ST0 = r_ST1;
  r_ST1 = uba900_10;
  /* FCHS */
  r_ST0 = (-r_ST0);
  /* F2XM1 */
  r_ST0 = (exp2(r_ST0) - 1.0);
  /* FLD1 */
  uaf700_10 = ((double)(int32_t)0x1u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf700_10;
  /* FADDP */
  r_ST1 = (r_ST0 + r_ST1);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_551545(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x551545u);
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* AND EDX,0x300 */
  r_EDX = (uint32_t)(r_EDX & 0x300u);
  /* OR EDX,0x7f */
  r_EDX = (uint32_t)(r_EDX | 0x7fu);
  /* MOV word ptr [ESP + 0x6],DX */
  u7600_4 = (uint32_t)(0x6u + r_ESP);
  ua200_2 = ((uint16_t)r_EDX);
  W16(u7600_4, ua200_2);
  /* FLDCW word ptr [ESP + 0x6] */
  u7600_4 = (uint32_t)(0x6u + r_ESP);
  ua200_2 = M16(u7600_4);
  r_FPUControlWord = ua200_2;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; PROF_EXIT(); return; }
}

void f_551575(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u60e00_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t u9d200_4 = 0; uint32_t u9d300_4 = 0; uint32_t u9d400_4 = 0; uint32_t u9d500_4 = 0; uint32_t u9d600_4 = 0; uint32_t ua300_4 = 0; uint32_t ua3a00_4 = 0; uint64_t uaa00_8 = 0; double uab00_10 = 0;
  PROF_ENTER(0x551575u);
  /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND EAX,0x7ff00000 */
  r_EAX = (uint32_t)(r_EAX & 0x7ff00000u);
  /* CMP EAX,0x7ff00000 */
  u60e00_4 = (uint32_t)(r_EAX - 0x7ff00000u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00551587 */
  if (r_ZF) goto L_551587;
  /* FLD double ptr [EDX] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  uaa00_8 = M64(r_EDX);
  r_ST0 = (u2d(uaa00_8));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
L_551587: ; /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SUB ESP,0xa */
  r_ESP = (uint32_t)(r_ESP - 0xau);
  /* OR EAX,0x7fff0000 */
  r_EAX = (uint32_t)(r_EAX | 0x7fff0000u);
  /* MOV dword ptr [ESP + 0x6],EAX */
  u7600_4 = (uint32_t)(0x6u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  r_ECX = u17200_4;
  /* SHLD EAX,ECX,0xb */
  u9d200_4 = (uint32_t)(0xbu & 0x1fu);
  u9d400_4 = SHL32(r_EAX, u9d200_4);
  u9d500_4 = (uint32_t)(0x20u - u9d200_4);
  u9d600_4 = SHR32(r_ECX, u9d500_4);
  r_EAX = (uint32_t)(u9d400_4 | u9d600_4);
  /* SHL ECX,0xb */
  u9c000_4 = (uint32_t)(0xbu & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* MOV dword ptr [ESP + 0x4],EAX */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP],ECX */
  ua300_4 = r_ECX;
  W32(r_ESP, ua300_4);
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
  /* ADD ESP,0xa */
  r_ESP = (uint32_t)(r_ESP + 0xau);
  /* TEST EAX,0x0 */
  /* MOV EAX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_551619(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUControlWord = cpu->FPUControlWord; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint16_t u60c00_2 = 0; uint32_t u60e00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint16_t ua200_2 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double uaf400_10 = 0; double ub1700_10 = 0; double uba900_10 = 0;
  PROF_ENTER(0x551619u);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* FST double ptr [ESP] */
  uaa00_8 = d2u(r_ST0);
  W64(r_ESP, uaa00_8);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* AND EAX,0x7ff00000 */
  r_EAX = (uint32_t)(r_EAX & 0x7ff00000u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x0055166a */
  if (r_ZF) goto L_55166a;
  /* CMP EAX,0x7ff00000 */
  u60e00_4 = (uint32_t)(r_EAX - 0x7ff00000u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JZ 0x00551693 */
  if (r_ZF) goto L_551693;
  /* MOV AX,word ptr [ESP] */
  u17100_2 = M16(r_ESP);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0x27f */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x27fu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x00551668 */
  if (r_ZF) goto L_551668;
  /* AND AX,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x20u)) << 0));
  r_ZF = (uint8_t)(((uint16_t)r_EAX) == 0x0u);
  /* JNZ 0x00551665 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551665;
  /* FSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* AND AX,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)(((uint16_t)r_EAX) & 0x20u)) << 0));
  r_ZF = (uint8_t)(((uint16_t)r_EAX) == 0x0u);
  /* JZ 0x00551665 */
  if (r_ZF) goto L_551665;
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
L_551652: ; /* CMP EDX,0x1d */
  u61b00_4 = r_EDX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1du);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055165e */
  if (r_ZF) goto L_55165e;
  /* CALL 0x005514e7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55165cu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5514e7(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55165e: ; /* CALL 0x005514d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551663u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5514d0(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; r_FPUControlWord = cpu->FPUControlWord; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551665: ; /* FLDCW word ptr [ESP] */
  ua200_2 = M16(r_ESP);
  r_FPUControlWord = ua200_2;
L_551668: ; /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->FPUControlWord = r_FPUControlWord; PROF_EXIT(); return; }
L_55166a: ; /* FLD double ptr [0x0057e66c] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57e66cu)));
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
  /* FCOMP double ptr [0x0057e65c] */
  uab800_10 = (u2d(M64(0x57e65cu)));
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
  /* MOV EAX,0x4 */
  r_EAX = 0x4u;
  /* JNC 0x00551652 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_551652;
  /* FMUL double ptr [0x0057e67c] */
  ub1700_10 = (u2d(M64(0x57e67cu)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* JMP 0x00551652 */
  goto L_551652;
L_551693: ; /* FLD double ptr [0x0057e664] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57e664u)));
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
  /* FCOMP double ptr [0x0057e654] */
  uab800_10 = (u2d(M64(0x57e654u)));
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
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* JBE 0x00551652 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_551652;
  /* FMUL double ptr [0x0057e674] */
  ub1700_10 = (u2d(M64(0x57e674u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* JMP 0x00551652 */
  goto L_551652;
}

void f_5516bc(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double uaf700_10 = 0; double ub0900_10 = 0;
  PROF_ENTER(0x5516bcu);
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
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JNC 0x005516d9 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5516d9;
  /* FCHS */
  r_ST0 = (-r_ST0);
L_5516d9: ; /* FSTP double ptr [EBP + -0x8] */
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
  /* MOV EAX,0x7ff00000 */
  r_EAX = 0x7ff00000u;
  /* MOV ECX,0xfff00000 */
  r_ECX = 0xfff00000u;
  /* CMP dword ptr [EBP + 0x14],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055171f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55171f;
  /* CMP dword ptr [EBP + 0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00551747 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551747;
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
  /* FCOMP double ptr [0x0057c3b8] */
  uab800_10 = (u2d(M64(0x57c3b8u)));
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
  /* JA 0x00551763 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_551763;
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
  /* FCOMP double ptr [0x0057c3b8] */
  uab800_10 = (u2d(M64(0x57c3b8u)));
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
  /* JC 0x00551779 */
  if (r_CF) goto L_551779;
L_55170c: ; /* FLD double ptr [0x005ac8b0] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8b0u)));
  /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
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
  /* JMP 0x005517e7 */
  goto L_5517e7;
L_55171f: ; /* CMP dword ptr [EBP + 0x14],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00551747 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551747;
  /* CMP dword ptr [EBP + 0x10],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00551747 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551747;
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
  /* FCOMP double ptr [0x0057c3b8] */
  uab800_10 = (u2d(M64(0x57c3b8u)));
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
  /* JA 0x00551779 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_551779;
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
  /* FCOMP double ptr [0x0057c3b8] */
  uab800_10 = (u2d(M64(0x57c3b8u)));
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
  /* JNC 0x0055170c */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55170c;
  /* JMP 0x00551763 */
  goto L_551763;
L_551747: ; /* CMP dword ptr [EBP + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x0055177d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55177d;
  /* CMP dword ptr [EBP + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005517e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5517e7;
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
  /* JBE 0x0055176b */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55176b;
L_551763: ; /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
  /* JMP 0x005517e2 */
  goto L_5517e2;
L_55176b: ; /* FLD double ptr [EBP + 0x10] */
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
  /* JNC 0x005517e0 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5517e0;
L_551779: ; /* FLDZ */
  ub0900_10 = ((double)(int32_t)0x0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0900_10;
  /* JMP 0x005517e2 */
  goto L_5517e2;
L_55177d: ; /* CMP dword ptr [EBP + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ECX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005517e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5517e7;
  /* CMP dword ptr [EBP + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x005517e7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5517e7;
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
  /* CALL 0x005517ec */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551794u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5517ec(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  u97400_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_CF = (uint8_t)(u97400_1 != 0x0u);
  /* JBE 0x005517bb */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_5517bb;
  /* FLD double ptr [0x005ac8a8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8a8u)));
  /* CMP ECX,0x1 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005517b3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5517b3;
  /* FCHS */
  r_ST0 = (-r_ST0);
L_5517b3: ; /* FSTP double ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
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
  /* JMP 0x005517e2 */
  goto L_5517e2;
L_5517bb: ; /* FLD double ptr [EBP + 0x10] */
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
  /* JNC 0x005517e0 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5517e0;
  /* CMP ECX,0x1 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005517d6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5517d6;
  /* FLD double ptr [0x005ac8c8] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x5ac8c8u)));
  /* JMP 0x005517d8 */
  goto L_5517d8;
L_5517d6: ; /* FLDZ */
  ub0900_10 = ((double)(int32_t)0x0u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = ub0900_10;
L_5517d8: ; /* FSTP double ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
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
  /* JMP 0x005517e2 */
  goto L_5517e2;
L_5517e0: ; /* FLD1 */
  uaf700_10 = ((double)(int32_t)0x1u);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = uaf700_10;
L_5517e2: ; /* MOV EAX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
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
L_5517e7: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5517ec(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t u96c00_1 = 0; uint8_t u96e00_1 = 0; uint8_t u97000_1 = 0; uint8_t u97200_1 = 0; uint8_t u97400_1 = 0; uint8_t ua3600_1 = 0; uint64_t uaa00_8 = 0; double uab800_10 = 0; double uabd00_10 = 0;
  PROF_ENTER(0x5517ecu);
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
  /* CALL 0x0055945c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5517feu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_55945c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST AL,0x90 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x90u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JNZ 0x0055184d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55184d;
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
  /* CALL 0x005562b5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551811u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562b5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* FCOMP double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  uaa00_8 = M64(u6600_4);
  uab800_10 = (u2d(uaa00_8));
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
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* JNZ 0x0055184d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55184d;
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
  /* FDIV double ptr [0x0057c5b0] */
  uabd00_10 = (u2d(M64(0x57c5b0u)));
  r_ST0 = (r_ST0 / uabd00_10);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSTP double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  uaa00_8 = d2u(r_ST0);
  W64(u6600_4, uaa00_8);
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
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
  /* CALL 0x005562b5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55183au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_5562b5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FCOMP double ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  uaa00_8 = M64(u6600_4);
  uab800_10 = (u2d(uaa00_8));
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
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* FNSTSW AX */
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(r_FPUStatusWord) << 0));
  /* SAHF */
  u96e00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x40u);
  r_ZF = (uint8_t)(u96e00_1 != 0x0u);
  /* JNZ 0x00551848 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551848;
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x0055184a */
  goto L_55184a;
L_551848: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_55184a: ; /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_EAX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; PROF_EXIT(); return; }
L_55184d: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_551851(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x551851u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP - 0x18u);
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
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
  /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005594ee */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551872u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5594ee(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* ADD ESP,0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  /* TEST BL,0x4 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00551889 */
  if (r_ZF) goto L_551889;
  /* MOV EDI,0x200 */
  r_EDI = 0x200u;
  /* MOV dword ptr [EBP + -0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBP + -0x8],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* JMP 0x005518b7 */
  goto L_5518b7;
L_551889: ; /* LEA EAX,[EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffe8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005582aa */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551896u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_5582aa(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST BL,0x2 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x2u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JNZ 0x005518a2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5518a2;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005518a7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5518a7;
L_5518a2: ; /* MOV EDI,0x80 */
  r_EDI = 0x80u;
L_5518a7: ; /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x005518b1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5518b1;
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005518b7 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5518b7;
L_5518b1: ; /* OR EDI,0x100 */
  r_EDI = (uint32_t)(r_EDI | 0x100u);
L_5518b7: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* SUB ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX - u17200_4);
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
  /* MOV dword ptr [EAX],EDI */
  ua300_4 = r_EDI;
  W32(r_EAX, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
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
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EAX + 0x4],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; PROF_EXIT(); return; }
}

void f_5518d0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t ua3a00_4 = 0; uint32_t ua4000_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x5518d0u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x005518f0 */
  if (r_ZF) goto L_5518f0;
L_5518dc: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551923 */
  if (r_ZF) goto L_551923;
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x005518dc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5518dc;
  /* ADD EAX,0x0 */
L_5518f0: ; /* MOV EAX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EAX = u17200_4;
  /* MOV EDX,0x7efefeff */
  r_EDX = 0x7efefeffu;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* XOR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX ^ 0xffffffffu);
  /* XOR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX ^ r_EDX);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* TEST EAX,0x81010100 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x81010100u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x005518f0 */
  if (r_ZF) goto L_5518f0;
  /* MOV EAX,dword ptr [ECX + -0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551941 */
  if (r_ZF) goto L_551941;
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551937 */
  if (r_ZF) goto L_551937;
  /* TEST EAX,0xff0000 */
  ua3a00_4 = (uint32_t)(r_EAX & 0xff0000u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x0055192d */
  if (r_ZF) goto L_55192d;
  /* TEST EAX,0xff000000 */
  ua3a00_4 = (uint32_t)(r_EAX & 0xff000000u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x00551923 */
  if (r_ZF) goto L_551923;
  /* JMP 0x005518f0 */
  goto L_5518f0;
L_551923: ; /* LEA EAX,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_EAX = u6600_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55192d: ; /* LEA EAX,[ECX + -0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffeu);
  r_EAX = u6600_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551937: ; /* LEA EAX,[ECX + -0x3] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffdu);
  r_EAX = u6600_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551941: ; /* LEA EAX,[ECX + -0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffcu);
  r_EAX = u6600_4;
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* SUB EAX,ECX */
  r_EAX = (uint32_t)(r_EAX - r_ECX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55194b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55194bu);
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
  /* CMP word ptr [EBP + 0x8],0xffff */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0xffffu);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JZ 0x0055198b */
  if (r_ZF) goto L_55198b;
  /* CMP word ptr [EBP + 0x8],0x100 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  u61200_2 = u17100_2;
  r_CF = (uint8_t)(u61200_2 < 0x100u);
  /* JNC 0x0055196f */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_55196f;
  /* MOVZX EAX,word ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)u17100_2;
  /* MOV ECX,dword ptr [0x005a9774] */
  r_ECX = M32(0x5a9774u);
  /* MOV AX,word ptr [ECX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17100_2 = M16(u6c00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* JMP 0x00551992 */
  goto L_551992;
L_55196f: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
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
  /* CALL 0x005599fb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551984u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5599fb(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; }
  /* ADD ESP,0x18 */
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055198f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55198f;
L_55198b: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_55198f: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
L_551992: ; /* MOVZX ECX,word ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17100_2 = M16(u6600_4);
  r_ECX = (uint32_t)u17100_2;
  /* MOVZX EAX,AX */
  r_EAX = (uint32_t)((uint16_t)r_EAX);
  /* AND EAX,ECX */
  r_EAX = (uint32_t)(r_EAX & r_ECX);
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5519ad(rt_cpu *cpu) {
  uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u41500_4 = 0; uint32_t u5ef00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x5519adu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x0061f660] */
  r_ESI = M32(0x61f660u);
  /* PUSH dword ptr [0x005a9ce4] */
  u41500_4 = M32(0x5a9ce4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5519bcu);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x005a9cd4] */
  u41500_4 = M32(0x5a9cd4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5519c4u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x005a9cc4] */
  u41500_4 = M32(0x5a9cc4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5519ccu);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x005a9ca4] */
  u41500_4 = M32(0x5a9ca4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5519d4u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551a42(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x551a42u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP dword ptr [EAX*0x4 + 0x5a9ca0],0x0 */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5a9ca0u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* LEA ESI,[EAX*0x4 + 0x5a9ca0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5a9ca0u + u6d00_4);
  r_ESI = u6f00_4;
  /* JNZ 0x00551a98 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551a98;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551a62u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00551a71 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551a71;
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551a70u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e702(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551a71: ; /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551a42 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551a78u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551a42(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [ESI],0x0 */
  u17200_4 = M32(r_ESI);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JNZ 0x00551a89 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551a89;
  /* CALL dword ptr [0x0061f660] */
  u5ef00_4 = M32(0x61f660u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551a85u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV dword ptr [ESI],EDI */
  ua300_4 = r_EDI;
  W32(r_ESI, ua300_4);
  /* JMP 0x00551a8f */
  goto L_551a8f;
L_551a89: ; /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551a8eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551a8f: ; /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x00551aa3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551a96u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551aa3(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_551a98: ; /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f650] */
  u5ef00_4 = M32(0x61f650u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551aa0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551aa3(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x551aa3u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH dword ptr [EAX*0x4 + 0x5a9ca0] */
  u6d00_4 = (uint32_t)(r_EAX * 0x4u);
  u6f00_4 = (uint32_t)(0x5a9ca0u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f654] */
  u5ef00_4 = M32(0x61f654u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551ab6u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551ad0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua3a00_4 = 0; uint32_t ua4000_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x551ad0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* JMP 0x00551b41 */
  goto L_551b41;
L_551b41: ; /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551b66 */
  if (r_ZF) goto L_551b66;
L_551b4d: ; /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551bb8 */
  if (r_ZF) goto L_551bb8;
  /* MOV byte ptr [EDI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EDI, ua100_1);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x00551b4d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551b4d;
  /* JMP 0x00551b66 */
  goto L_551b66;
L_551b61: ; /* MOV dword ptr [EDI],EDX */
  ua300_4 = r_EDX;
  W32(r_EDI, ua300_4);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
L_551b66: ; /* MOV EDX,0x7efefeff */
  r_EDX = 0x7efefeffu;
  /* MOV EAX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EAX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* XOR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX ^ 0xffffffffu);
  /* XOR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX ^ r_EDX);
  /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* TEST EAX,0x81010100 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x81010100u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x00551b61 */
  if (r_ZF) goto L_551b61;
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551bb8 */
  if (r_ZF) goto L_551bb8;
  /* TEST DH,DH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EDX >> 8)) & ((uint8_t)(r_EDX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551baf */
  if (r_ZF) goto L_551baf;
  /* TEST EDX,0xff0000 */
  ua4000_4 = (uint32_t)(r_EDX & 0xff0000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551ba2 */
  if (r_ZF) goto L_551ba2;
  /* TEST EDX,0xff000000 */
  ua4000_4 = (uint32_t)(r_EDX & 0xff000000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551b9a */
  if (r_ZF) goto L_551b9a;
  /* JMP 0x00551b61 */
  goto L_551b61;
L_551b9a: ; /* MOV dword ptr [EDI],EDX */
  ua300_4 = r_EDX;
  W32(r_EDI, ua300_4);
  /* MOV EAX,dword ptr [ESP + 0x8] */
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
L_551ba2: ; /* MOV word ptr [EDI],DX */
  ua200_2 = ((uint16_t)r_EDX);
  W16(r_EDI, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV byte ptr [EDI + 0x2],0x0 */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551baf: ; /* MOV word ptr [EDI],DX */
  ua200_2 = ((uint16_t)r_EDX);
  W16(r_EDI, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x8] */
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
L_551bb8: ; /* MOV byte ptr [EDI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EDI, ua100_1);
  /* MOV EAX,dword ptr [ESP + 0x8] */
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
}

void f_551ae0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua3a00_4 = 0; uint32_t ua4000_4 = 0; uint8_t ua4200_1 = 0;
  PROF_ENTER(0x551ae0u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551afc */
  if (r_ZF) goto L_551afc;
L_551aed: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551b2f */
  if (r_ZF) goto L_551b2f;
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x00551aed */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551aed;
L_551afc: ; /* MOV EAX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EAX = u17200_4;
  /* MOV EDX,0x7efefeff */
  r_EDX = 0x7efefeffu;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* XOR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX ^ 0xffffffffu);
  /* XOR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX ^ r_EDX);
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* TEST EAX,0x81010100 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x81010100u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x00551afc */
  if (r_ZF) goto L_551afc;
  /* MOV EAX,dword ptr [ECX + -0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551b3e */
  if (r_ZF) goto L_551b3e;
  /* TEST AH,AH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & ((uint8_t)(r_EAX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551b39 */
  if (r_ZF) goto L_551b39;
  /* TEST EAX,0xff0000 */
  ua3a00_4 = (uint32_t)(r_EAX & 0xff0000u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x00551b34 */
  if (r_ZF) goto L_551b34;
  /* TEST EAX,0xff000000 */
  ua3a00_4 = (uint32_t)(r_EAX & 0xff000000u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x00551b2f */
  if (r_ZF) goto L_551b2f;
  /* JMP 0x00551afc */
  goto L_551afc;
L_551b2f: ; /* LEA EDI,[ECX + -0x1] */
  u6600_4 = (uint32_t)(r_ECX + 0xffffffffu);
  r_EDI = u6600_4;
  /* JMP 0x00551b41 */
  goto L_551b41;
L_551b34: ; /* LEA EDI,[ECX + -0x2] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffeu);
  r_EDI = u6600_4;
  /* JMP 0x00551b41 */
  goto L_551b41;
L_551b39: ; /* LEA EDI,[ECX + -0x3] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffdu);
  r_EDI = u6600_4;
  /* JMP 0x00551b41 */
  goto L_551b41;
L_551b3e: ; /* LEA EDI,[ECX + -0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0xfffffffcu);
  r_EDI = u6600_4;
L_551b41: ; /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551b66 */
  if (r_ZF) goto L_551b66;
L_551b4d: ; /* MOV DL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551bb8 */
  if (r_ZF) goto L_551bb8;
  /* MOV byte ptr [EDI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EDI, ua100_1);
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
  /* TEST ECX,0x3 */
  ua4000_4 = (uint32_t)(r_ECX & 0x3u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x00551b4d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551b4d;
  /* JMP 0x00551b66 */
  goto L_551b66;
L_551b61: ; /* MOV dword ptr [EDI],EDX */
  ua300_4 = r_EDX;
  W32(r_EDI, ua300_4);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
L_551b66: ; /* MOV EDX,0x7efefeff */
  r_EDX = 0x7efefeffu;
  /* MOV EAX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EAX = u17200_4;
  /* ADD EDX,EAX */
  r_EDX = (uint32_t)(r_EDX + r_EAX);
  /* XOR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX ^ 0xffffffffu);
  /* XOR EAX,EDX */
  r_EAX = (uint32_t)(r_EAX ^ r_EDX);
  /* MOV EDX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EDX = u17200_4;
  /* ADD ECX,0x4 */
  r_ECX = (uint32_t)(r_ECX + 0x4u);
  /* TEST EAX,0x81010100 */
  ua3a00_4 = (uint32_t)(r_EAX & 0x81010100u);
  r_ZF = (uint8_t)(ua3a00_4 == 0x0u);
  /* JZ 0x00551b61 */
  if (r_ZF) goto L_551b61;
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551bb8 */
  if (r_ZF) goto L_551bb8;
  /* TEST DH,DH */
  ua4200_1 = (uint8_t)(((uint8_t)(r_EDX >> 8)) & ((uint8_t)(r_EDX >> 8)));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551baf */
  if (r_ZF) goto L_551baf;
  /* TEST EDX,0xff0000 */
  ua4000_4 = (uint32_t)(r_EDX & 0xff0000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551ba2 */
  if (r_ZF) goto L_551ba2;
  /* TEST EDX,0xff000000 */
  ua4000_4 = (uint32_t)(r_EDX & 0xff000000u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JZ 0x00551b9a */
  if (r_ZF) goto L_551b9a;
  /* JMP 0x00551b61 */
  goto L_551b61;
L_551b9a: ; /* MOV dword ptr [EDI],EDX */
  ua300_4 = r_EDX;
  W32(r_EDI, ua300_4);
  /* MOV EAX,dword ptr [ESP + 0x8] */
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
L_551ba2: ; /* MOV word ptr [EDI],DX */
  ua200_2 = ((uint16_t)r_EDX);
  W16(r_EDI, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV byte ptr [EDI + 0x2],0x0 */
  u6600_4 = (uint32_t)(r_EDI + 0x2u);
  ua100_1 = 0x0u;
  W8(u6600_4, ua100_1);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551baf: ; /* MOV word ptr [EDI],DX */
  ua200_2 = ((uint16_t)r_EDX);
  W16(r_EDI, ua200_2);
  /* MOV EAX,dword ptr [ESP + 0x8] */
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
L_551bb8: ; /* MOV byte ptr [EDI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_EDI, ua100_1);
  /* MOV EAX,dword ptr [ESP + 0x8] */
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
}

void f_551bc0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x551bc0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551c3c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551bc6u);
  { cpu->ESP = r_ESP; f_551c3c(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV EAX,0x5a9d60 */
  r_EAX = 0x5a9d60u;
L_551bd3: ; /* CMP ECX,dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00551bf9 */
  if (r_ZF) goto L_551bf9;
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP EAX,0x5a9ec8 */
  r_OF = SBORROW32(r_EAX, 0x5a9ec8u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5a9ec8u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x00551bd3 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_551bd3;
  /* CMP ECX,0x13 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x13u);
  /* JC 0x00551c09 */
  if (r_CF) goto L_551c09;
  /* CMP ECX,0x24 */
  u61b00_4 = r_ECX;
  r_CF = (uint8_t)(u61b00_4 < 0x24u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x24u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JA 0x00551c09 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_551c09;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551bf1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0xd */
  ua300_4 = 0xdu;
  W32(r_EAX, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551bf9: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551bfeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI*0x8 + 0x5a9d64] */
  u6d00_4 = (uint32_t)(r_ESI * 0x8u);
  u6f00_4 = (uint32_t)(0x5a9d64u + u6d00_4);
  u17200_4 = M32(u6f00_4);
  r_ECX = u17200_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551c09: ; /* CMP ECX,0xbc */
  u61500_4 = r_ECX;
  r_CF = (uint8_t)(u61500_4 < 0xbcu);
  /* JC 0x00551c26 */
  if (r_CF) goto L_551c26;
  /* CMP ECX,0xca */
  u61500_4 = r_ECX;
  r_CF = (uint8_t)(u61500_4 < 0xcau);
  u61700_4 = (uint32_t)(u61500_4 - 0xcau);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x00551c26 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_551c26;
  /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551c1eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x8 */
  ua300_4 = 0x8u;
  W32(r_EAX, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_551c26: ; /* CALL 0x00551c33 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551c2bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551c33(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV dword ptr [EAX],0x16 */
  ua300_4 = 0x16u;
  W32(r_EAX, ua300_4);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551c33(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x551c33u);
  /* CALL 0x005524e2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551c38u);
  { cpu->ESP = r_ESP; f_5524e2(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551c3c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0;
  PROF_ENTER(0x551c3cu);
  /* CALL 0x005524e2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551c41u);
  { cpu->ESP = r_ESP; f_5524e2(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* ADD EAX,0xc */
  r_EAX = (uint32_t)(r_EAX + 0xcu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551c45(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x551c45u);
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
  /* CALL 0x005524e2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551c50u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5524e2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* PUSH dword ptr [ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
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
  /* CALL 0x00551d83 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551c5du);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551d83(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00551d76 */
  if (r_ZF) goto L_551d76;
  /* MOV EBX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [EBP + 0x8],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JZ 0x00551d76 */
  if (r_ZF) goto L_551d76;
  /* CMP EBX,0x5 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00551c86 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551c86;
  /* AND dword ptr [EAX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00551d7f */
  goto L_551d7f;
L_551c86: ; /* CMP EBX,0x1 */
  u61b00_4 = r_EBX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00551d71 */
  if (r_ZF) goto L_551d71;
  /* MOV ECX,dword ptr [ESI + 0x54] */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESI + 0x54],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,0x8 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x8u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00551d63 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d63;
  /* MOV EDX,dword ptr [0x005a9f40] */
  r_EDX = M32(0x5a9f40u);
  /* MOV ECX,dword ptr [0x005a9f44] */
  r_ECX = M32(0x5a9f44u);
  /* ADD ECX,EDX */
  r_ECX = (uint32_t)(r_ECX + r_EDX);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP EDX,ECX */
  u62d00_4 = r_ECX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JGE 0x00551ce1 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_551ce1;
  /* LEA ECX,[EDX + EDX*0x2] */
  u6a00_4 = (uint32_t)(r_EDX * 0x2u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* SHL ECX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
L_551cc0: ; /* MOV EDI,dword ptr [ESI + 0x50] */
  u6600_4 = (uint32_t)(r_ESI + 0x50u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* ADD ECX,0xc */
  r_ECX = (uint32_t)(r_ECX + 0xcu);
  /* AND dword ptr [ECX + EDI*0x1 + -0x4],0x0 */
  u7100_4 = (uint32_t)(0xfffffffcu + r_ECX);
  u7200_4 = (uint32_t)(r_EDI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u7400_4, ua300_4);
  /* MOV EDI,dword ptr [0x005a9f40] */
  r_EDI = M32(0x5a9f40u);
  /* MOV EBX,dword ptr [0x005a9f44] */
  r_EBX = M32(0x5a9f44u);
  /* INC EDX */
  r_EDX = (uint32_t)(r_EDX + 0x1u);
  /* ADD EBX,EDI */
  r_EBX = (uint32_t)(r_EBX + r_EDI);
  /* CMP EDX,EBX */
  u62d00_4 = r_EBX;
  r_OF = SBORROW32(r_EDX, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00551cc0 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_551cc0;
  /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_551ce1: ; /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* MOV EDI,dword ptr [ESI + 0x58] */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* CMP EAX,0xc000008e */
  u60e00_4 = (uint32_t)(r_EAX - 0xc000008eu);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551cf6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551cf6;
  /* MOV dword ptr [ESI + 0x58],0x83 */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x83u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00551d54 */
  goto L_551d54;
L_551cf6: ; /* CMP EAX,0xc0000090 */
  u60e00_4 = (uint32_t)(r_EAX - 0xc0000090u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551d06 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d06;
  /* MOV dword ptr [ESI + 0x58],0x81 */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x81u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00551d54 */
  goto L_551d54;
L_551d06: ; /* CMP EAX,0xc0000091 */
  u60e00_4 = (uint32_t)(r_EAX - 0xc0000091u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551d16 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d16;
  /* MOV dword ptr [ESI + 0x58],0x84 */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x84u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00551d54 */
  goto L_551d54;
L_551d16: ; /* CMP EAX,0xc0000093 */
  u60e00_4 = (uint32_t)(r_EAX - 0xc0000093u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551d26 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d26;
  /* MOV dword ptr [ESI + 0x58],0x85 */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x85u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00551d54 */
  goto L_551d54;
L_551d26: ; /* CMP EAX,0xc000008d */
  u60e00_4 = (uint32_t)(r_EAX - 0xc000008du);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551d36 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d36;
  /* MOV dword ptr [ESI + 0x58],0x82 */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x82u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00551d54 */
  goto L_551d54;
L_551d36: ; /* CMP EAX,0xc000008f */
  u60e00_4 = (uint32_t)(r_EAX - 0xc000008fu);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551d46 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d46;
  /* MOV dword ptr [ESI + 0x58],0x86 */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x86u;
  W32(u6600_4, ua300_4);
  /* JMP 0x00551d54 */
  goto L_551d54;
L_551d46: ; /* CMP EAX,0xc0000092 */
  u60e00_4 = (uint32_t)(r_EAX - 0xc0000092u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JNZ 0x00551d54 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d54;
  /* MOV dword ptr [ESI + 0x58],0x8a */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = 0x8au;
  W32(u6600_4, ua300_4);
L_551d54: ; /* PUSH dword ptr [ESI + 0x58] */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551d5bu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV dword ptr [ESI + 0x58],EDI */
  u6600_4 = (uint32_t)(r_ESI + 0x58u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JMP 0x00551d6b */
  goto L_551d6b;
L_551d63: ; /* AND dword ptr [EAX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EBX */
  u5ef00_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551d6au);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551d6b: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI + 0x54],EAX */
  u6600_4 = (uint32_t)(r_ESI + 0x54u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
L_551d71: ; /* OR EAX,0xffffffff */
  r_EAX = (uint32_t)(r_EAX | 0xffffffffu);
  /* JMP 0x00551d7f */
  goto L_551d7f;
L_551d76: ; /* PUSH dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f66c] */
  u5ef00_4 = M32(0x61f66cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551d7fu);
  { uint32_t t_ = u5ef00_4; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_551d7f: ; /* POP ESI */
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

void f_551d83(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x551d83u);
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [0x005a9f4c] */
  r_ECX = M32(0x5a9f4cu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* CMP dword ptr [EDX],ESI */
  u17200_4 = M32(r_EDX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* JZ 0x00551daa */
  if (r_ZF) goto L_551daa;
  /* LEA EDI,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EDI = u6c00_4;
  /* LEA EDI,[EDX + EDI*0x4] */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_EDI = u6c00_4;
L_551d9f: ; /* ADD EAX,0xc */
  r_EAX = (uint32_t)(r_EAX + 0xcu);
  /* CMP EAX,EDI */
  u62d00_4 = r_EDI;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00551daa */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_551daa;
  /* CMP dword ptr [EAX],ESI */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JNZ 0x00551d9f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551d9f;
L_551daa: ; /* LEA ECX,[ECX + ECX*0x2] */
  u6a00_4 = (uint32_t)(r_ECX * 0x2u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA ECX,[EDX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00551db8 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_551db8;
  /* CMP dword ptr [EAX],ESI */
  u17200_4 = M32(r_EAX);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00551dba */
  if (r_ZF) goto L_551dba;
L_551db8: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_551dba: ; /* POP EDI */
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

void f_551dbd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x551dbdu);
  /* CMP dword ptr [0x0061eda8],0x0 */
  u61b00_4 = M32(0x61eda8u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00551dcb */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551dcb;
  /* CALL 0x0055a0b6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551dcbu);
  { cpu->ESP = r_ESP; f_55a0b6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_551dcb: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [0x0061edb4] */
  r_ESI = M32(0x61edb4u);
  /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x22 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x22u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JNZ 0x00551dfd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551dfd;
L_551dd8: ; /* MOV AL,byte ptr [ESI + 0x1] */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP AL,0x22 */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x22u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00551df5 */
  if (r_ZF) goto L_551df5;
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551df5 */
  if (r_ZF) goto L_551df5;
  /* MOVZX EAX,AL */
  r_EAX = (uint32_t)((uint8_t)r_EAX);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00559c54 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551dedu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_559c54(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00551dd8 */
  if (r_ZF) goto L_551dd8;
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x00551dd8 */
  goto L_551dd8;
L_551df5: ; /* CMP byte ptr [ESI],0x22 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x22u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00551e07 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551e07;
L_551dfa: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x00551e07 */
  goto L_551e07;
L_551dfd: ; /* CMP AL,0x20 */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0x20u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x20u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JBE 0x00551e07 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_551e07;
L_551e01: ; /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* CMP byte ptr [ESI],0x20 */
  u17000_1 = M8(r_ESI);
  u60f00_1 = u17000_1;
  r_CF = (uint8_t)(u60f00_1 < 0x20u);
  u61100_1 = (uint8_t)(u60f00_1 - 0x20u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JA 0x00551e01 */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_551e01;
L_551e07: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,AL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EAX) & ((uint8_t)r_EAX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551e11 */
  if (r_ZF) goto L_551e11;
  /* CMP AL,0x20 */
  r_CF = (uint8_t)(((uint8_t)r_EAX) < 0x20u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x20u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JBE 0x00551dfa */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_551dfa;
L_551e11: ; /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551e15(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint8_t u62700_1 = 0; uint8_t u62900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x551e15u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061eda8],EBX */
  u62400_4 = M32(0x61eda8u);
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
  /* JNZ 0x00551e27 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551e27;
  /* CALL 0x0055a0b6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e27u);
  { cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55a0b6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
L_551e27: ; /* MOV ESI,dword ptr [0x0061d290] */
  r_ESI = M32(0x61d290u);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
L_551e2f: ; /* MOV AL,byte ptr [ESI] */
  u17000_1 = M8(r_ESI);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,BL */
  u62700_1 = ((uint8_t)r_EBX);
  u62900_1 = (uint8_t)(((uint8_t)r_EAX) - u62700_1);
  r_ZF = (uint8_t)(u62900_1 == 0x0u);
  /* JZ 0x00551e47 */
  if (r_ZF) goto L_551e47;
  /* CMP AL,0x3d */
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x3du);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JZ 0x00551e3a */
  if (r_ZF) goto L_551e3a;
  /* INC EDI */
  r_EDI = (uint32_t)(r_EDI + 0x1u);
L_551e3a: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e40u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* LEA ESI,[ESI + EAX*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ESI = u7400_4;
  /* JMP 0x00551e2f */
  goto L_551e2f;
L_551e47: ; /* LEA EAX,[EDI*0x4 + 0x4] */
  u6d00_4 = (uint32_t)(r_EDI * 0x4u);
  u6f00_4 = (uint32_t)(0x4u + u6d00_4);
  r_EAX = u6f00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e54u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* MOV dword ptr [0x0061d2bc],ESI */
  W32(0x61d2bcu, r_ESI);
  /* JNZ 0x00551e69 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551e69;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e68u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e702(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551e69: ; /* MOV EDI,dword ptr [0x0061d290] */
  r_EDI = M32(0x61d290u);
  /* CMP byte ptr [EDI],BL */
  u17000_1 = M8(r_EDI);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00551eac */
  if (r_ZF) goto L_551eac;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_551e74: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e7au);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* INC EBP */
  r_EBP = (uint32_t)(r_EBP + 0x1u);
  /* CMP byte ptr [EDI],0x3d */
  u17000_1 = M8(r_EDI);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x3du);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00551ea5 */
  if (r_ZF) goto L_551ea5;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e89u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* JNZ 0x00551e98 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551e98;
  /* PUSH 0x9 */
  u84b00_4 = 0x9u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551e97u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e702(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551e98: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551ea0u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551ad0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551ea5: ; /* ADD EDI,EBP */
  r_EDI = (uint32_t)(r_EDI + r_EBP);
  /* CMP byte ptr [EDI],BL */
  u17000_1 = M8(r_EDI);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x00551e74 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551e74;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
L_551eac: ; /* PUSH dword ptr [0x0061d290] */
  u41500_4 = M32(0x61d290u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551eb7u);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [0x0061d290],EBX */
  W32(0x61d290u, r_EBX);
  /* MOV dword ptr [ESI],EBX */
  ua300_4 = r_EBX;
  W32(r_ESI, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [0x0061ed98],0x1 */
  W32(0x61ed98u, 0x1u);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551ece(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x551eceu);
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
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* CMP dword ptr [0x0061eda8],EBX */
  u62400_4 = M32(0x61eda8u);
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
  /* JNZ 0x00551ee5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551ee5;
  /* CALL 0x0055a0b6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551ee5u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_55a0b6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
L_551ee5: ; /* MOV ESI,0x61d350 */
  r_ESI = 0x61d350u;
  /* PUSH 0x104 */
  u84f00_4 = 0x104u;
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
  /* CALL dword ptr [0x0061f670] */
  u5ef00_4 = M32(0x61f670u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551ef7u);
  { uint32_t t_ = u5ef00_4; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061edb4] */
  r_EAX = M32(0x61edb4u);
  /* MOV dword ptr [0x0061d2cc],ESI */
  W32(0x61d2ccu, r_ESI);
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00551f0a */
  if (r_ZF) goto L_551f0a;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_551f0a: ; /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* CALL 0x00551f67 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551f1au);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_551f67(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* LEA EAX,[EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551f29u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* ADD ESP,0x18 */
  r_ESP = (uint32_t)(r_ESP + 0x18u);
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00551f3a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551f3a;
  /* PUSH 0x8 */
  u84b00_4 = 0x8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551f39u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e702(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_551f3a: ; /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA EAX,[ESI + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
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
  /* CALL 0x00551f67 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x551f50u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_551f67(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* MOV dword ptr [0x0061d2b4],ESI */
  W32(0x61d2b4u, r_ESI);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV [0x0061d2b0],EAX */
  W32(0x61d2b0u, r_EAX);
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_551f67(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1200_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x551f67u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV ECX,dword ptr [EBP + 0x18] */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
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
  /* AND dword ptr [ECX],0x0 */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_ECX, ua300_4);
  /* MOV ESI,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV dword ptr [EAX],0x1 */
  ua300_4 = 0x1u;
  W32(r_EAX, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00551f91 */
  if (r_ZF) goto L_551f91;
  /* MOV dword ptr [EDI],ESI */
  ua300_4 = r_ESI;
  W32(r_EDI, ua300_4);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* MOV dword ptr [EBP + 0xc],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_551f91: ; /* CMP byte ptr [EAX],0x22 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x22u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00551fda */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551fda;
L_551f96: ; /* MOV DL,byte ptr [EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP DL,0x22 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x22u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00551fc8 */
  if (r_ZF) goto L_551fc8;
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00551fc8 */
  if (r_ZF) goto L_551fc8;
  /* MOVZX EDX,DL */
  r_EDX = (uint32_t)((uint8_t)r_EDX);
  /* TEST byte ptr [EDX + 0x61d7a1],0x4 */
  u6800_4 = (uint32_t)(r_EDX + 0x61d7a1u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00551fbb */
  if (r_ZF) goto L_551fbb;
  /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00551fbb */
  if (r_ZF) goto L_551fbb;
  /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_551fbb: ; /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00551f96 */
  if (r_ZF) goto L_551f96;
  /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x00551f96 */
  goto L_551f96;
L_551fc8: ; /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00551fd2 */
  if (r_ZF) goto L_551fd2;
  /* AND byte ptr [ESI],0x0 */
  ua100_1 = M8(r_ESI);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_551fd2: ; /* CMP byte ptr [EAX],0x22 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x22u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x0055201d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55201d;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x0055201d */
  goto L_55201d;
L_551fda: ; /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00551fe5 */
  if (r_ZF) goto L_551fe5;
  /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_551fe5: ; /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOVZX EBX,DL */
  r_EBX = (uint32_t)((uint8_t)r_EDX);
  /* TEST byte ptr [EBX + 0x61d7a1],0x4 */
  u6800_4 = (uint32_t)(r_EBX + 0x61d7a1u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x00552000 */
  if (r_ZF) goto L_552000;
  /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00551fff */
  if (r_ZF) goto L_551fff;
  /* MOV BL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EBX = (uint32_t)((r_EBX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_551fff: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
L_552000: ; /* CMP DL,0x20 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x20u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055200e */
  if (r_ZF) goto L_55200e;
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x00552012 */
  if (r_ZF) goto L_552012;
  /* CMP DL,0x9 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x9u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00551fda */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_551fda;
L_55200e: ; /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x00552015 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552015;
L_552012: ; /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* JMP 0x0055201d */
  goto L_55201d;
L_552015: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055201d */
  if (r_ZF) goto L_55201d;
  /* AND byte ptr [ESI + -0x1],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0xffffffffu);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
L_55201d: ; /* AND dword ptr [EBP + 0x18],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
L_552021: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055210a */
  if (r_ZF) goto L_55210a;
L_55202a: ; /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP DL,0x20 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x20u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x00552036 */
  if (r_ZF) goto L_552036;
  /* CMP DL,0x9 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x9u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552039 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552039;
L_552036: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x0055202a */
  goto L_55202a;
L_552039: ; /* CMP byte ptr [EAX],0x0 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x0055210a */
  if (r_ZF) goto L_55210a;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055204e */
  if (r_ZF) goto L_55204e;
  /* MOV dword ptr [EDI],ESI */
  ua300_4 = r_ESI;
  W32(r_EDI, ua300_4);
  /* ADD EDI,0x4 */
  r_EDI = (uint32_t)(r_EDI + 0x4u);
  /* MOV dword ptr [EBP + 0xc],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_55204e: ; /* MOV EDX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* INC dword ptr [EDX] */
  ua300_4 = M32(r_EDX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_EDX, ua300_4);
L_552053: ; /* MOV dword ptr [EBP + 0x8],0x1 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_55205c: ; /* CMP byte ptr [EAX],0x5c */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x5cu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552065 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552065;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* JMP 0x0055205c */
  goto L_55205c;
L_552065: ; /* CMP byte ptr [EAX],0x22 */
  u17000_1 = M8(r_EAX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x22u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552096 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552096;
  /* TEST BL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EBX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00552094 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552094;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP dword ptr [EBP + 0x18],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x00552083 */
  if (r_ZF) goto L_552083;
  /* CMP byte ptr [EAX + 0x1],0x22 */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x22u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* LEA EDX,[EAX + 0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0x1u);
  r_EDX = u6600_4;
  /* JNZ 0x00552083 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552083;
  /* MOV EAX,EDX */
  r_EAX = r_EDX;
  /* JMP 0x00552086 */
  goto L_552086;
L_552083: ; /* MOV dword ptr [EBP + 0x8],EDI */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = r_EDI;
  W32(u6600_4, ua300_4);
L_552086: ; /* MOV EDI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* CMP dword ptr [EBP + 0x18],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EDX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* SETZ DL */
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* MOV dword ptr [EBP + 0x18],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_552094: ; /* SHR EBX,0x1 */
  r_EBX = SHR32(r_EBX, 0x1u);
L_552096: ; /* MOV EDX,EBX */
  r_EDX = r_EBX;
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005520ab */
  if (r_ZF) goto L_5520ab;
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
L_55209e: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005520a6 */
  if (r_ZF) goto L_5520a6;
  /* MOV byte ptr [ESI],0x5c */
  ua100_1 = 0x5cu;
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_5520a6: ; /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* JNZ 0x0055209e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55209e;
L_5520ab: ; /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST DL,DL */
  ua4200_1 = (uint8_t)(((uint8_t)r_EDX) & ((uint8_t)r_EDX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JZ 0x005520fb */
  if (r_ZF) goto L_5520fb;
  /* CMP dword ptr [EBP + 0x18],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x18u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005520c1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5520c1;
  /* CMP DL,0x20 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x20u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005520fb */
  if (r_ZF) goto L_5520fb;
  /* CMP DL,0x9 */
  u60f00_1 = ((uint8_t)r_EDX);
  u61100_1 = (uint8_t)(u60f00_1 - 0x9u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x005520fb */
  if (r_ZF) goto L_5520fb;
L_5520c1: ; /* CMP dword ptr [EBP + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005520f5 */
  if (r_ZF) goto L_5520f5;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005520e4 */
  if (r_ZF) goto L_5520e4;
  /* MOVZX EBX,DL */
  r_EBX = (uint32_t)((uint8_t)r_EDX);
  /* TEST byte ptr [EBX + 0x61d7a1],0x4 */
  u6800_4 = (uint32_t)(r_EBX + 0x61d7a1u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005520dd */
  if (r_ZF) goto L_5520dd;
  /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
L_5520dd: ; /* MOV DL,byte ptr [EAX] */
  u17000_1 = M8(r_EAX);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],DL */
  ua100_1 = ((uint8_t)r_EDX);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* JMP 0x005520f3 */
  goto L_5520f3;
L_5520e4: ; /* MOVZX EDX,DL */
  r_EDX = (uint32_t)((uint8_t)r_EDX);
  /* TEST byte ptr [EDX + 0x61d7a1],0x4 */
  u6800_4 = (uint32_t)(r_EDX + 0x61d7a1u);
  u17000_1 = M8(u6800_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x005520f3 */
  if (r_ZF) goto L_5520f3;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
L_5520f3: ; /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
L_5520f5: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* JMP 0x00552053 */
  goto L_552053;
L_5520fb: ; /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552103 */
  if (r_ZF) goto L_552103;
  /* AND byte ptr [ESI],0x0 */
  ua100_1 = M8(r_ESI);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(r_ESI, ua100_1);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
L_552103: ; /* INC dword ptr [ECX] */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_ECX, ua300_4);
  /* JMP 0x00552021 */
  goto L_552021;
L_55210a: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552111 */
  if (r_ZF) goto L_552111;
  /* AND dword ptr [EDI],0x0 */
  ua300_4 = M32(r_EDI);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_EDI, ua300_4);
L_552111: ; /* MOV EAX,dword ptr [EBP + 0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0x14u);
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
  /* INC dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 + 0x1u);
  W32(r_EAX, ua300_4);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55211b(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u98c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55211bu);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x0061d454] */
  r_EAX = M32(0x61d454u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,dword ptr [0x0061f684] */
  r_EBP = M32(0x61f684u);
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
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00552169 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552169;
  /* CALL EBP */
  u5ef00_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552138u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x0055214a */
  if (r_ZF) goto L_55214a;
  /* MOV dword ptr [0x0061d454],0x1 */
  W32(0x61d454u, 0x1u);
  /* JMP 0x00552172 */
  goto L_552172;
L_55214a: ; /* CALL dword ptr [0x0061f680] */
  u5ef00_4 = M32(0x61f680u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552150u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00552244 */
  if (r_ZF) goto L_552244;
  /* MOV dword ptr [0x0061d454],0x2 */
  W32(0x61d454u, 0x2u);
  /* JMP 0x005521f8 */
  goto L_5521f8;
L_552169: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005521f3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5521f3;
L_552172: ; /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00552182 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552182;
  /* CALL EBP */
  u5ef00_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552178u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00552244 */
  if (r_ZF) goto L_552244;
L_552182: ; /* CMP word ptr [ESI],BX */
  u17100_2 = M16(r_ESI);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EBX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JZ 0x00552197 */
  if (r_ZF) goto L_552197;
L_552189: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP word ptr [EAX],BX */
  u17100_2 = M16(r_EAX);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EBX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00552189 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552189;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP word ptr [EAX],BX */
  u17100_2 = M16(r_EAX);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EBX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x00552189 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552189;
L_552197: ; /* SUB EAX,ESI */
  r_EAX = (uint32_t)(r_EAX - r_ESI);
  /* MOV EDI,dword ptr [0x0061f67c] */
  r_EDI = M32(0x61f67cu);
  /* SAR EAX,0x1 */
  r_EAX = SAR32(r_EAX, 0x1u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x34],EAX */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5521b0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* CMP EBP,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EBP - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x005521e8 */
  if (r_ZF) goto L_5521e8;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5521bcu);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JZ 0x005521e8 */
  if (r_ZF) goto L_5521e8;
  /* PUSH EBX */
  u41500_4 = r_EBX;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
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
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL EDI */
  u5ef00_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5521d2u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005521e4 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5521e4;
  /* PUSH dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5521dfu);
  { cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* MOV dword ptr [ESP + 0x10],EBX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EBX;
  W32(u7600_4, ua300_4);
L_5521e4: ; /* MOV EBX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EBX = u17200_4;
L_5521e8: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f678] */
  u5ef00_4 = M32(0x61f678u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5521efu);
  { uint32_t t_ = u5ef00_4; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* JMP 0x00552246 */
  goto L_552246;
L_5521f3: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552244 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552244;
L_5521f8: ; /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00552208 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552208;
  /* CALL dword ptr [0x0061f680] */
  u5ef00_4 = M32(0x61f680u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552202u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00552244 */
  if (r_ZF) goto L_552244;
L_552208: ; /* CMP byte ptr [EDI],BL */
  u17000_1 = M8(r_EDI);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* MOV EAX,EDI */
  r_EAX = r_EDI;
  /* JZ 0x00552218 */
  if (r_ZF) goto L_552218;
L_55220e: ; /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055220e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55220e;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055220e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55220e;
L_552218: ; /* SUB EAX,EDI */
  r_EAX = (uint32_t)(r_EAX - r_EDI);
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552223u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP ESI,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x0055222e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55222e;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* JMP 0x00552239 */
  goto L_552239;
L_55222e: ; /* PUSH EBP */
  u41500_4 = r_EBP;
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
  /* CALL 0x00550750 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552236u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_550750(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
L_552239: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f674] */
  u5ef00_4 = M32(0x61f674u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552240u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
  /* JMP 0x00552246 */
  goto L_552246;
L_552244: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_552246: ; /* POP EDI */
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
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55224d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint8_t ua3600_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55224du);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x48 */
  r_ESP = (uint32_t)(r_ESP - 0x48u);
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
  /* PUSH 0x480 */
  u84f00_4 = 0x480u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552260u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055226f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55226f;
  /* PUSH 0x1b */
  u84b00_4 = 0x1bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55226eu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e702(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55226f: ; /* MOV dword ptr [0x0061d900],ESI */
  W32(0x61d900u, r_ESI);
  /* MOV dword ptr [0x0061da3c],0x20 */
  W32(0x61da3cu, 0x20u);
  /* LEA EAX,[ESI + 0x480] */
  u6800_4 = (uint32_t)(r_ESI + 0x480u);
  r_EAX = u6800_4;
L_552285: ; /* CMP ESI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_ESI < u62d00_4);
  /* JNC 0x005522a7 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_5522a7;
  /* AND byte ptr [ESI + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* OR dword ptr [ESI],0xffffffff */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_ESI, ua300_4);
  /* AND dword ptr [ESI + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [ESI + 0x5],0xa */
  u6600_4 = (uint32_t)(r_ESI + 0x5u);
  ua100_1 = 0xau;
  W8(u6600_4, ua100_1);
  /* MOV EAX,[0x0061d900] */
  r_EAX = M32(0x61d900u);
  /* ADD ESI,0x24 */
  r_ESI = (uint32_t)(r_ESI + 0x24u);
  /* ADD EAX,0x480 */
  r_EAX = (uint32_t)(r_EAX + 0x480u);
  /* JMP 0x00552285 */
  goto L_552285;
L_5522a7: ; /* LEA EAX,[EBP + -0x48] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffb8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f62c] */
  u5ef00_4 = M32(0x61f62cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5522b1u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP word ptr [EBP + -0x16],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffeau);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x0u);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JZ 0x0055238d */
  if (r_ZF) goto L_55238d;
  /* MOV EAX,dword ptr [EBP + -0x14] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffecu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055238d */
  if (r_ZF) goto L_55238d;
  /* MOV EDI,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EDI = u17200_4;
  /* LEA EBX,[EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  r_EBX = u6600_4;
  /* LEA EAX,[EBX + EDI*0x1] */
  u6a00_4 = (uint32_t)(r_EDI * 0x1u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,0x800 */
  r_EAX = 0x800u;
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_OF = SBORROW32(r_EDI, u62d00_4);
  u62f00_4 = (uint32_t)(r_EDI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x005522dd */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5522dd;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_5522dd: ; /* CMP dword ptr [0x0061da3c],EDI */
  u62400_4 = M32(0x61da3cu);
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JGE 0x0055233b */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_55233b;
  /* MOV ESI,0x61d904 */
  r_ESI = 0x61d904u;
L_5522ea: ; /* PUSH 0x480 */
  u84f00_4 = 0x480u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054e834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5522f4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* JZ 0x00552335 */
  if (r_ZF) goto L_552335;
  /* ADD dword ptr [0x0061da3c],0x20 */
  W32(0x61da3cu, (uint32_t)(M32(0x61da3cu) + 0x20u));
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* LEA ECX,[EAX + 0x480] */
  u6800_4 = (uint32_t)(r_EAX + 0x480u);
  r_ECX = u6800_4;
L_552308: ; /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00552328 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_552328;
  /* AND byte ptr [EAX + 0x4],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 & 0x0u);
  W8(u6600_4, ua100_1);
  /* OR dword ptr [EAX],0xffffffff */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(r_EAX, ua300_4);
  /* AND dword ptr [EAX + 0x8],0x0 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u6600_4, ua300_4);
  /* MOV byte ptr [EAX + 0x5],0xa */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  ua100_1 = 0xau;
  W8(u6600_4, ua100_1);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* ADD EAX,0x24 */
  r_EAX = (uint32_t)(r_EAX + 0x24u);
  /* ADD ECX,0x480 */
  r_ECX = (uint32_t)(r_ECX + 0x480u);
  /* JMP 0x00552308 */
  goto L_552308;
L_552328: ; /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* CMP dword ptr [0x0061da3c],EDI */
  u62400_4 = M32(0x61da3cu);
  r_OF = SBORROW32(u62400_4, r_EDI);
  u62600_4 = (uint32_t)(u62400_4 - r_EDI);
  r_SF = (uint8_t)((int32_t)u62600_4 < (int32_t)0x0u);
  /* JL 0x005522ea */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5522ea;
  /* JMP 0x0055233b */
  goto L_55233b;
L_552335: ; /* MOV EDI,dword ptr [0x0061da3c] */
  r_EDI = M32(0x61da3cu);
L_55233b: ; /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x0055238d */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_55238d;
L_552341: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* CMP ECX,-0x1 */
  u61b00_4 = r_ECX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552383 */
  if (r_ZF) goto L_552383;
  /* MOV AL,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST AL,0x1 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x1u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JZ 0x00552383 */
  if (r_ZF) goto L_552383;
  /* TEST AL,0x8 */
  ua3600_1 = (uint8_t)(((uint8_t)r_EAX) & 0x8u);
  r_ZF = (uint8_t)(ua3600_1 == 0x0u);
  /* JNZ 0x00552360 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552360;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f690] */
  u5ef00_4 = M32(0x61f690u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55235cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552383 */
  if (r_ZF) goto L_552383;
L_552360: ; /* MOV ECX,ESI */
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
  /* LEA EAX,[ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EAX = u6c00_4;
  /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ECX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_ECX = u17200_4;
  /* MOV dword ptr [EAX],ECX */
  ua300_4 = r_ECX;
  W32(r_EAX, ua300_4);
  /* MOV CL,byte ptr [EBX] */
  u17000_1 = M8(r_EBX);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [EAX + 0x4],CL */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
L_552383: ; /* ADD dword ptr [EBP + -0x4],0x4 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 + 0x4u);
  W32(u6600_4, ua300_4);
  /* INC ESI */
  r_ESI = (uint32_t)(r_ESI + 0x1u);
  /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP ESI,EDI */
  u62d00_4 = r_EDI;
  r_OF = SBORROW32(r_ESI, u62d00_4);
  u62f00_4 = (uint32_t)(r_ESI - u62d00_4);
  r_SF = (uint8_t)((int32_t)u62f00_4 < (int32_t)0x0u);
  /* JL 0x00552341 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_552341;
L_55238d: ; /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
L_55238f: ; /* MOV ECX,dword ptr [0x0061d900] */
  r_ECX = M32(0x61d900u);
  /* LEA EAX,[EBX + EBX*0x8] */
  u6a00_4 = (uint32_t)(r_EBX * 0x8u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  r_EAX = u6c00_4;
  /* CMP dword ptr [ECX + EAX*0x4],-0x1 */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* LEA ESI,[ECX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ESI = u6c00_4;
  /* JNZ 0x005523ee */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5523ee;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV byte ptr [ESI + 0x4],0x81 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = 0x81u;
  W8(u6600_4, ua100_1);
  /* JNZ 0x005523ae */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5523ae;
  /* PUSH -0xa */
  u84b00_4 = 0xfffffff6u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x005523b8 */
  goto L_5523b8;
L_5523ae: ; /* MOV EAX,EBX */
  r_EAX = r_EBX;
  /* DEC EAX */
  r_EAX = (uint32_t)(r_EAX - 0x1u);
  /* NEG EAX */
  r_CF = (uint8_t)(r_EAX != 0x0u);
  r_EAX = (uint32_t)(-r_EAX);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* ADD EAX,-0xb */
  r_EAX = (uint32_t)(r_EAX + 0xfffffff5u);
L_5523b8: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f68c] */
  u5ef00_4 = M32(0x61f68cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5523bfu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CMP EDI,-0x1 */
  u61b00_4 = r_EDI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005523dd */
  if (r_ZF) goto L_5523dd;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f690] */
  u5ef00_4 = M32(0x61f690u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5523cdu);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005523dd */
  if (r_ZF) goto L_5523dd;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* MOV dword ptr [ESI],EDI */
  ua300_4 = r_EDI;
  W32(r_ESI, ua300_4);
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005523e3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5523e3;
L_5523dd: ; /* OR byte ptr [ESI + 0x4],0x40 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x40u);
  W8(u6600_4, ua100_1);
  /* JMP 0x005523f2 */
  goto L_5523f2;
L_5523e3: ; /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005523f2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5523f2;
  /* OR byte ptr [ESI + 0x4],0x8 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x8u);
  W8(u6600_4, ua100_1);
  /* JMP 0x005523f2 */
  goto L_5523f2;
L_5523ee: ; /* OR byte ptr [ESI + 0x4],0x80 */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 | 0x80u);
  W8(u6600_4, ua100_1);
L_5523f2: ; /* INC EBX */
  r_EBX = (uint32_t)(r_EBX + 0x1u);
  /* CMP EBX,0x3 */
  u61b00_4 = r_EBX;
  r_OF = SBORROW32(u61b00_4, 0x3u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0055238f */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_55238f;
  /* PUSH dword ptr [0x0061da3c] */
  u41500_4 = M32(0x61da3cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f688] */
  u5ef00_4 = M32(0x61f688u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552404u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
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
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552409(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u18700_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552409u);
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
  /* MOV ESI,0x61d900 */
  r_ESI = 0x61d900u;
L_552411: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0055244e */
  if (r_ZF) goto L_55244e;
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* ADD EAX,0x480 */
  r_EAX = (uint32_t)(r_EAX + 0x480u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* JNC 0x00552443 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_552443;
  /* LEA EBX,[EDI + 0xc] */
  u6600_4 = (uint32_t)(r_EDI + 0xcu);
  r_EBX = u6600_4;
L_552425: ; /* CMP dword ptr [EBX + -0x4],0x0 */
  u6600_4 = (uint32_t)(r_EBX + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552432 */
  if (r_ZF) goto L_552432;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f664] */
  u5ef00_4 = M32(0x61f664u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552432u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_552432: ; /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* ADD EDI,0x24 */
  r_EDI = (uint32_t)(r_EDI + 0x24u);
  /* ADD EAX,0x480 */
  r_EAX = (uint32_t)(r_EAX + 0x480u);
  /* ADD EBX,0x24 */
  r_EBX = (uint32_t)(r_EBX + 0x24u);
  /* CMP EDI,EAX */
  u62d00_4 = r_EAX;
  r_CF = (uint8_t)(r_EDI < u62d00_4);
  /* JC 0x00552425 */
  if (r_CF) goto L_552425;
L_552443: ; /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e74b */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55244au);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e74b(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* AND dword ptr [ESI],0x0 */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_ESI, ua300_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55244e: ; /* ADD ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI + 0x4u);
  /* CMP ESI,0x61da00 */
  u61500_4 = r_ESI;
  r_OF = SBORROW32(u61500_4, 0x61da00u);
  u61700_4 = (uint32_t)(u61500_4 - 0x61da00u);
  r_SF = (uint8_t)((int32_t)u61700_4 < (int32_t)0x0u);
  /* JL 0x00552411 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_552411;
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55245d(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55245du);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005519ad */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552463u);
  { cpu->ESP = r_ESP; f_5519ad(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL dword ptr [0x0061f69c] */
  u5ef00_4 = M32(0x61f69cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552469u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV [0x005a9f74],EAX */
  W32(0x5a9f74u, r_EAX);
  /* JZ 0x005524ad */
  if (r_ZF) goto L_5524ad;
  /* PUSH 0x74 */
  u84b00_4 = 0x74u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005586b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55247cu);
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
  /* JZ 0x005524ad */
  if (r_ZF) goto L_5524ad;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x005a9f74] */
  u41500_4 = M32(0x5a9f74u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f698] */
  u5ef00_4 = M32(0x61f698u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552491u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x005524ad */
  if (r_ZF) goto L_5524ad;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005524cf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55249bu);
  { cpu->ESP = r_ESP; f_5524cf(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CALL dword ptr [0x0061f694] */
  u5ef00_4 = M32(0x61f694u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5524a2u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR dword ptr [ESI + 0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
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
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5524ad: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5524cf(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x5524cfu);
  /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EAX + 0x50],0x5a9ec8 */
  u6600_4 = (uint32_t)(r_EAX + 0x50u);
  ua300_4 = 0x5a9ec8u;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EAX + 0x14],0x1 */
  u6600_4 = (uint32_t)(r_EAX + 0x14u);
  ua300_4 = 0x1u;
  W32(u6600_4, ua300_4);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5524e2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5524e2u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f618] */
  u5ef00_4 = M32(0x61f618u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5524eau);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [0x005a9f74] */
  u41500_4 = M32(0x5a9f74u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* CALL dword ptr [0x0061f5d4] */
  u5ef00_4 = M32(0x61f5d4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5524f8u);
  { uint32_t t_ = u5ef00_4; cpu->EDI = r_EDI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
  /* MOV ESI,EAX */
  r_ESI = r_EAX;
  /* TEST ESI,ESI */
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0055253d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55253d;
  /* PUSH 0x74 */
  u84b00_4 = 0x74u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x005586b3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552507u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5586b3(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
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
  /* JZ 0x00552535 */
  if (r_ZF) goto L_552535;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [0x005a9f74] */
  u41500_4 = M32(0x5a9f74u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f698] */
  u5ef00_4 = M32(0x61f698u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55251cu);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552535 */
  if (r_ZF) goto L_552535;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005524cf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552526u);
  { cpu->ESP = r_ESP; f_5524cf(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CALL dword ptr [0x0061f694] */
  u5ef00_4 = M32(0x61f694u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55252du);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* OR dword ptr [ESI + 0x4],0xffffffff */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | 0xffffffffu);
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* JMP 0x0055253d */
  goto L_55253d;
L_552535: ; /* PUSH 0x10 */
  u84b00_4 = 0x10u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x0054e702 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55253cu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54e702(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_55253d: ; /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5d8] */
  u5ef00_4 = M32(0x61f5d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552544u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,ESI */
  r_EAX = r_ESI;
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
}

void f_5525f5(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u61200_2 = 0; uint16_t u61400_2 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x5525f5u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* AND dword ptr [ESI],0x0 */
  ua300_4 = M32(r_ESI);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(r_ESI, ua300_4);
  /* CALL dword ptr [0x0061f628] */
  u5ef00_4 = M32(0x61f628u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552605u);
  { uint32_t t_ = u5ef00_4; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP word ptr [EAX],0x5a4d */
  u17100_2 = M16(r_EAX);
  u61200_2 = u17100_2;
  u61400_2 = (uint16_t)(u61200_2 - 0x5a4du);
  r_ZF = (uint8_t)(u61400_2 == 0x0u);
  /* JNZ 0x00552620 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552620;
  /* MOV ECX,dword ptr [EAX + 0x3c] */
  u6600_4 = (uint32_t)(r_EAX + 0x3cu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552620 */
  if (r_ZF) goto L_552620;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* MOV CL,byte ptr [EAX + 0x1a] */
  u6600_4 = (uint32_t)(r_EAX + 0x1au);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI],CL */
  ua100_1 = ((uint8_t)r_ECX);
  W8(r_ESI, ua100_1);
  /* MOV AL,byte ptr [EAX + 0x1b] */
  u6600_4 = (uint32_t)(r_EAX + 0x1bu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV byte ptr [ESI + 0x1],AL */
  u6600_4 = (uint32_t)(r_ESI + 0x1u);
  ua100_1 = ((uint8_t)r_EAX);
  W8(u6600_4, ua100_1);
L_552620: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552622(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18d00_1 = 0; uint8_t u18e00_1 = 0; uint8_t u19000_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60a00_1 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552622u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EAX,0x122c */
  r_EAX = 0x122cu;
  /* CALL 0x0054dbd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55262fu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_54dbd0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + 0xffffff68] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff68u);
  r_EAX = u6800_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [EBP + 0xffffff68],0x94 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff68u);
  ua300_4 = 0x94u;
  W32(u6800_4, ua300_4);
  /* CALL dword ptr [0x0061f5f0] */
  u5ef00_4 = M32(0x61f5f0u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552647u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552665 */
  if (r_ZF) goto L_552665;
  /* CMP dword ptr [EBP + 0xffffff78],0x2 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff78u);
  u17200_4 = M32(u6800_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552665 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552665;
  /* CMP dword ptr [EBP + 0xffffff6c],0x5 */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff6cu);
  u17200_4 = M32(u6800_4);
  u61b00_4 = u17200_4;
  r_CF = (uint8_t)(u61b00_4 < 0x5u);
  /* JC 0x00552665 */
  if (r_CF) goto L_552665;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00552767 */
  goto L_552767;
L_552665: ; /* LEA EAX,[EBP + 0xffffedd4] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffedd4u);
  r_EAX = u6800_4;
  /* PUSH 0x1090 */
  u84f00_4 = 0x1090u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57e69c */
  u84f00_4 = 0x57e69cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL dword ptr [0x0061f5cc] */
  u5ef00_4 = M32(0x61f5ccu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55267cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552754 */
  if (r_ZF) goto L_552754;
  /* XOR EBX,EBX */
  r_EBX = (uint32_t)(r_EBX ^ r_EBX);
  /* LEA ECX,[EBP + 0xffffedd4] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffedd4u);
  r_ECX = u6800_4;
  /* CMP byte ptr [EBP + 0xffffedd4],BL */
  u6800_4 = (uint32_t)(r_EBP + 0xffffedd4u);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x005526a7 */
  if (r_ZF) goto L_5526a7;
L_552694: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x61 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x61u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x61u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x005526a2 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5526a2;
  /* CMP AL,0x7a */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x7au);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x7au);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x005526a2 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_5526a2;
  /* SUB AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x20u)) << 0));
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
L_5526a2: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP byte ptr [ECX],BL */
  u17000_1 = M8(r_ECX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x00552694 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552694;
L_5526a7: ; /* LEA EAX,[EBP + 0xffffedd4] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffedd4u);
  r_EAX = u6800_4;
  /* PUSH 0x16 */
  u84b00_4 = 0x16u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x57e684 */
  u84f00_4 = 0x57e684u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054eae0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5526bau);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54eae0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005526c9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5526c9;
  /* LEA EAX,[EBP + 0xffffedd4] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffedd4u);
  r_EAX = u6800_4;
  /* JMP 0x00552712 */
  goto L_552712;
L_5526c9: ; /* LEA EAX,[EBP + 0xfffffe64] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe64u);
  r_EAX = u6800_4;
  /* PUSH 0x104 */
  u84f00_4 = 0x104u;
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
  /* CALL dword ptr [0x0061f670] */
  u5ef00_4 = M32(0x61f670u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5526dcu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* CMP byte ptr [EBP + 0xfffffe64],BL */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe64u);
  u17000_1 = M8(u6800_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* LEA ECX,[EBP + 0xfffffe64] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe64u);
  r_ECX = u6800_4;
  /* JZ 0x005526fd */
  if (r_ZF) goto L_5526fd;
L_5526ea: ; /* MOV AL,byte ptr [ECX] */
  u17000_1 = M8(r_ECX);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP AL,0x61 */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x61u);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x61u);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  /* JL 0x005526f8 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_5526f8;
  /* CMP AL,0x7a */
  r_OF = SBORROW8(((uint8_t)r_EAX), 0x7au);
  u60a00_1 = (uint8_t)(((uint8_t)r_EAX) - 0x7au);
  r_SF = (uint8_t)((int8_t)u60a00_1 < (int8_t)0x0u);
  r_ZF = (uint8_t)(u60a00_1 == 0x0u);
  /* JG 0x005526f8 */
  u18d00_1 = (uint8_t)(!r_ZF);
  u18e00_1 = (uint8_t)(r_OF == r_SF);
  u19000_1 = (uint8_t)(u18d00_1 & u18e00_1);
  if (u19000_1) goto L_5526f8;
  /* SUB AL,0x20 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) - 0x20u)) << 0));
  /* MOV byte ptr [ECX],AL */
  ua100_1 = ((uint8_t)r_EAX);
  W8(r_ECX, ua100_1);
L_5526f8: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP byte ptr [ECX],BL */
  u17000_1 = M8(r_ECX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x005526ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5526ea;
L_5526fd: ; /* LEA EAX,[EBP + 0xfffffe64] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe64u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xffffedd4] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffedd4u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055a3e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552710u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55a3e0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_552712: ; /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00552754 */
  if (r_ZF) goto L_552754;
  /* PUSH 0x2c */
  u84b00_4 = 0x2cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055a320 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55271eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55a320(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* CMP EAX,EBX */
  u62d00_4 = r_EBX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00552754 */
  if (r_ZF) goto L_552754;
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CMP byte ptr [EAX],BL */
  u17000_1 = M8(r_EAX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JZ 0x00552739 */
  if (r_ZF) goto L_552739;
L_55272b: ; /* CMP byte ptr [ECX],0x3b */
  u17000_1 = M8(r_ECX);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x3bu);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552734 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552734;
  /* MOV byte ptr [ECX],BL */
  ua100_1 = ((uint8_t)r_EBX);
  W8(r_ECX, ua100_1);
  /* JMP 0x00552735 */
  goto L_552735;
L_552734: ; /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
L_552735: ; /* CMP byte ptr [ECX],BL */
  u17000_1 = M8(r_ECX);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_EBX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x0055272b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55272b;
L_552739: ; /* PUSH 0xa */
  u84b00_4 = 0xau;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055a0d2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552742u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_55a0d2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552767 */
  if (r_ZF) goto L_552767;
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552767 */
  if (r_ZF) goto L_552767;
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552767 */
  if (r_ZF) goto L_552767;
L_552754: ; /* LEA EAX,[EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005525f5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55275du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5525f5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESP = cpu->ESP; }
  /* CMP byte ptr [EBP + -0x4],0x6 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  r_CF = (uint8_t)(u60f00_1 < 0x6u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* ADD EAX,0x3 */
  r_EAX = (uint32_t)(r_EAX + 0x3u);
L_552767: ; /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_EBX = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_55276a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x55276au);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CMP dword ptr [ESP + 0x8],EAX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_EAX);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* PUSH 0x1000 */
  u84f00_4 = 0x1000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* SETZ AL */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(r_ZF) << 0));
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5c4] */
  u5ef00_4 = M32(0x61f5c4u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552781u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV [0x0061d8d8],EAX */
  W32(0x61d8d8u, r_EAX);
  /* JZ 0x005527c0 */
  if (r_ZF) goto L_5527c0;
  /* CALL 0x00552622 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55278fu);
  { cpu->ESP = r_ESP; f_552622(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* MOV [0x0061d8e8],EAX */
  W32(0x61d8e8u, r_EAX);
  /* JNZ 0x005527a6 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5527a6;
  /* PUSH 0x3f8 */
  u84f00_4 = 0x3f8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00552ccf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5527a3u);
  { cpu->ESP = r_ESP; f_552ccf(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JMP 0x005527b0 */
  goto L_5527b0;
L_5527a6: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x005527c3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5527c3;
  /* CALL 0x00553c38 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5527b0u);
  { cpu->ESP = r_ESP; f_553c38(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_5527b0: ; /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x005527c3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_5527c3;
  /* PUSH dword ptr [0x0061d8d8] */
  u41500_4 = M32(0x61d8d8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f5c8] */
  u5ef00_4 = M32(0x61f5c8u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5527c0u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_5527c0: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_5527c3: ; /* PUSH 0x1 */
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
}

void f_552870(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x552870u);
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
  /* PUSH EBP */
  u41500_4 = r_EBP;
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
  /* PUSH 0x552888 */
  u84f00_4 = 0x552888u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055d830 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552888u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_55d830(cpu); r_ESP = cpu->ESP; }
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552888(rt_cpu *cpu) {
  uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t u84300_4 = 0;
  PROF_ENTER(0x552888u);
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
  r_EBX = u84300_4;
  /* MOV ESP,EBP */
  r_ESP = r_EBP;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552890(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x552890u);
  /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* TEST dword ptr [ECX + 0x4],0x6 */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  ua4000_4 = (uint32_t)(u17200_4 & 0x6u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* JZ 0x005528b1 */
  if (r_ZF) goto L_5528b1;
  /* MOV EAX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EDX],EAX */
  ua300_4 = r_EAX;
  W32(r_EDX, ua300_4);
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
L_5528b1: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_5528b2(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint32_t r_FS_OFFSET = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u83f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9d00_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x5528b2u);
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
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0x2 */
  u84b00_4 = 0xfffffffeu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x552890 */
  u84f00_4 = 0x552890u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH dword ptr FS:[0x0] */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u17200_4 = M32(u9d00_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr FS:[0x0],ESP */
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  ua300_4 = r_ESP;
  W32(u9d00_4, ua300_4);
L_5528cf: ; /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV EBX,dword ptr [EAX + 0x8] */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV ESI,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x0055290c */
  if (r_ZF) goto L_55290c;
  /* CMP ESI,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = M32(u7600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x0055290c */
  if (r_ZF) goto L_55290c;
  /* LEA ESI,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ESI = u6c00_4;
  /* MOV ECX,dword ptr [EBX + ESI*0x4] */
  u6a00_4 = (uint32_t)(r_ESI * 0x4u);
  u6c00_4 = (uint32_t)(r_EBX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESP + 0x8],ECX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [EAX + 0xc],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0 */
  u7100_4 = (uint32_t)(0x4u + r_EBX);
  u7200_4 = (uint32_t)(r_ESI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0055290a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_55290a;
  /* PUSH 0x101 */
  u84f00_4 = 0x101u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_EBX);
  u7200_4 = (uint32_t)(r_ESI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* CALL 0x00552946 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552906u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_552946(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL dword ptr [EBX + ESI*0x4 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_EBX);
  u7200_4 = (uint32_t)(r_ESI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55290au);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; }
L_55290a: ; /* JMP 0x005528cf */
  goto L_5528cf;
L_55290c: ; /* POP dword ptr FS:[0x0] */
  u83f00_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  u9d00_4 = (uint32_t)(cpu->fs_base + 0x0u);
  u17200_4 = u83f00_4;
  W32(u9d00_4, u17200_4);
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552946(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0;
  PROF_ENTER(0x552946u);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBX,0x5a9f7c */
  r_EBX = 0x5a9f7cu;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [EBX + 0x8],ECX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX + 0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [EBX + 0xc],EBP */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  ua300_4 = r_EBP;
  W32(u6600_4, ua300_4);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552968(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4000_4 = 0;
  PROF_ENTER(0x552968u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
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
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CLD */
  /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST dword ptr [EAX + 0x4],0x6 */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  ua4000_4 = (uint32_t)(u17200_4 & 0x6u);
  r_ZF = (uint8_t)(ua4000_4 == 0x0u);
  /* JNZ 0x00552a08 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552a08;
  /* MOV dword ptr [EBP + -0x8],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + 0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBP + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* LEA EAX,[EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  r_EAX = u6600_4;
  /* MOV dword ptr [EBX + -0x4],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0xfffffffcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* MOV ESI,dword ptr [EBX + 0xc] */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EDI,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
L_55299b: ; /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552a01 */
  if (r_ZF) goto L_552a01;
  /* LEA ECX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0 */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x005529ef */
  if (r_ZF) goto L_5529ef;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EBP,[EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  r_EBP = u6600_4;
  /* CALL dword ptr [EDI + ECX*0x4 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5529b3u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* OR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX | r_EAX);
  r_SF = (uint8_t)((int32_t)r_EAX < (int32_t)0x0u);
  r_ZF = (uint8_t)(r_EAX == 0x0u);
  /* JZ 0x005529ef */
  if (r_ZF) goto L_5529ef;
  /* JS 0x005529fa */
  if (r_SF) goto L_5529fa;
  /* MOV EDI,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552870 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5529c7u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_552870(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* LEA EBP,[EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  r_EBP = u6600_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005528b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5529d4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; f_5528b2(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* LEA ECX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EAX = u17200_4;
  /* CALL 0x00552946 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5529e5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_552946(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EDI + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [EBX + 0xc],EAX */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  ua300_4 = r_EAX;
  W32(u6600_4, ua300_4);
  /* CALL dword ptr [EDI + ECX*0x4 + 0x8] */
  u7100_4 = (uint32_t)(0x8u + r_EDI);
  u7200_4 = (uint32_t)(r_ECX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x5529efu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_5529ef: ; /* MOV EDI,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* LEA ECX,[ESI + ESI*0x2] */
  u6a00_4 = (uint32_t)(r_ESI * 0x2u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV ESI,dword ptr [EDI + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_ESI = u17200_4;
  /* JMP 0x0055299b */
  goto L_55299b;
L_5529fa: ; /* MOV EAX,0x0 */
  r_EAX = 0x0u;
  /* JMP 0x00552a1d */
  goto L_552a1d;
L_552a01: ; /* MOV EAX,0x1 */
  r_EAX = 0x1u;
  /* JMP 0x00552a1d */
  goto L_552a1d;
L_552a08: ; /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EBP,[EBX + 0x10] */
  u6600_4 = (uint32_t)(r_EBX + 0x10u);
  r_EBP = u6600_4;
  /* PUSH -0x1 */
  u84b00_4 = 0xffffffffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005528b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552a14u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ESP = r_ESP; f_5528b2(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* POP EBP */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* MOV EAX,0x1 */
  r_EAX = 0x1u;
L_552a1d: ; /* POP EBP */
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

void f_552a25(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0;
  PROF_ENTER(0x552a25u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV EBP,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_EBP = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005528b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552a39u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5528b2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EBP = r_EBP; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552a40(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552a40u);
  /* MOV EAX,[0x0061d298] */
  r_EAX = M32(0x61d298u);
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552a57 */
  if (r_ZF) goto L_552a57;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00552a78 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552a78;
  /* CMP dword ptr [0x005a9594],0x1 */
  u61b00_4 = M32(0x5a9594u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552a78 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552a78;
L_552a57: ; /* PUSH 0xfc */
  u84f00_4 = 0xfcu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00552a79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552a61u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_552a79(cpu); r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061d458] */
  r_EAX = M32(0x61d458u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552a6d */
  if (r_ZF) goto L_552a6d;
  /* CALL EAX */
  u5ef00_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552a6du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
L_552a6d: ; /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x00552a79 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552a77u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_552a79(cpu); r_EAX = cpu->EAX; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_552a78: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552a79(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u60e00_4 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552a79u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x1a4 */
  r_ESP = (uint32_t)(r_ESP - 0x1a4u);
  /* MOV EDX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV EAX,0x5a9f90 */
  r_EAX = 0x5a9f90u;
L_552a8c: ; /* CMP EDX,dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JZ 0x00552a9b */
  if (r_ZF) goto L_552a9b;
  /* ADD EAX,0x8 */
  r_EAX = (uint32_t)(r_EAX + 0x8u);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* CMP EAX,0x5aa020 */
  r_OF = SBORROW32(r_EAX, 0x5aa020u);
  u60e00_4 = (uint32_t)(r_EAX - 0x5aa020u);
  r_SF = (uint8_t)((int32_t)u60e00_4 < (int32_t)0x0u);
  /* JL 0x00552a8c */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_552a8c;
L_552a9b: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* SHL ESI,0x3 */
  u9c000_4 = (uint32_t)(0x3u & 0x1fu);
  r_ESI = SHL32(r_ESI, u9c000_4);
  /* CMP EDX,dword ptr [ESI + 0x5a9f90] */
  u6800_4 = (uint32_t)(r_ESI + 0x5a9f90u);
  ua300_4 = M32(u6800_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_EDX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00552bc9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552bc9;
  /* MOV EAX,[0x0061d298] */
  r_EAX = M32(0x61d298u);
  /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552ba3 */
  if (r_ZF) goto L_552ba3;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00552acc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552acc;
  /* CMP dword ptr [0x005a9594],0x1 */
  u61b00_4 = M32(0x5a9594u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x00552ba3 */
  if (r_ZF) goto L_552ba3;
L_552acc: ; /* CMP EDX,0xfc */
  u61500_4 = r_EDX;
  u61700_4 = (uint32_t)(u61500_4 - 0xfcu);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JZ 0x00552bc9 */
  if (r_ZF) goto L_552bc9;
  /* LEA EAX,[EBP + 0xfffffe5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe5cu);
  r_EAX = u6800_4;
  /* PUSH 0x104 */
  u84f00_4 = 0x104u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL dword ptr [0x0061f670] */
  u5ef00_4 = M32(0x61f670u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552aecu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00552b03 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552b03;
  /* LEA EAX,[EBP + 0xfffffe5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe5cu);
  r_EAX = u6800_4;
  /* PUSH 0x57e988 */
  u84f00_4 = 0x57e988u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b01u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551ad0(cpu); r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
L_552b03: ; /* LEA EAX,[EBP + 0xfffffe5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe5cu);
  r_EAX = u6800_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EBP + 0xfffffe5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe5cu);
  r_EDI = u6800_4;
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b16u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* INC EAX */
  r_EAX = (uint32_t)(r_EAX + 0x1u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* CMP EAX,0x3c */
  u61b00_4 = r_EAX;
  r_CF = (uint8_t)(u61b00_4 < 0x3cu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3cu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00552b46 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_552b46;
  /* LEA EAX,[EBP + 0xfffffe5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe5cu);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b29u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
  /* LEA EAX,[EBP + 0xfffffe5c] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe5cu);
  r_EAX = u6800_4;
  /* SUB EAX,0x3b */
  r_EAX = (uint32_t)(r_EAX - 0x3bu);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EDI,EAX */
  r_EDI = (uint32_t)(r_EDI + r_EAX);
  /* PUSH 0x5952e0 */
  u84f00_4 = 0x5952e0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054e3a0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b43u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_54e3a0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP + 0x10u);
L_552b46: ; /* LEA EAX,[EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  r_EAX = u6800_4;
  /* PUSH 0x57e96c */
  u84f00_4 = 0x57e96cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ad0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b57u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_551ad0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  r_EAX = u6800_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ae0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b64u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551ae0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA EAX,[EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  r_EAX = u6800_4;
  /* PUSH 0x57e968 */
  u84f00_4 = 0x57e968u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ae0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b75u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551ae0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH dword ptr [ESI + 0x5a9f94] */
  u6800_4 = (uint32_t)(r_ESI + 0x5a9f94u);
  u17200_4 = M32(u6800_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00551ae0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b87u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_551ae0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x12010 */
  u84f00_4 = 0x12010u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA EAX,[EBP + 0xffffff60] */
  u6800_4 = (uint32_t)(r_EBP + 0xffffff60u);
  r_EAX = u6800_4;
  /* PUSH 0x57e940 */
  u84f00_4 = 0x57e940u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0055a460 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552b9du);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_55a460(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* ADD ESP,0x2c */
  r_ESP = (uint32_t)(r_ESP + 0x2cu);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* JMP 0x00552bc9 */
  goto L_552bc9;
L_552ba3: ; /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* LEA ESI,[ESI + 0x5a9f94] */
  u6800_4 = (uint32_t)(r_ESI + 0x5a9f94u);
  r_ESI = u6800_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005518d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552bb6u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5518d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH -0xc */
  u84b00_4 = 0xfffffff4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL dword ptr [0x0061f68c] */
  u5ef00_4 = M32(0x61f68cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552bc2u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL dword ptr [0x0061f658] */
  u5ef00_4 = M32(0x61f658u);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552bc9u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_552bc9: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESI = u84300_4;
  /* LEAVE */
  r_ESP = r_EBP;
  r_EBP = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552c1c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u17f00_1 = 0; uint8_t u18100_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u60e00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552c1cu);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* MOV EAX,[0x0061d8e8] */
  r_EAX = M32(0x61d8e8u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CMP EAX,0x3 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552c42 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552c42;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* CMP EAX,0x3f8 */
  r_CF = (uint8_t)(r_EAX < 0x3f8u);
  u60e00_4 = (uint32_t)(r_EAX - 0x3f8u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x00552cca */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_552cca;
  /* MOV [0x0061d8d4],EAX */
  W32(0x61d8d4u, r_EAX);
  /* JMP 0x00552cc5 */
  goto L_552cc5;
L_552c42: ; /* CMP EAX,0x2 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552c5d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552c5d;
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD EAX,0xf */
  r_EAX = (uint32_t)(r_EAX + 0xfu);
  /* AND AL,0xf0 */
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_EAX) & 0xf0u)) << 0));
  /* CMP EAX,0x780 */
  r_CF = (uint8_t)(r_EAX < 0x780u);
  u60e00_4 = (uint32_t)(r_EAX - 0x780u);
  r_ZF = (uint8_t)(u60e00_4 == 0x0u);
  /* JA 0x00552cca */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_552cca;
  /* MOV [0x005ac044],EAX */
  W32(0x5ac044u, r_EAX);
  /* JMP 0x00552cc5 */
  goto L_552cc5;
L_552c5d: ; /* CMP EAX,0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552cca */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552cca;
  /* MOV ESI,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* TEST ESI,ESI */
  r_CF = 0x0u;
  ua4600_4 = (uint32_t)(r_ESI & r_ESI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JBE 0x00552cca */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_552cca;
  /* LEA EAX,[EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x005525f5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552c72u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_5525f5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP byte ptr [EBP + 0x8],0x6 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  r_CF = (uint8_t)(u60f00_1 < 0x6u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JC 0x00552c9e */
  if (r_CF) goto L_552c9e;
  /* CMP ESI,0x3f8 */
  u61500_4 = r_ESI;
  r_CF = (uint8_t)(u61500_4 < 0x3f8u);
  u61700_4 = (uint32_t)(u61500_4 - 0x3f8u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x00552cca */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_552cca;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00552ccf */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552c87u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_552ccf(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* JZ 0x00552cca */
  if (r_ZF) goto L_552cca;
  /* MOV dword ptr [0x0061d8d4],ESI */
  W32(0x61d8d4u, r_ESI);
  /* MOV dword ptr [0x0061d8e8],0x3 */
  W32(0x61d8e8u, 0x3u);
  /* JMP 0x00552cc5 */
  goto L_552cc5;
L_552c9e: ; /* ADD ESI,0xf */
  r_ESI = (uint32_t)(r_ESI + 0xfu);
  /* AND ESI,0xfffffff0 */
  r_ESI = (uint32_t)(r_ESI & 0xfffffff0u);
  /* CMP ESI,0x780 */
  u61500_4 = r_ESI;
  r_CF = (uint8_t)(u61500_4 < 0x780u);
  u61700_4 = (uint32_t)(u61500_4 - 0x780u);
  r_ZF = (uint8_t)(u61700_4 == 0x0u);
  /* JA 0x00552cca */
  u17f00_1 = (uint8_t)(r_CF | r_ZF);
  u18100_1 = (uint8_t)(!u17f00_1);
  if (u18100_1) goto L_552cca;
  /* CALL 0x00553c38 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552cb1u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_553c38(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00552cca */
  if (r_ZF) goto L_552cca;
  /* MOV dword ptr [0x005ac044],ESI */
  W32(0x5ac044u, r_ESI);
  /* MOV dword ptr [0x0061d8e8],0x2 */
  W32(0x61d8e8u, 0x2u);
L_552cc5: ; /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* JMP 0x00552ccc */
  goto L_552ccc;
L_552cca: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_552ccc: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* POP EBP */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBP = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552ccf(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552ccfu);
  /* PUSH 0x140 */
  u84f00_4 = 0x140u;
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
  W32(r_ESP, 0x552ce2u);
  { uint32_t t_ = u5ef00_4; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV [0x0061d8d0],EAX */
  W32(0x61d8d0u, r_EAX);
  /* JNZ 0x00552cec */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552cec;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_552cec: ; /* MOV ECX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [0x0061d8c8],0x0 */
  W32(0x61d8c8u, (uint32_t)(M32(0x61d8c8u) & 0x0u));
  /* AND dword ptr [0x0061d8cc],0x0 */
  W32(0x61d8ccu, (uint32_t)(M32(0x61d8ccu) & 0x0u));
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV [0x0061d8c0],EAX */
  W32(0x61d8c0u, r_EAX);
  /* MOV dword ptr [0x0061d8d4],ECX */
  W32(0x61d8d4u, r_ECX);
  /* MOV dword ptr [0x0061d8a8],0x10 */
  W32(0x61d8a8u, 0x10u);
  /* POP EAX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EAX = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552d17(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61500_4 = 0; uint32_t u61700_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0;
  PROF_ENTER(0x552d17u);
  /* MOV EAX,[0x0061d8cc] */
  r_EAX = M32(0x61d8ccu);
  /* LEA ECX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,[0x0061d8d0] */
  r_EAX = M32(0x61d8d0u);
  /* LEA ECX,[EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
L_552d27: ; /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EAX < u62d00_4);
  /* JNC 0x00552d3f */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_552d3f;
  /* MOV EDX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* SUB EDX,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = (uint32_t)(r_EDX - u17200_4);
  /* CMP EDX,0x100000 */
  u61500_4 = r_EDX;
  r_CF = (uint8_t)(u61500_4 < 0x100000u);
  /* JC 0x00552d41 */
  if (r_CF) goto L_552d41;
  /* ADD EAX,0x14 */
  r_EAX = (uint32_t)(r_EAX + 0x14u);
  /* JMP 0x00552d27 */
  goto L_552d27;
L_552d3f: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_552d41: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_552d42(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17a00_1 = 0; uint8_t u17c00_1 = 0; uint8_t u17e00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint8_t u4cd00_1 = 0; uint32_t u4ce00_4 = 0; uint32_t u4cf00_4 = 0; uint32_t u4d000_4 = 0; uint8_t u4d100_1 = 0; uint8_t u4d200_1 = 0; uint8_t u4d300_1 = 0; uint8_t u4d400_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u63000_4 = 0; uint32_t u63200_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t u99400_4 = 0; uint32_t u99500_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua100_1 = 0; uint8_t ua1700_1 = 0; uint32_t ua1800_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x552d42u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EBP,ESP */
  r_EBP = r_ESP;
  /* SUB ESP,0x10 */
  r_ESP = (uint32_t)(r_ESP - 0x10u);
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
  /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x10] */
  u6600_4 = (uint32_t)(r_ECX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDI,ESI */
  r_EDI = r_ESI;
  /* ADD ESI,-0x4 */
  r_ESI = (uint32_t)(r_ESI + 0xfffffffcu);
  /* SUB EDI,dword ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDI = (uint32_t)(r_EDI - u17200_4);
  /* SHR EDI,0xf */
  ua1b00_4 = (uint32_t)(0xfu & 0x1fu);
  r_EDI = SHR32(r_EDI, ua1b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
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
  /* MOV dword ptr [EBP + -0x10],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* TEST CL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* MOV dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00553066 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553066;
  /* MOV EDX,dword ptr [ECX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* LEA EBX,[ECX + ESI*0x1] */
  u6a00_4 = (uint32_t)(r_ESI * 0x1u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_EBX = u6c00_4;
  /* MOV dword ptr [EBP + -0xc],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [ESI + -0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EBP + -0x8],EDX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* TEST DL,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)r_EDX) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* MOV dword ptr [EBP + 0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00552e18 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552e18;
  /* SAR EDX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* CMP EDX,0x3f */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00552da6 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_552da6;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_552da6: ; /* MOV ECX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00552dfa */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552dfa;
  /* CMP EDX,0x20 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* JNC 0x00552dd1 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_552dd1;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* LEA ECX,[EDX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [EAX + EDI*0x4 + 0x44],EBX */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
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
  /* JNZ 0x00552df2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552df2;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX],EBX */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(r_ECX, ua300_4);
  /* JMP 0x00552df2 */
  goto L_552df2;
L_552dd1: ; /* LEA ECX,[EDX + -0x20] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* LEA ECX,[EDX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* NOT EBX */
  r_EBX = (uint32_t)(~r_EBX);
  /* AND dword ptr [EAX + EDI*0x4 + 0xc4],EBX */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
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
  /* JNZ 0x00552df2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552df2;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_EBX);
  W32(u6600_4, ua300_4);
L_552df2: ; /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EBX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* JMP 0x00552dfd */
  goto L_552dfd;
L_552dfa: ; /* MOV ECX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
L_552dfd: ; /* MOV EDX,dword ptr [EBX + 0x8] */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV EBX,dword ptr [EBX + 0x4] */
  u6600_4 = (uint32_t)(r_EBX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* ADD ECX,dword ptr [EBP + -0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX + u17200_4);
  /* MOV dword ptr [EDX + 0x4],EBX */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV EDX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EBX,dword ptr [EDX + 0x4] */
  u6600_4 = (uint32_t)(r_EDX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* MOV EDX,dword ptr [EDX + 0x8] */
  u6600_4 = (uint32_t)(r_EDX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EBX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EBX + 0x8u);
  ua300_4 = r_EDX;
  W32(u6600_4, ua300_4);
L_552e18: ; /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* SAR EDX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* CMP EDX,0x3f */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x3fu);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x3fu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JBE 0x00552e26 */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_552e26;
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* POP EDX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDX = u84300_4;
L_552e26: ; /* MOV EBX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* AND EBX,0x1 */
  r_EBX = (uint32_t)(r_EBX & 0x1u);
  r_ZF = (uint8_t)(r_EBX == 0x0u);
  /* MOV dword ptr [EBP + -0xc],EBX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* JNZ 0x00552ec9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552ec9;
  /* SUB ESI,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ESI = (uint32_t)(r_ESI - u17200_4);
  /* MOV EBX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
  /* SAR EBX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EBX = SAR32(r_EBX, u99400_4);
  /* PUSH 0x3f */
  u84b00_4 = 0x3fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [EBP + 0xc],ESI */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* DEC EBX */
  r_EBX = (uint32_t)(r_EBX - 0x1u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* CMP EBX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EBX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x00552e4b */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_552e4b;
  /* MOV EBX,ESI */
  r_EBX = r_ESI;
L_552e4b: ; /* ADD ECX,dword ptr [EBP + -0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff8u);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX + u17200_4);
  /* MOV EDX,ECX */
  r_EDX = r_ECX;
  /* MOV dword ptr [EBP + -0x4],ECX */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* SAR EDX,0x4 */
  u99400_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SAR32(r_EDX, u99400_4);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* CMP EDX,ESI */
  u62d00_4 = r_ESI;
  r_CF = (uint8_t)(r_EDX < u62d00_4);
  u62f00_4 = (uint32_t)(r_EDX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JBE 0x00552e5d */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_552e5d;
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
L_552e5d: ; /* CMP EBX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00552ec4 */
  if (r_ZF) goto L_552ec4;
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* CMP ESI,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ESI - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00552eac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552eac;
  /* CMP EBX,0x20 */
  u61b00_4 = r_EBX;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* JNC 0x00552e8d */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_552e8d;
  /* MOV ESI,0x80000000 */
  r_ESI = 0x80000000u;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* NOT ESI */
  r_ESI = (uint32_t)(~r_ESI);
  /* AND dword ptr [EAX + EDI*0x4 + 0x44],ESI */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = M32(u7400_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ESI);
  W32(u7400_4, ua300_4);
  /* DEC byte ptr [EBX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EBX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(u7400_4, ua100_1);
  ua100_1 = M8(u7400_4);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x00552eac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552eac;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX],ESI */
  ua300_4 = M32(r_ECX);
  ua300_4 = (uint32_t)(ua300_4 & r_ESI);
  W32(r_ECX, ua300_4);
  /* JMP 0x00552eac */
  goto L_552eac;
L_552e8d: ; /* LEA ECX,[EBX + -0x20] */
  u6600_4 = (uint32_t)(r_EBX + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV ESI,0x80000000 */
  r_ESI = 0x80000000u;
  /* SHR ESI,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_ESI = SHR32(r_ESI, ua1700_1);
  /* NOT ESI */
  r_ESI = (uint32_t)(~r_ESI);
  /* AND dword ptr [EAX + EDI*0x4 + 0xc4],ESI */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = M32(u7d00_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ESI);
  W32(u7d00_4, ua300_4);
  /* DEC byte ptr [EBX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EBX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = M8(u7400_4);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(u7400_4, ua100_1);
  ua100_1 = M8(u7400_4);
  r_ZF = (uint8_t)(ua100_1 == 0x0u);
  /* JNZ 0x00552eac */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552eac;
  /* MOV ECX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* AND dword ptr [ECX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & r_ESI);
  W32(u6600_4, ua300_4);
L_552eac: ; /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESI + 0x4],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV ESI,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* MOV ECX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_552ec4: ; /* MOV ESI,dword ptr [EBP + 0xc] */
  u6600_4 = (uint32_t)(r_EBP + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ESI = u17200_4;
  /* JMP 0x00552ecc */
  goto L_552ecc;
L_552ec9: ; /* MOV EBX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EBX = u17200_4;
L_552ecc: ; /* CMP dword ptr [EBP + -0xc],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff4u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00552eda */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552eda;
  /* CMP EBX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_EBX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JZ 0x00552f5b */
  if (r_ZF) goto L_552f5b;
L_552eda: ; /* MOV ECX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV EBX,dword ptr [ECX + EDX*0x8 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x8u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
  r_EBX = u17200_4;
  /* LEA ECX,[ECX + EDX*0x8] */
  u6a00_4 = (uint32_t)(r_EDX * 0x8u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV dword ptr [ESI + 0x4],EBX */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  ua300_4 = r_EBX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ESI + 0x8],ECX */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV dword ptr [ECX + 0x4],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* MOV dword ptr [ECX + 0x8],ESI */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  ua300_4 = r_ESI;
  W32(u6600_4, ua300_4);
  /* MOV ECX,dword ptr [ESI + 0x4] */
  u6600_4 = (uint32_t)(r_ESI + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP ECX,dword ptr [ESI + 0x8] */
  u6600_4 = (uint32_t)(r_ESI + 0x8u);
  ua300_4 = M32(u6600_4);
  u63000_4 = ua300_4;
  u63200_4 = (uint32_t)(r_ECX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JNZ 0x00552f5b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552f5b;
  /* MOV CL,byte ptr [EDX + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17000_1 = M8(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* CMP EDX,0x20 */
  u61b00_4 = r_EDX;
  r_CF = (uint8_t)(u61b00_4 < 0x20u);
  /* MOV byte ptr [EBP + 0xf],CL */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u6600_4, ua100_1);
  /* INC CL */
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)((uint8_t)(((uint8_t)r_ECX) + 0x1u)) << 0));
  /* MOV byte ptr [EDX + EAX*0x1 + 0x4],CL */
  u7100_4 = (uint32_t)(0x4u + r_EDX);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7400_4, ua100_1);
  /* JNC 0x00552f32 */
  u17a00_1 = (uint8_t)(!r_CF);
  if (u17a00_1) goto L_552f32;
  /* CMP byte ptr [EBP + 0xf],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552f21 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552f21;
  /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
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
L_552f21: ; /* MOV EBX,0x80000000 */
  r_EBX = 0x80000000u;
  /* MOV ECX,EDX */
  r_ECX = r_EDX;
  /* SHR EBX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EBX = SHR32(r_EBX, ua1700_1);
  /* LEA EAX,[EAX + EDI*0x4 + 0x44] */
  u7100_4 = (uint32_t)(0x44u + r_EAX);
  u7200_4 = (uint32_t)(r_EDI * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* OR dword ptr [EAX],EBX */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | r_EBX);
  W32(r_EAX, ua300_4);
  /* JMP 0x00552f5b */
  goto L_552f5b;
L_552f32: ; /* CMP byte ptr [EBP + 0xf],0x0 */
  u6600_4 = (uint32_t)(r_EBP + 0xfu);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552f48 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552f48;
  /* LEA ECX,[EDX + -0x20] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffe0u);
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
L_552f48: ; /* LEA ECX,[EDX + -0x20] */
  u6600_4 = (uint32_t)(r_EDX + 0xffffffe0u);
  r_ECX = u6600_4;
  /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* LEA EAX,[EAX + EDI*0x4 + 0xc4] */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_EDI * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* OR dword ptr [EAX],EDX */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 | r_EDX);
  W32(r_EAX, ua300_4);
L_552f5b: ; /* MOV EAX,dword ptr [EBP + -0x4] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffffcu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [ESI],EAX */
  ua300_4 = r_EAX;
  W32(r_ESI, ua300_4);
  /* MOV dword ptr [EAX + ESI*0x1 + -0x4],EAX */
  u7100_4 = (uint32_t)(0xfffffffcu + r_EAX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  ua300_4 = r_EAX;
  W32(u7400_4, ua300_4);
  /* MOV EAX,dword ptr [EBP + -0x10] */
  u6600_4 = (uint32_t)(r_EBP + 0xfffffff0u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC dword ptr [EAX] */
  ua300_4 = M32(r_EAX);
  ua300_4 = (uint32_t)(ua300_4 - 0x1u);
  W32(r_EAX, ua300_4);
  ua300_4 = M32(r_EAX);
  r_ZF = (uint8_t)(ua300_4 == 0x0u);
  /* JNZ 0x00553066 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553066;
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00553058 */
  if (r_ZF) goto L_553058;
  /* MOV ECX,dword ptr [0x0061d8bc] */
  r_ECX = M32(0x61d8bcu);
  /* MOV ESI,dword ptr [0x0061f5c0] */
  r_ESI = M32(0x61f5c0u);
  /* SHL ECX,0xf */
  u9c000_4 = (uint32_t)(0xfu & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* ADD ECX,dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  r_ECX = (uint32_t)(r_ECX + u17200_4);
  /* MOV EBX,0x8000 */
  r_EBX = 0x8000u;
  /* PUSH 0x4000 */
  u84f00_4 = 0x4000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552f9cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x0061d8bc] */
  r_ECX = M32(0x61d8bcu);
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* MOV EDX,0x80000000 */
  r_EDX = 0x80000000u;
  /* SHR EDX,CL */
  ua1700_1 = (uint8_t)(((uint8_t)r_ECX) & 0x1fu);
  r_EDX = SHR32(r_EDX, ua1700_1);
  /* OR dword ptr [EAX + 0x8],EDX */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 | r_EDX);
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* MOV ECX,dword ptr [0x0061d8bc] */
  r_ECX = M32(0x61d8bcu);
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0 */
  u7a00_4 = (uint32_t)(0xc4u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  ua300_4 = M32(u7d00_4);
  ua300_4 = (uint32_t)(ua300_4 & 0x0u);
  W32(u7d00_4, ua300_4);
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* MOV EAX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* DEC byte ptr [EAX + 0x43] */
  u6600_4 = (uint32_t)(r_EAX + 0x43u);
  ua100_1 = M8(u6600_4);
  ua100_1 = (uint8_t)(ua100_1 - 0x1u);
  W8(u6600_4, ua100_1);
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* MOV ECX,dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* CMP byte ptr [ECX + 0x43],0x0 */
  u6600_4 = (uint32_t)(r_ECX + 0x43u);
  u17000_1 = M8(u6600_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x0u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x00552fe9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_552fe9;
  /* AND dword ptr [EAX + 0x4],0xfffffffe */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 & 0xfffffffeu);
  W32(u6600_4, ua300_4);
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
L_552fe9: ; /* CMP dword ptr [EAX + 0x8],-0x1 */
  u6600_4 = (uint32_t)(r_EAX + 0x8u);
  u17200_4 = M32(u6600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00553058 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_553058;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH dword ptr [EAX + 0xc] */
  u6600_4 = (uint32_t)(r_EAX + 0xcu);
  u17200_4 = M32(u6600_4);
  u41500_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL ESI */
  u5ef00_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x552ff7u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* PUSH dword ptr [EAX + 0x10] */
  u6600_4 = (uint32_t)(r_EAX + 0x10u);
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
  /* CALL dword ptr [0x0061f63c] */
  u5ef00_4 = M32(0x61f63cu);
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x55300du);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x0061d8cc] */
  r_EAX = M32(0x61d8ccu);
  /* MOV EDX,dword ptr [0x0061d8d0] */
  r_EDX = M32(0x61d8d0u);
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* SHL EAX,0x2 */
  u9c000_4 = (uint32_t)(0x2u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV EAX,[0x0061d8c8] */
  r_EAX = M32(0x61d8c8u);
  /* SUB ECX,EAX */
  r_ECX = (uint32_t)(r_ECX - r_EAX);
  /* LEA ECX,[ECX + EDX*0x1 + -0x14] */
  u7100_4 = (uint32_t)(0xffffffecu + r_ECX);
  u7200_4 = (uint32_t)(r_EDX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EAX + 0x14] */
  u6600_4 = (uint32_t)(r_EAX + 0x14u);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054d7c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x553036u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54d7c0(cpu); r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* DEC dword ptr [0x0061d8cc] */
  W32(0x61d8ccu, (uint32_t)(M32(0x61d8ccu) - 0x1u));
  /* CMP EAX,dword ptr [0x0061d8c8] */
  u63000_4 = M32(0x61d8c8u);
  r_CF = (uint8_t)(r_EAX < u63000_4);
  u63200_4 = (uint32_t)(r_EAX - u63000_4);
  r_ZF = (uint8_t)(u63200_4 == 0x0u);
  /* JBE 0x0055304e */
  u17e00_1 = (uint8_t)(r_CF | r_ZF);
  if (u17e00_1) goto L_55304e;
  /* SUB dword ptr [EBP + 0x8],0x14 */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  ua300_4 = M32(u6600_4);
  ua300_4 = (uint32_t)(ua300_4 - 0x14u);
  W32(u6600_4, ua300_4);
L_55304e: ; /* MOV EAX,[0x0061d8d0] */
  r_EAX = M32(0x61d8d0u);
  /* MOV [0x0061d8c0],EAX */
  W32(0x61d8c0u, r_EAX);
L_553058: ; /* MOV EAX,dword ptr [EBP + 0x8] */
  u6600_4 = (uint32_t)(r_EBP + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV dword ptr [0x0061d8bc],EDI */
  W32(0x61d8bcu, r_EDI);
  /* MOV [0x0061d8c8],EAX */
  W32(0x61d8c8u, r_EAX);
L_553066: ; /* POP EDI */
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
