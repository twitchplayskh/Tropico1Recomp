#include "lifted.h"

void f_402185(rt_cpu *cpu) {
  
  PROF_ENTER(0x402185u);
  /* JMP 0x004e4ef0 */
  {  PROF_EXIT(); f_4e4ef0(cpu); return; }
}

void f_40218a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40218au);
  /* JMP 0x004111f0 */
  {  PROF_EXIT(); f_4111f0(cpu); return; }
}

void f_40218f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40218fu);
  /* JMP 0x0045be30 */
  {  PROF_EXIT(); f_45be30(cpu); return; }
}

void f_402194(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x402194u);
  /* JMP 0x004480c0 */
  goto L_4480c0;
L_4480c0: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402199(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u7600_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x402199u);
  /* JMP 0x0049d510 */
  goto L_49d510;
L_49d510: ; /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JZ 0x0049d52c */
  if (r_ZF) goto L_49d52c;
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  r_ZF = (uint8_t)(r_ECX == 0x0u);
  /* JNZ 0x0049d543 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_49d543;
  /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x320 */
  u84f00_4 = 0x320u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,0x5d77f3 */
  r_ECX = 0x5d77f3u;
  /* CALL 0x004f00f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49d529u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f00f0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_49d52c: ; /* MOV EDX,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH 0x1e */
  u84b00_4 = 0x1eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x5d765c */
  r_ECX = 0x5d765cu;
  /* CALL 0x004f00f0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49d53cu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f00f0(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV byte ptr [0x005d767a],0x0 */
  W8(0x5d767au, 0x0u);
L_49d543: ; /* RET 0x8 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40219e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40219eu);
  /* JMP 0x00414670 */
  {  PROF_EXIT(); f_414670(cpu); return; }
}

void f_4021a3(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4021a3u);
  /* JMP 0x0048f040 */
  goto L_48f040;
L_48f040: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4021a8(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0;
  PROF_ENTER(0x4021a8u);
  /* JMP 0x0043e030 */
  goto L_43e030;
L_43e030: ; /* MOV EAX,dword ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EAX + EAX*0x2] */
  u6a00_4 = (uint32_t)(r_EAX * 0x2u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ECX = u6c00_4;
  /* LEA ECX,[ECX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  r_ECX = u6c00_4;
  /* MOV EAX,dword ptr [EAX + ECX*0x4 + 0x58ae10] */
  u7a00_4 = (uint32_t)(0x58ae10u + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4021ad(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4021adu);
  /* JMP 0x0049fdc0 */
  goto L_49fdc0;
L_49fdc0: ; /* MOV EAX,[0x0060a010] */
  r_EAX = M32(0x60a010u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x0049fe2c */
  if (r_ZF) goto L_49fe2c;
  /* MOV ECX,dword ptr [0x0060a6a8] */
  r_ECX = M32(0x60a6a8u);
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
  /* PUSH 0x5208 */
  u84f00_4 = 0x5208u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x0060a6a8],ECX */
  W32(0x60a6a8u, r_ECX);
  /* MOV ECX,dword ptr [0x005b039c] */
  r_ECX = M32(0x5b039cu);
  /* PUSH 0x5208 */
  u84f00_4 = 0x5208u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x0060a010],EDX */
  W32(0x60a010u, r_EDX);
  /* MOV dword ptr [0x0059cd70],0xffffffff */
  W32(0x59cd70u, 0xffffffffu);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fe00u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e82e0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* CALL 0x004e6f90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fe05u);
  { cpu->ESP = r_ESP; f_4e6f90(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005b039c] */
  r_ECX = M32(0x5b039cu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x52cf */
  u84f00_4 = 0x52cfu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x526c */
  u84f00_4 = 0x526cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fe1cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e82e0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,0x60a008 */
  r_ECX = 0x60a008u;
  /* CALL 0x004e5910 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49fe26u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e5910(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* DEC dword ptr [0x0060a6a8] */
  W32(0x60a6a8u, (uint32_t)(M32(0x60a6a8u) - 0x1u));
L_49fe2c: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4021b2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021b2u);
  /* JMP 0x0045ec60 */
  {  PROF_EXIT(); f_45ec60(cpu); return; }
}

void f_4021b7(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4021b7u);
  /* JMP 0x004ae380 */
  goto L_4ae380;
L_4ae380: ; /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4021bc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021bcu);
  /* JMP 0x004e3650 */
  {  PROF_EXIT(); f_4e3650(cpu); return; }
}

void f_4021c1(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4021c1u);
  /* JMP 0x00465f90 */
  goto L_465f90;
L_465f90: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4021c6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021c6u);
  /* JMP 0x00424f90 */
  {  PROF_EXIT(); f_424f90(cpu); return; }
}

void f_4021cb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021cbu);
  /* JMP 0x0040f5c0 */
  {  PROF_EXIT(); f_40f5c0(cpu); return; }
}

void f_4021d0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021d0u);
  /* JMP 0x004c4d70 */
  {  PROF_EXIT(); f_4c4d70(cpu); return; }
}

void f_4021d5(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; double u4e300_10 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ua9700_10 = 0; double ub1500_10 = 0;
  PROF_ENTER(0x4021d5u);
  /* JMP 0x0046e490 */
  goto L_46e490;
L_46e490: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x00616380] */
  r_EAX = M32(0x616380u);
  /* MOV EAX,dword ptr [EAX + 0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP],EAX */
  ua300_4 = r_EAX;
  W32(r_ESP, ua300_4);
  /* JZ 0x0046e5e8 */
  if (r_ZF) goto L_46e5e8;
  /* MOV EAX,[0x00612fb4] */
  r_EAX = M32(0x612fb4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0046e5e8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e5e8;
  /* MOV EAX,[0x00612fc4] */
  r_EAX = M32(0x612fc4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0046e5e8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e5e8;
  /* MOV EAX,[0x00612b98] */
  r_EAX = M32(0x612b98u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0046e5e8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_46e5e8;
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
  /* FMUL float ptr [0x005a1004] */
  ub1500_10 = (u2f(M32(0x5a1004u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* MOVSX ESI,word ptr [0x0060c18c] */
  r_ESI = (uint32_t)(int32_t)(int16_t)M16(0x60c18cu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FADD double ptr [0x0057c008] */
  ua9700_10 = (u2d(M64(0x57c008u)));
  r_ST0 = (r_ST0 + ua9700_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e4ecu);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* MOV EDX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV EDI,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EBP,EAX */
  r_EBP = r_EAX;
  /* MOV EAX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA ECX,[EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  r_ECX = u6c00_4;
  /* ADD EAX,ECX */
  r_EAX = (uint32_t)(r_EAX + r_ECX);
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [EAX + 0x5a7504] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a7504u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* LEA EBX,[EDI + ESI*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_EDI);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EBX = u7400_4;
  /* MOV ESI,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EDX,ESI */
  r_EDX = (uint32_t)(r_EDX + r_ESI);
  /* PUSH EDX */
  u41500_4 = r_EDX;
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
  /* CALL 0x004ffdd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e528u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ffdd0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESI + EBP*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_ESI);
  u7200_4 = (uint32_t)(r_EBP * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* LEA EDX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EDX = u6c00_4;
  /* MOV EAX,[0x00616380] */
  r_EAX = M32(0x616380u);
  /* ADD EDX,dword ptr [EAX + 0x28] */
  u6600_4 = (uint32_t)(r_EAX + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EDX = (uint32_t)(r_EDX + u17200_4);
  /* SHL EDX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EDX = SHL32(r_EDX, u9c000_4);
  /* MOV ECX,dword ptr [EDX + 0x5a750c] */
  u6800_4 = (uint32_t)(r_EDX + 0x5a750cu);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ffdd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e55cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ffdd0(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x00612fec] */
  r_EDX = M32(0x612fecu);
  /* MOV EAX,dword ptr [EDX + 0x18] */
  u6600_4 = (uint32_t)(r_EDX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [0x00616380] */
  r_ECX = M32(0x616380u);
  /* MOV EBP,dword ptr [ECX + 0x28] */
  u6600_4 = (uint32_t)(r_ECX + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,EBP */
  r_EAX = (uint32_t)(r_EAX + r_EBP);
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV EDX,dword ptr [EAX + 0x5a7508] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a7508u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [EAX + 0x5a7500] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a7500u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD EDX,ESI */
  r_EDX = (uint32_t)(r_EDX + r_ESI);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EAX + 0x5a7504] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a7504u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* ADD ECX,EDI */
  r_ECX = (uint32_t)(r_ECX + r_EDI);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EDX + ESI*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EAX = u7400_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ffdd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e5a1u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ffdd0(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x00612fec] */
  r_ECX = M32(0x612fecu);
  /* MOV EAX,dword ptr [ECX + 0x18] */
  u6600_4 = (uint32_t)(r_ECX + 0x18u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [0x00616380] */
  r_EDX = M32(0x616380u);
  /* MOV EBP,dword ptr [EDX + 0x28] */
  u6600_4 = (uint32_t)(r_EDX + 0x28u);
  u17200_4 = M32(u6600_4);
  r_EBP = u17200_4;
  /* LEA EAX,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_EAX = u6c00_4;
  /* ADD EAX,EBP */
  r_EAX = (uint32_t)(r_EAX + r_EBP);
  /* SHL EAX,0x4 */
  u9c000_4 = (uint32_t)(0x4u & 0x1fu);
  r_EAX = SHL32(r_EAX, u9c000_4);
  /* MOV ECX,dword ptr [EAX + 0x5a750c] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a750cu);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* MOV EDX,dword ptr [EAX + 0x5a7504] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a7504u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* ADD ECX,ESI */
  r_ECX = (uint32_t)(r_ECX + r_ESI);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EDX + ESI*0x1 + 0x1] */
  u7100_4 = (uint32_t)(0x1u + r_EDX);
  u7200_4 = (uint32_t)(r_ESI * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_ECX = u7400_4;
  /* MOV EDX,dword ptr [EAX + 0x5a7508] */
  u6800_4 = (uint32_t)(r_EAX + 0x5a7508u);
  u17200_4 = M32(u6800_4);
  r_EDX = u17200_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD EDX,EDI */
  r_EDX = (uint32_t)(r_EDX + r_EDI);
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ffdd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x46e5e4u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ffdd0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
L_46e5e8: ; /* POP ECX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ECX = u84300_4;
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4021da(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021dau);
  /* JMP 0x0048b2e0 */
  {  PROF_EXIT(); f_48b2e0(cpu); return; }
}

void f_4021df(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021dfu);
  /* JMP 0x0046e3e0 */
  {  PROF_EXIT(); f_46e3e0(cpu); return; }
}

void f_4021e4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021e4u);
  /* JMP 0x0044a2c0 */
  {  PROF_EXIT(); f_44a2c0(cpu); return; }
}

void f_4021e9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021e9u);
  /* JMP 0x00420ff0 */
  {  PROF_EXIT(); f_420ff0(cpu); return; }
}

void f_4021ee(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021eeu);
  /* JMP 0x004d5380 */
  {  PROF_EXIT(); f_4d5380(cpu); return; }
}

void f_4021f3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021f3u);
  /* JMP 0x004c7320 */
  {  PROF_EXIT(); f_4c7320(cpu); return; }
}

void f_4021f8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021f8u);
  /* JMP 0x004c1c60 */
  {  PROF_EXIT(); f_4c1c60(cpu); return; }
}

void f_4021fd(rt_cpu *cpu) {
  
  PROF_ENTER(0x4021fdu);
  /* JMP 0x0045bc70 */
  {  PROF_EXIT(); f_45bc70(cpu); return; }
}

void f_402202(rt_cpu *cpu) {
  
  PROF_ENTER(0x402202u);
  /* JMP 0x004bcb60 */
  {  PROF_EXIT(); f_4bcb60(cpu); return; }
}

void f_402207(rt_cpu *cpu) {
  
  PROF_ENTER(0x402207u);
  /* JMP 0x0045c540 */
  {  PROF_EXIT(); f_45c540(cpu); return; }
}

void f_40220c(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t u17100_2 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x40220cu);
  /* JMP 0x0041f550 */
  goto L_41f550;
L_41f550: ; /* MOV AX,word ptr [ECX + 0x39] */
  u6600_4 = (uint32_t)(r_ECX + 0x39u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402211(rt_cpu *cpu) {
  
  PROF_ENTER(0x402211u);
  /* JMP 0x00497c00 */
  {  PROF_EXIT(); f_497c00(cpu); return; }
}

void f_402216(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t ua1200_4 = 0;
  PROF_ENTER(0x402216u);
  /* JMP 0x0041f230 */
  goto L_41f230;
L_41f230: ; /* MOV EDX,dword ptr [ECX + 0x4] */
  u6600_4 = (uint32_t)(r_ECX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0xc] */
  u6600_4 = (uint32_t)(r_ECX + 0xcu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* SHR EAX,0x1 */
  r_EAX = SHR32(r_EAX, 0x1u);
  /* ADD EAX,EDX */
  r_EAX = (uint32_t)(r_EAX + r_EDX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40221b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40221bu);
  /* JMP 0x004bd2f0 */
  {  PROF_EXIT(); f_4bd2f0(cpu); return; }
}

void f_402220(rt_cpu *cpu) {
  
  PROF_ENTER(0x402220u);
  /* JMP 0x0043c600 */
  {  PROF_EXIT(); f_43c600(cpu); return; }
}

void f_402225(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t ua100_1 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint8_t ua4200_1 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0; double ub1500_10 = 0; double ub1700_10 = 0; double ub8700_10 = 0;
  PROF_ENTER(0x402225u);
  /* JMP 0x004cd370 */
  goto L_4cd370;
L_4cd370: ; /* SUB ESP,0x194 */
  r_ESP = (uint32_t)(r_ESP - 0x194u);
  /* MOV EAX,dword ptr [ESP + 0x1a0] */
  u7f00_4 = (uint32_t)(0x1a0u + r_ESP);
  u17200_4 = M32(u7f00_4);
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
  /* MOV EDI,dword ptr [ESP + 0x1a8] */
  u7f00_4 = (uint32_t)(0x1a8u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDI = u17200_4;
  /* MOV EDX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDX = u17200_4;
  /* MOV dword ptr [ESP + 0x18],ECX */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* LEA ESI,[EAX + 0xb] */
  u6600_4 = (uint32_t)(r_EAX + 0xbu);
  r_ESI = u6600_4;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd395u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV CL,byte ptr [EAX + 0x2d] */
  u6600_4 = (uint32_t)(r_EAX + 0x2du);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDX = u17200_4;
  /* SHR ECX,0x5 */
  ua1b00_4 = (uint32_t)(0x5u & 0x1fu);
  r_ECX = SHR32(r_ECX, ua1b00_4);
  /* AND ECX,0x1 */
  r_ECX = (uint32_t)(r_ECX & 0x1u);
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd3bbu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* MOV EDX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EBP,dword ptr [ESP + 0x1b4] */
  u7f00_4 = (uint32_t)(0x1b4u + r_ESP);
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
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* MOV EAX,dword ptr [EDX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EDX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EAX = u17200_4;
  /* MOV EDX,dword ptr [ESP + 0x1d4] */
  u7f00_4 = (uint32_t)(0x1d4u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CL,byte ptr [EAX + 0x2d] */
  u6600_4 = (uint32_t)(r_EAX + 0x2du);
  u17000_1 = M8(u6600_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x28 */
  u84b00_4 = 0x28u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND ECX,0x40 */
  r_ECX = (uint32_t)(r_ECX & 0x40u);
  /* MOV dword ptr [ESP + 0x54],ECX */
  u7600_4 = (uint32_t)(0x54u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040202c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd409u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_40202c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd41au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EDI + 0x22e] */
  u6800_4 = (uint32_t)(r_EDI + 0x22eu);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* ADD ESI,0x1d */
  r_ESI = (uint32_t)(r_ESI + 0x1du);
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004cd49d */
  if (r_ZF) goto L_4cd49d;
  /* CMP byte ptr [EDI + 0x22d],0x5 */
  u6800_4 = (uint32_t)(r_EDI + 0x22du);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x5u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004cd49d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4cd49d;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xa2 */
  r_ECX = 0xa2u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd45eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd46fu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [EDI + 0x22e] */
  u6800_4 = (uint32_t)(r_EDI + 0x22eu);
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
  W32(r_ESP, 0x4cd481u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027a2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x0040202c */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd488u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40202c(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH 0x59d858 */
  u84f00_4 = 0x59d858u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd498u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x004cd50d */
  goto L_4cd50d;
L_4cd49d: ; /* CMP byte ptr [EDI + 0x22d],0x1 */
  u6800_4 = (uint32_t)(r_EDI + 0x22du);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x1u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004cd54b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4cd54b;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  r_ECX = u6600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xa2 */
  r_ECX = 0xa2u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd4d7u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd4e8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV ECX,0xa3 */
  r_ECX = 0xa3u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd502u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd50du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4cd50d: ; /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EDX = u6800_4;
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
  W32(r_ESP, 0x4cd548u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
L_4cd54b: ; /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EBX,[EBP + -0x30] */
  u6600_4 = (uint32_t)(r_EBP + 0xffffffd0u);
  r_EBX = u6600_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xa4 */
  r_ECX = 0xa4u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd578u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd589u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV CL,byte ptr [EDI + 0x236] */
  u6800_4 = (uint32_t)(r_EDI + 0x236u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,dword ptr [0x005f21b0] */
  r_EDX = M32(0x5f21b0u);
  /* MOV byte ptr [ESP + 0x14],CL */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua100_1 = ((uint8_t)r_ECX);
  W8(u7600_4, ua100_1);
  /* MOV EAX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [EDX + 0x118] */
  u6800_4 = (uint32_t)(r_EDX + 0x118u);
  u17200_4 = M32(u6800_4);
  r_ECX = u17200_4;
  /* AND EAX,0xff */
  r_EAX = (uint32_t)(r_EAX & 0xffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004018a2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd5aeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4018a2(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH 0x59d85c */
  u84f00_4 = 0x59d85cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd5beu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_EDX = u7600_4;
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
  W32(r_ESP, 0x4cd5fcu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xa5 */
  r_ECX = 0xa5u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd629u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd63au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV CL,byte ptr [EAX + 0x23b] */
  u6800_4 = (uint32_t)(r_EAX + 0x23bu);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* TEST CL,CL */
  ua4200_1 = (uint8_t)(((uint8_t)r_ECX) & ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(ua4200_1 == 0x0u);
  /* JNZ 0x004cd674 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4cd674;
  /* MOV EDX,dword ptr [EDI] */
  u17200_4 = M32(r_EDI);
  r_EDX = u17200_4;
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd64eu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21ac] */
  r_ECX = M32(0x5f21acu);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x00401834 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd65fu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401834(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH 0x59d860 */
  u84f00_4 = 0x59d860u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd66fu);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x004cd699 */
  goto L_4cd699;
L_4cd674: ; /* PUSH 0x0 */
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
  /* MOV ECX,0xa6 */
  r_ECX = 0xa6u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd68eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd699u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4cd699: ; /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd6d4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xa7 */
  r_ECX = 0xa7u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd701u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd712u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DL,byte ptr [EDI + 0x233] */
  u6800_4 = (uint32_t)(r_EDI + 0x233u);
  u17000_1 = M8(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* LEA EAX,[ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x59d864 */
  u84f00_4 = 0x59d864u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd72au);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd768u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004cd86c */
  if (r_ZF) goto L_4cd86c;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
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
  /* MOV ECX,0xa9 */
  r_ECX = 0xa9u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd7a1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd7b2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [EDI + 0x2ec] */
  u6800_4 = (uint32_t)(r_EDI + 0x2ecu);
  u17000_1 = M8(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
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
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
  /* LEA ECX,[ESP + 0x34] */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  r_ECX = u7600_4;
  /* MOV dword ptr [ESP + 0x24],EAX */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7600_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  W32(r_ESP, 0x4cd7dau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd815u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x7b7 */
  r_ECX = 0x7b7u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd823u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2347 */
  u84f00_4 = 0x2347u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x384 */
  u84f00_4 = 0x384u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e9070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd839u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9070(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004cda63 */
  if (r_ZF) goto L_4cda63;
L_4cd848: ; /* MOV EDX,dword ptr [0x00613074] */
  r_EDX = M32(0x613074u);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETNZ AL */
  u17c00_1 = (uint8_t)(!r_ZF);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17c00_1) << 0));
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [ESP + 0x10],EAX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* JZ 0x004cd973 */
  if (r_ZF) goto L_4cd973;
  /* FLD double ptr [0x0057c238] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57c238u)));
  /* JMP 0x004cd979 */
  goto L_4cd979;
L_4cd86c: ; /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004cd848 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4cd848;
  /* LEA EDX,[ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* CALL 0x00401db6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd88cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401db6(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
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
  /* MOV ECX,0xaa */
  r_ECX = 0xaau;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd8b6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd8c7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_EAX = u7600_4;
  /* PUSH 0x59d868 */
  u84f00_4 = 0x59d868u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd8dbu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd919u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xab */
  r_ECX = 0xabu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd946u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd957u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x59d86c */
  u84f00_4 = 0x59d86cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA EAX,[ESP + 0x2c] */
  u7600_4 = (uint32_t)(0x2cu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd96bu);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_54daf5(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0xc */
  r_ESP = (uint32_t)(r_ESP + 0xcu);
  /* JMP 0x004cda28 */
  goto L_4cda28;
L_4cd973: ; /* FLD double ptr [0x0057c3b8] */
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2d(M64(0x57c3b8u)));
L_4cd979: ; /* MOV EAX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV DX,word ptr [EAX + 0x2a8] */
  u6800_4 = (uint32_t)(r_EAX + 0x2a8u);
  u17100_2 = M16(u6800_4);
  r_EDX = (uint32_t)((r_EDX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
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
  /* FMUL ST1 */
  r_ST0 = (r_ST0 * r_ST1);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd995u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1c2 */
  u84f00_4 = 0x1c2u;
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
  /* MOV ECX,0xac */
  r_ECX = 0xacu;
  /* MOV dword ptr [ESP + 0x4c],EAX */
  u7600_4 = (uint32_t)(0x4cu + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd9c5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cd9d6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV ECX,0xad */
  r_ECX = 0xadu;
  /* JNZ 0x004cd9e8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4cd9e8;
  /* MOV ECX,0xae */
  r_ECX = 0xaeu;
L_4cd9e8: ; /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cd9edu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* LEA ECX,[ESP + 0x84] */
  u7f00_4 = (uint32_t)(0x84u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cda19u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x59d870 */
  r_EDX = 0x59d870u;
  /* LEA ECX,[ESP + 0x44] */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cda28u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4cda28: ; /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EAX,[EBP + 0x1a6] */
  u6800_4 = (uint32_t)(r_EBP + 0x1a6u);
  r_EAX = u6800_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[ESP + 0x5c] */
  u7600_4 = (uint32_t)(0x5cu + r_ESP);
  r_ECX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
  /* PUSH 0x60c188 */
  u84f00_4 = 0x60c188u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x004027f7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cda63u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4cda63: ; /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EDX,dword ptr [ESP + 0x1b0] */
  u7f00_4 = (uint32_t)(0x1b0u + r_ESP);
  u17200_4 = M32(u7f00_4);
  r_EDX = u17200_4;
  /* LEA ESI,[EDX + 0x28] */
  u6600_4 = (uint32_t)(r_EDX + 0x28u);
  r_ESI = u6600_4;
  /* JNZ 0x004cdb73 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4cdb73;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cda82u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSUBR float ptr [0x0057c000] */
  ub8700_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (ub8700_10 - r_ST0);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cda8du);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004cda97 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4cda97;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_4cda97: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETLE CL */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18c00_1) << 0));
  /* MOV EBX,dword ptr [0x00612fc8] */
  r_EBX = M32(0x612fc8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
  /* FCOMP */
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004cdad2 */
  if (r_ZF) goto L_4cdad2;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
L_4cdad2: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdad7u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV [0x00612fc8],EAX */
  W32(0x612fc8u, r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESI + 0x16] */
  u6600_4 = (uint32_t)(r_ESI + 0x16u);
  r_EDX = u6600_4;
  /* LEA EAX,[EBP + 0x438] */
  u6800_4 = (uint32_t)(r_EBP + 0x438u);
  r_EAX = u6800_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x44],EAX */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005d7600] */
  r_EAX = M32(0x5d7600u);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdb13u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x12c */
  u84f00_4 = 0x12cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV dword ptr [0x00612fc8],EBX */
  W32(0x612fc8u, r_EBX);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EBX,[EBP + 0x2fd] */
  u6800_4 = (uint32_t)(r_EBP + 0x2fdu);
  r_EBX = u6800_4;
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xaf */
  r_ECX = 0xafu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdb49u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cdb5au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x7b8 */
  r_ECX = 0x7b8u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdb68u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2348 */
  u84f00_4 = 0x2348u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* JMP 0x004cdcb8 */
  goto L_4cdcb8;
L_4cdb73: ; /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040137f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdb7au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_40137f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004cdb84 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4cdb84;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_4cdb84: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETLE CL */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18c00_1) << 0));
  /* MOV EBX,dword ptr [0x00612fc8] */
  r_EBX = M32(0x612fc8u);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
  /* FCOMP */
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004cdbbf */
  if (r_ZF) goto L_4cdbbf;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
L_4cdbbf: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdbc4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV [0x00612fc8],EAX */
  W32(0x612fc8u, r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESI + 0x16] */
  u6600_4 = (uint32_t)(r_ESI + 0x16u);
  r_EDX = u6600_4;
  /* LEA EAX,[EBP + 0x438] */
  u6800_4 = (uint32_t)(r_EBP + 0x438u);
  r_EAX = u6800_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [ESP + 0x44],EAX */
  u7600_4 = (uint32_t)(0x44u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005d7600] */
  r_EAX = M32(0x5d7600u);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdc00u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ECX,[EBP + 0x235] */
  u6800_4 = (uint32_t)(r_EBP + 0x235u);
  r_ECX = u6800_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xb0 */
  r_ECX = 0xb0u;
  /* MOV dword ptr [0x00612fc8],EBX */
  W32(0x612fc8u, r_EBX);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdc36u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cdc47u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x0040137f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdc5eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40137f(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV dword ptr [ESP + 0x30],EAX */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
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
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* LEA ECX,[ESP + 0x80] */
  u7f00_4 = (uint32_t)(0x80u + r_ESP);
  r_ECX = u7f00_4;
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
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdc7du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESP + 0x94] */
  u7f00_4 = (uint32_t)(0x94u + r_ESP);
  r_EDX = u7f00_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00401573 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdc8du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401573(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x7b9 */
  r_ECX = 0x7b9u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdc98u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdca4u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* LEA EBX,[EBP + 0x2fd] */
  u6800_4 = (uint32_t)(r_EBP + 0x2fdu);
  r_EBX = u6800_4;
  /* PUSH 0x2349 */
  u84f00_4 = 0x2349u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
L_4cdcb8: ; /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x244 */
  u84f00_4 = 0x244u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e9070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdcc8u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9070(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdcd4u);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSUBR float ptr [0x0057c000] */
  ub8700_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (ub8700_10 - r_ST0);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdcdfu);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004cdce9 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4cdce9;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_4cdce9: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETLE DL */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u18c00_1) << 0));
  /* MOV ECX,dword ptr [0x00612fc8] */
  r_ECX = M32(0x612fc8u);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* AND EDX,EAX */
  r_EDX = (uint32_t)(r_EDX & r_EAX);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
  /* FCOMP */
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004cdd28 */
  if (r_ZF) goto L_4cdd28;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
L_4cdd28: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdd2du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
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
  /* MOV [0x00612fc8],EAX */
  W32(0x612fc8u, r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESI + 0x16] */
  u6600_4 = (uint32_t)(r_ESI + 0x16u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005d7600] */
  r_EAX = M32(0x5d7600u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdd63u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x12c */
  u84f00_4 = 0x12cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x00612fc8],ECX */
  W32(0x612fc8u, r_ECX);
  /* PUSH EBX */
  u41500_4 = r_EBX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xb1 */
  r_ECX = 0xb1u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdd97u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cdda8u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x7ba */
  r_ECX = 0x7bau;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cddb6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x234a */
  u84f00_4 = 0x234au;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x244 */
  u84f00_4 = 0x244u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e9070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cddccu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9070(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ce0ef */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ce0ef;
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004ce0ef */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4ce0ef;
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cddf0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSUBR float ptr [0x0057c000] */
  ub8700_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (ub8700_10 - r_ST0);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cddfbu);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004cde05 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4cde05;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_4cde05: ; /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETLE CL */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  r_ECX = (uint32_t)((r_ECX & 0xffffff00u) | ((uint32_t)(u18c00_1) << 0));
  /* MOV EDX,dword ptr [0x00612fc8] */
  r_EDX = M32(0x612fc8u);
  /* MOV dword ptr [ESP + 0x14],EDX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_EDX;
  W32(u7600_4, ua300_4);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* AND ECX,EAX */
  r_ECX = (uint32_t)(r_ECX & r_EAX);
  /* MOV dword ptr [ESP + 0x10],ECX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_ECX;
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
  /* FCOMP */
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004cde44 */
  if (r_ZF) goto L_4cde44;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
L_4cde44: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cde49u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005d7600] */
  r_ECX = M32(0x5d7600u);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV [0x00612fc8],EAX */
  W32(0x612fc8u, r_EAX);
  /* MOV EAX,dword ptr [ESP + 0x40] */
  u7600_4 = (uint32_t)(0x40u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
  r_ECX = u17200_4;
  /* LEA EDX,[ESI + 0x16] */
  u6600_4 = (uint32_t)(r_ESI + 0x16u);
  r_EDX = u6600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cde80u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* ADD EBP,0x235 */
  r_EBP = (uint32_t)(r_EBP + 0x235u);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xb2 */
  r_ECX = 0xb2u;
  /* MOV dword ptr [0x00612fc8],EDX */
  W32(0x612fc8u, r_EDX);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdebau);
  { cpu->EBP = r_EBP; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cdecbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x7bb */
  r_ECX = 0x7bbu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cded9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x234b */
  u84f00_4 = 0x234bu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x244 */
  u84f00_4 = 0x244u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e9070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdeefu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9070(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdefbu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSUBR float ptr [0x0057c000] */
  ub8700_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (ub8700_10 - r_ST0);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdf06u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004cdf10 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4cdf10;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_4cdf10: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETLE DL */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u18c00_1) << 0));
  /* MOV ECX,dword ptr [0x00612fc8] */
  r_ECX = M32(0x612fc8u);
  /* MOV dword ptr [ESP + 0x14],ECX */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* AND EDX,EAX */
  r_EDX = (uint32_t)(r_EDX & r_EAX);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
  /* FCOMP */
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004cdf4f */
  if (r_ZF) goto L_4cdf4f;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
L_4cdf4f: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdf54u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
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
  /* MOV [0x00612fc8],EAX */
  W32(0x612fc8u, r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESI + 0x16] */
  u6600_4 = (uint32_t)(r_ESI + 0x16u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005d7600] */
  r_EAX = M32(0x5d7600u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdf8au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV dword ptr [0x00612fc8],ECX */
  W32(0x612fc8u, r_ECX);
  /* PUSH EBP */
  u41500_4 = r_EBP;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xb3 */
  r_ECX = 0xb3u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdfbeu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4cdfcfu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x7bc */
  r_ECX = 0x7bcu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdfddu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x234c */
  u84f00_4 = 0x234cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x244 */
  u84f00_4 = 0x244u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e9070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdff3u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9070(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* ADD ESI,0x37 */
  r_ESI = (uint32_t)(r_ESI + 0x37u);
  /* CALL 0x004010a5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4cdfffu);
  { cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4010a5(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* FSUBR float ptr [0x0057c000] */
  ub8700_10 = (u2f(M32(0x57c000u)));
  r_ST0 = (ub8700_10 - r_ST0);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ce00au);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; }
  /* CMP EAX,0x64 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x64u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x64u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x004ce014 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4ce014;
  /* MOV EAX,0x64 */
  r_EAX = 0x64u;
L_4ce014: ; /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* SETLE DL */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  r_EDX = (uint32_t)((r_EDX & 0xffffff00u) | ((uint32_t)(u18c00_1) << 0));
  /* MOV EDI,dword ptr [0x00612fc8] */
  r_EDI = M32(0x612fc8u);
  /* DEC EDX */
  r_EDX = (uint32_t)(r_EDX - 0x1u);
  /* AND EDX,EAX */
  r_EDX = (uint32_t)(r_EDX & r_EAX);
  /* MOV dword ptr [ESP + 0x10],EDX */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = r_EDX;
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
  /* FMUL double ptr [0x0057c040] */
  ub1700_10 = (u2d(M64(0x57c040u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FMUL float ptr [0x0057c5bc] */
  ub1500_10 = (u2f(M32(0x57c5bcu)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
  /* FCOMP */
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004ce04f */
  if (r_ZF) goto L_4ce04f;
  /* FSTP ST0 */
  r_ST0 = r_ST1;
  r_ST1 = r_ST2;
  r_ST2 = r_ST3;
  r_ST3 = r_ST4;
  r_ST4 = r_ST5;
  r_ST5 = r_ST6;
  r_ST6 = r_ST7;
  /* FLD float ptr [0x0057cabc] */
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  r_ST0 = (u2f(M32(0x57cabcu)));
L_4ce04f: ; /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ce054u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x18] */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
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
  /* MOV [0x00612fc8],EAX */
  W32(0x612fc8u, r_EAX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESI + 0x16] */
  u6600_4 = (uint32_t)(r_ESI + 0x16u);
  r_EAX = u6600_4;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005d7600] */
  r_EAX = M32(0x5d7600u);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ce08au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0xff */
  u84f00_4 = 0xffu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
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
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1f4 */
  u84f00_4 = 0x1f4u;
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
  /* MOV ECX,0xb4 */
  r_ECX = 0xb4u;
  /* MOV dword ptr [0x00612fc8],EDI */
  W32(0x612fc8u, r_EDI);
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ce0bau);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f2120] */
  r_ECX = M32(0x5f2120u);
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
  W32(r_ESP, 0x4ce0cbu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,0x7bd */
  r_ECX = 0x7bdu;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ce0d9u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x234d */
  u84f00_4 = 0x234du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x46 */
  u84b00_4 = 0x46u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x244 */
  u84f00_4 = 0x244u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x004e9070 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4ce0efu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e9070(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4ce0ef: ; /* POP EDI */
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
  /* ADD ESP,0x194 */
  r_ESP = (uint32_t)(r_ESP + 0x194u);
  /* RET 0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x14u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40222a(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x40222au);
  /* JMP 0x00435210 */
  goto L_435210;
L_435210: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5affa4 */
  r_EDX = 0x5affa4u;
  /* MOV ECX,0x69 */
  r_ECX = 0x69u;
  /* CALL 0x004e5740 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x435221u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e5740(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x00435237 */
  if (r_ZF) goto L_435237;
  /* PUSH 0x60c16c */
  u84f00_4 = 0x60c16cu;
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
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004e87c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x435235u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e87c0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* JMP 0x00435239 */
  goto L_435239;
L_435237: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_435239: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* MOV [0x005f21dc],EAX */
  W32(0x5f21dcu, r_EAX);
  /* CALL 0x004e7d10 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43524bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7d10(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,0x13 */
  r_ECX = 0x13u;
  /* CALL 0x004ef7e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x435255u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef7e0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,0x6 */
  r_ECX = 0x6u;
  /* MOV [0x005f2124],EAX */
  W32(0x5f2124u, r_EAX);
  /* CALL 0x004ef7e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x435264u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef7e0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,0x7 */
  r_ECX = 0x7u;
  /* MOV [0x005f2128],EAX */
  W32(0x5f2128u, r_EAX);
  /* CALL 0x004ef7e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x435273u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4ef7e0(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21dc] */
  r_ECX = M32(0x5f21dcu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x1451 */
  u84f00_4 = 0x1451u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH 0x7e */
  u84b00_4 = 0x7eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV [0x005f212c],EAX */
  W32(0x5f212cu, r_EAX);
  /* CALL 0x004e8520 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x43528eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e8520(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40222f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40222fu);
  /* JMP 0x004308e0 */
  {  PROF_EXIT(); f_4308e0(cpu); return; }
}

void f_402234(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u7600_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402234u);
  /* JMP 0x00484cc0 */
  goto L_484cc0;
L_484cc0: ; /* MOV EAX,[0x00612fb4] */
  r_EAX = M32(0x612fb4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00484cf8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_484cf8;
  /* MOV EAX,[0x00612fc4] */
  r_EAX = M32(0x612fc4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x00484cf8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_484cf8;
  /* MOV EAX,[0x0059723c] */
  r_EAX = M32(0x59723cu);
  /* ADD ECX,0xffffe7b4 */
  r_ECX = (uint32_t)(r_ECX + 0xffffe7b4u);
  /* CMP EAX,ECX */
  u62d00_4 = r_ECX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x00484cf8 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_484cf8;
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
  /* MOV ECX,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* CALL 0x00401e83 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x484cf8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_401e83(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_484cf8: ; /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402239(rt_cpu *cpu) {
  
  PROF_ENTER(0x402239u);
  /* JMP 0x00464cb0 */
  {  PROF_EXIT(); f_464cb0(cpu); return; }
}

void f_40223e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40223eu);
  /* JMP 0x004a4060 */
  {  PROF_EXIT(); f_4a4060(cpu); return; }
}

void f_402243(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x402243u);
  /* JMP 0x00465ff0 */
  goto L_465ff0;
L_465ff0: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402248(rt_cpu *cpu) {
  
  PROF_ENTER(0x402248u);
  /* JMP 0x00478c50 */
  {  PROF_EXIT(); f_478c50(cpu); return; }
}

void f_40224d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40224du);
  /* JMP 0x0047a880 */
  {  PROF_EXIT(); f_47a880(cpu); return; }
}

void f_402252(rt_cpu *cpu) {
  
  PROF_ENTER(0x402252u);
  /* JMP 0x0040bd90 */
  {  PROF_EXIT(); f_40bd90(cpu); return; }
}

void f_402257(rt_cpu *cpu) {
  
  PROF_ENTER(0x402257u);
  /* JMP 0x0043cb80 */
  {  PROF_EXIT(); f_43cb80(cpu); return; }
}

void f_40225c(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x40225cu);
  /* JMP 0x004bdaa0 */
  goto L_4bdaa0;
L_4bdaa0: ; /* MOV EAX,[0x005f0b8b] */
  r_EAX = M32(0x5f0b8bu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JNZ 0x004bdab5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bdab5;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdab1u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bdab5: ; /* PUSH 0x29 */
  u84b00_4 = 0x29u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdabeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1e */
  u84b00_4 = 0x1eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bdac7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402261(rt_cpu *cpu) {
  
  PROF_ENTER(0x402261u);
  /* JMP 0x00427180 */
  {  PROF_EXIT(); f_427180(cpu); return; }
}

void f_402266(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t u17100_2 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x402266u);
  /* JMP 0x0041f3d0 */
  goto L_41f3d0;
L_41f3d0: ; /* MOV AX,word ptr [ECX + 0x30] */
  u6600_4 = (uint32_t)(r_ECX + 0x30u);
  u17100_2 = M16(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40226b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40226bu);
  /* JMP 0x004083b0 */
  {  PROF_EXIT(); f_4083b0(cpu); return; }
}

void f_402270(rt_cpu *cpu) {
  
  PROF_ENTER(0x402270u);
  /* JMP 0x00463bd0 */
  {  PROF_EXIT(); f_463bd0(cpu); return; }
}

void f_402275(rt_cpu *cpu) {
  
  PROF_ENTER(0x402275u);
  /* JMP 0x004b18b0 */
  {  PROF_EXIT(); f_4b18b0(cpu); return; }
}

void f_40227a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40227au);
  /* JMP 0x00479660 */
  {  PROF_EXIT(); f_479660(cpu); return; }
}

void f_40227f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40227fu);
  /* JMP 0x0040b2a0 */
  {  PROF_EXIT(); f_40b2a0(cpu); return; }
}

void f_402284(rt_cpu *cpu) {
  
  PROF_ENTER(0x402284u);
  /* JMP 0x00489c10 */
  {  PROF_EXIT(); f_489c10(cpu); return; }
}

void f_402289(rt_cpu *cpu) {
  
  PROF_ENTER(0x402289u);
  /* JMP 0x004e1300 */
  {  PROF_EXIT(); f_4e1300(cpu); return; }
}

void f_40228e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40228eu);
  /* JMP 0x004a9120 */
  {  PROF_EXIT(); f_4a9120(cpu); return; }
}

void f_402293(rt_cpu *cpu) {
  
  PROF_ENTER(0x402293u);
  /* JMP 0x004c53d0 */
  {  PROF_EXIT(); f_4c53d0(cpu); return; }
}

void f_402298(rt_cpu *cpu) {
  
  PROF_ENTER(0x402298u);
  /* JMP 0x0041a4d0 */
  {  PROF_EXIT(); f_41a4d0(cpu); return; }
}

void f_40229d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40229du);
  /* JMP 0x0043cb00 */
  {  PROF_EXIT(); f_43cb00(cpu); return; }
}

void f_4022a2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022a2u);
  /* JMP 0x00433130 */
  {  PROF_EXIT(); f_433130(cpu); return; }
}

void f_4022a7(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u61e00_1 = 0; uint8_t u62000_1 = 0; uint16_t u62100_2 = 0; uint16_t u62300_2 = 0; uint32_t u62400_4 = 0; uint32_t u62600_4 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4022a7u);
  /* JMP 0x004509b0 */
  goto L_4509b0;
L_4509b0: ; /* MOV EAX,[0x005d6690] */
  r_EAX = M32(0x5d6690u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* JZ 0x004509d5 */
  if (r_ZF) goto L_4509d5;
  /* MOV ESI,dword ptr [ESP + 0x8] */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
L_4509be: ; /* CMP byte ptr [EAX + 0x4],CL */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17000_1 = M8(u6600_4);
  u61e00_1 = u17000_1;
  u62000_1 = (uint8_t)(u61e00_1 - ((uint8_t)r_ECX));
  r_ZF = (uint8_t)(u62000_1 == 0x0u);
  /* JNZ 0x004509ce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4509ce;
  /* CMP word ptr [EAX + 0x5],DX */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  u17100_2 = M16(u6600_4);
  u62100_2 = u17100_2;
  u62300_2 = (uint16_t)(u62100_2 - ((uint16_t)r_EDX));
  r_ZF = (uint8_t)(u62300_2 == 0x0u);
  /* JNZ 0x004509ce */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4509ce;
  /* CMP dword ptr [EAX + 0x7],ESI */
  u6600_4 = (uint32_t)(r_EAX + 0x7u);
  u17200_4 = M32(u6600_4);
  u62400_4 = u17200_4;
  u62600_4 = (uint32_t)(u62400_4 - r_ESI);
  r_ZF = (uint8_t)(u62600_4 == 0x0u);
  /* JZ 0x004509db */
  if (r_ZF) goto L_4509db;
L_4509ce: ; /* MOV EAX,dword ptr [EAX + 0x13] */
  u6600_4 = (uint32_t)(r_EAX + 0x13u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004509be */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4509be;
L_4509d5: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4509db: ; /* MOV ECX,dword ptr [0x0061461c] */
  r_ECX = M32(0x61461cu);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* MOV dword ptr [EAX + 0xf],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0xfu);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* MOV EAX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_EAX = u17200_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4022ac(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022acu);
  /* JMP 0x00478dc0 */
  {  PROF_EXIT(); f_478dc0(cpu); return; }
}

void f_4022b1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022b1u);
  /* JMP 0x004db190 */
  {  PROF_EXIT(); f_4db190(cpu); return; }
}

void f_4022b6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022b6u);
  /* JMP 0x004d4db0 */
  {  PROF_EXIT(); f_4d4db0(cpu); return; }
}

void f_4022bb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022bbu);
  /* JMP 0x0044e6d0 */
  {  PROF_EXIT(); f_44e6d0(cpu); return; }
}

void f_4022c0(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022c0u);
  /* JMP 0x0048f330 */
  {  PROF_EXIT(); f_48f330(cpu); return; }
}

void f_4022c5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022c5u);
  /* JMP 0x004d2760 */
  {  PROF_EXIT(); f_4d2760(cpu); return; }
}

void f_4022ca(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022cau);
  /* JMP 0x004aa470 */
  {  PROF_EXIT(); f_4aa470(cpu); return; }
}

void f_4022cf(rt_cpu *cpu) {
  uint8_t r_C0 = 0; uint8_t r_C1 = 0; uint8_t r_C2 = 0; uint8_t r_C3 = 0; uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint16_t r_FPUStatusWord = 0; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u4e500_1 = 0; uint8_t u4e600_1 = 0; uint8_t u4e800_1 = 0; uint8_t u4ea00_1 = 0; uint16_t u4ec00_2 = 0; uint16_t u4ed00_2 = 0; uint16_t u4ee00_2 = 0; uint16_t u4ef00_2 = 0; uint16_t u4f000_2 = 0; uint16_t u4f100_2 = 0; uint16_t u4f200_2 = 0; uint16_t u4f300_2 = 0; uint16_t u4f400_2 = 0; uint16_t u4f500_2 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; double uab800_10 = 0;
  PROF_ENTER(0x4022cfu);
  /* JMP 0x004bcd40 */
  goto L_4bcd40;
L_4bcd40: ; /* MOV EAX,[0x005f21bc] */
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
  /* JZ 0x004bcd78 */
  if (r_ZF) goto L_4bcd78;
L_4bcd55: ; /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcd5eu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcd67u);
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
L_4bcd78: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AX,word ptr [ESI + 0x8f] */
  u6800_4 = (uint32_t)(r_ESI + 0x8fu);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004bcd8b */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bcd8b;
  /* XOR EDI,EDI */
  r_EDI = (uint32_t)(r_EDI ^ r_EDI);
  /* JMP 0x004bcd9e */
  goto L_4bcd9e;
L_4bcd8b: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcd9cu);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDI,EAX */
  r_EDI = r_EAX;
L_4bcd9e: ; /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcda4u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP AX,0x2d */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2du);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004bcde1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bcde1;
  /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bcdc4 */
  if (r_ZF) goto L_4bcdc4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,EDI */
  r_ECX = r_EDI;
  /* CALL 0x00401ef6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcdb7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401ef6(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* TEST AH,0x1 */
  ua3c00_1 = (uint8_t)(((uint8_t)(r_EAX >> 8)) & 0x1u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004bcde1 */
  if (r_ZF) goto L_4bcde1;
L_4bcdc4: ; /* PUSH 0x15 */
  u84b00_4 = 0x15u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcdcdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_4017b7(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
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
  /* MOV word ptr [EAX],0x1 */
  ua200_2 = 0x1u;
  W16(r_EAX, ua200_2);
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bcde1: ; /* TEST EDI,EDI */
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bcd55 */
  if (r_ZF) goto L_4bcd55;
  /* PUSH 0x15 */
  u84b00_4 = 0x15u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bcdf2u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; f_4017b7(cpu); r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* MOV word ptr [ECX],0x1 */
  ua200_2 = 0x1u;
  W16(r_ECX, ua200_2);
  /* MOV dword ptr [EBX],0x0 */
  ua300_4 = 0x0u;
  W32(r_EBX, ua300_4);
  /* MOV EDX,dword ptr [ESI + 0x46] */
  u6600_4 = (uint32_t)(r_ESI + 0x46u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* MOV dword ptr [EDI + 0x184],EDX */
  u6800_4 = (uint32_t)(r_EDI + 0x184u);
  ua300_4 = r_EDX;
  W32(u6800_4, ua300_4);
  /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4022d4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022d4u);
  /* JMP 0x00423a20 */
  {  PROF_EXIT(); f_423a20(cpu); return; }
}

void f_4022d9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022d9u);
  /* JMP 0x00436670 */
  {  PROF_EXIT(); f_436670(cpu); return; }
}

void f_4022de(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022deu);
  /* JMP 0x004bb200 */
  {  PROF_EXIT(); f_4bb200(cpu); return; }
}

void f_4022e3(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u48c00_4 = 0; uint32_t u49000_4 = 0; uint8_t u49100_1 = 0; uint8_t u49300_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u84300_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0;
  PROF_ENTER(0x4022e3u);
  /* JMP 0x0048a390 */
  goto L_48a390;
L_48a390: ; /* OR ECX,0xffffffff */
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
  /* MOV EDI,0x5f7f84 */
  r_EDI = 0x5f7f84u;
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
  /* MOV EDI,0x5f0d00 */
  r_EDI = 0x5f0d00u;
  /* MOVSD.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 4u); r_EDI += r_ECX * 4u; r_ESI += r_ECX * 4u; r_ECX = 0; } else { while (r_ECX) { W32(r_EDI, M32(r_ESI)); r_EDI -= 4; r_ESI -= 4; r_ECX--; } } }
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* MOV ECX,0xa */
  r_ECX = 0xau;
  /* CALL 0x00401e6a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x48a3c1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_401e6a(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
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
  /* MOV EDI,0x5f0d00 */
  r_EDI = 0x5f0d00u;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV EDX,0x2 */
  r_EDX = 0x2u;
  /* CMP EDX,ECX */
  u62d00_4 = r_ECX;
  r_CF = (uint8_t)(r_EDX < u62d00_4);
  /* SBB EAX,EAX */
  u48c00_4 = (uint32_t)r_CF;
  u49000_4 = (uint32_t)(r_EAX - r_EAX);
  r_EAX = (uint32_t)(u49000_4 - u48c00_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* NEG EAX */
  r_EAX = (uint32_t)(-r_EAX);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4022e8(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4022e8u);
  /* JMP 0x004bd7c0 */
  goto L_4bd7c0;
L_4bd7c0: ; /* MOV EAX,[0x005f0b8f] */
  r_EAX = M32(0x5f0b8fu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JNZ 0x004bd7d5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd7d5;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd7d1u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bd7d5: ; /* PUSH 0x29 */
  u84b00_4 = 0x29u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd7deu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1e */
  u84b00_4 = 0x1eu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd7e7u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4022ed(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022edu);
  /* JMP 0x004c51d0 */
  {  PROF_EXIT(); f_4c51d0(cpu); return; }
}

void f_4022f2(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x4022f2u);
  /* JMP 0x00404d00 */
  goto L_404d00;
L_404d00: ; /* MOV dword ptr [0x00584ec4],ECX */
  W32(0x584ec4u, r_ECX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x14 */
  r_EDX = 0x14u;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404d17u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4022f7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022f7u);
  /* JMP 0x00419df0 */
  {  PROF_EXIT(); f_419df0(cpu); return; }
}

void f_4022fc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4022fcu);
  /* JMP 0x00404c70 */
  {  PROF_EXIT(); f_404c70(cpu); return; }
}

void f_402301(rt_cpu *cpu) {
  
  PROF_ENTER(0x402301u);
  /* JMP 0x004927b0 */
  {  PROF_EXIT(); f_4927b0(cpu); return; }
}

void f_402306(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402306u);
  /* JMP 0x004bd660 */
  goto L_4bd660;
L_4bd660: ; /* MOV EAX,[0x005f0b8f] */
  r_EAX = M32(0x5f0b8fu);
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* JNZ 0x004bd68f */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd68f;
  /* MOV EAX,[0x005f0b8b] */
  r_EAX = M32(0x5f0b8bu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bd681 */
  if (r_ZF) goto L_4bd681;
  /* CMP byte ptr [ESI + 0x1f4],0x2 */
  u6800_4 = (uint32_t)(r_ESI + 0x1f4u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JZ 0x004bd68f */
  if (r_ZF) goto L_4bd68f;
L_4bd681: ; /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd68au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
L_4bd68f: ; /* PUSH 0xc1c80000 */
  u84f00_4 = 0xc1c80000u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x00402554 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd69bu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_402554(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [ECX + 0x110] */
  u6800_4 = (uint32_t)(r_ECX + 0x110u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004bd732 */
  if (r_ZF) goto L_4bd732;
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd6b6u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bd732 */
  if (r_ZF) goto L_4bd732;
  /* MOV EAX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EAX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd6c0u);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP AX,0x2 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x2u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004bd70e */
  if (r_ZF) goto L_4bd70e;
  /* CMP AX,0x1b */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x1bu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004bd70e */
  if (r_ZF) goto L_4bd70e;
  /* CMP AX,0x5 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x5u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JZ 0x004bd70e */
  if (r_ZF) goto L_4bd70e;
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CMP AX,0x16 */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0x16u);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* MOV EAX,dword ptr [ECX + 0x110] */
  u6800_4 = (uint32_t)(r_ECX + 0x110u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* JNZ 0x004bd6f9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd6f9;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bd6ef */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd6ef;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bd72b */
  goto L_4bd72b;
L_4bd6ef: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd6f5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x3 */
  u84b00_4 = 0x3u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bd72b */
  goto L_4bd72b;
L_4bd6f9: ; /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bd704 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd704;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bd72b */
  goto L_4bd72b;
L_4bd704: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd70au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bd72b */
  goto L_4bd72b;
L_4bd70e: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* MOV EAX,dword ptr [ECX + 0x110] */
  u6800_4 = (uint32_t)(r_ECX + 0x110u);
  u17200_4 = M32(u6800_4);
  r_EAX = u17200_4;
  /* CMP EAX,-0x1 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004bd723 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd723;
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* JMP 0x004bd729 */
  goto L_4bd729;
L_4bd723: ; /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd729u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4bd729: ; /* PUSH 0x4 */
  u84b00_4 = 0x4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4bd72b: ; /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x004017b2 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd732u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b2(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4bd732: ; /* MOV EDX,0x64 */
  r_EDX = 0x64u;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd73eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP EAX,0x19 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x19u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x19u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JGE 0x004bd772 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4bd772;
  /* PUSH 0x21 */
  u84b00_4 = 0x21u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd74cu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
  /* MOV ECX,0x5 */
  r_ECX = 0x5u;
  /* MOV dword ptr [EDI],0x0 */
  ua300_4 = 0x0u;
  W32(r_EDI, ua300_4);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd761u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea810(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV word ptr [ECX],AX */
  ua200_2 = ((uint16_t)r_EAX);
  W16(r_ECX, ua200_2);
  /* MOV EAX,0xc */
  r_EAX = 0xcu;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bd772: ; /* MOV EAX,[0x005f0b8b] */
  r_EAX = M32(0x5f0b8bu);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bd7a0 */
  if (r_ZF) goto L_4bd7a0;
  /* CMP byte ptr [ESI + 0x1f4],0x2 */
  u6800_4 = (uint32_t)(r_ESI + 0x1f4u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004bd7a0 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd7a0;
  /* PUSH 0x22 */
  u84b00_4 = 0x22u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd78du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x1f */
  u84b00_4 = 0x1fu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd796u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bd7a0: ; /* PUSH 0x1d */
  u84b00_4 = 0x1du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd7a9u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* PUSH 0x19 */
  u84b00_4 = 0x19u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd7b2u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x3 */
  r_EAX = 0x3u;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40230b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40230bu);
  /* JMP 0x004379b0 */
  {  PROF_EXIT(); f_4379b0(cpu); return; }
}

void f_402310(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x402310u);
  /* JMP 0x0040f280 */
  goto L_40f280;
L_40f280: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402315(rt_cpu *cpu) {
  
  PROF_ENTER(0x402315u);
  /* JMP 0x004b24f0 */
  {  PROF_EXIT(); f_4b24f0(cpu); return; }
}

void f_40231a(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint32_t u41500_4 = 0; double u4e300_10 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua300_4 = 0; double ua9d00_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x40231au);
  /* JMP 0x004bd180 */
  goto L_4bd180;
L_4bd180: ; /* PUSH ECX */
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
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* PUSH 0x11 */
  u84b00_4 = 0x11u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd18eu);
  { cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,0x1e */
  r_EDX = 0x1eu;
  /* MOV ECX,0xf */
  r_ECX = 0xfu;
  /* MOV dword ptr [EDI],0x0 */
  ua300_4 = 0x0u;
  W32(r_EDI, ua300_4);
  /* CALL 0x004ea810 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd1a3u);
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
  W32(r_ESP, 0x4bd1c2u);
  { cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [ESI + 0x20d],EAX */
  u6800_4 = (uint32_t)(r_ESI + 0x20du);
  ua300_4 = r_EAX;
  W32(u6800_4, ua300_4);
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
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

void f_40231f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40231fu);
  /* JMP 0x00422450 */
  {  PROF_EXIT(); f_422450(cpu); return; }
}

void f_402324(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x402324u);
  /* JMP 0x0041f1f0 */
  goto L_41f1f0;
L_41f1f0: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0xe] */
  u6600_4 = (uint32_t)(r_ECX + 0xeu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402329(rt_cpu *cpu) {
  
  PROF_ENTER(0x402329u);
  /* JMP 0x00480a30 */
  {  PROF_EXIT(); f_480a30(cpu); return; }
}

void f_40232e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40232eu);
  /* JMP 0x0044a090 */
  {  PROF_EXIT(); f_44a090(cpu); return; }
}

void f_402333(rt_cpu *cpu) {
  
  PROF_ENTER(0x402333u);
  /* JMP 0x00418520 */
  {  PROF_EXIT(); f_418520(cpu); return; }
}

void f_402338(rt_cpu *cpu) {
  
  PROF_ENTER(0x402338u);
  /* JMP 0x00404c30 */
  {  PROF_EXIT(); f_404c30(cpu); return; }
}

void f_40233d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40233du);
  /* JMP 0x00425550 */
  {  PROF_EXIT(); f_425550(cpu); return; }
}
