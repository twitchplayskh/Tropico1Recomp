#include "lifted.h"

void f_4026c6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026c6u);
  /* JMP 0x0043b610 */
  {  PROF_EXIT(); f_43b610(cpu); return; }
}

void f_4026cb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026cbu);
  /* JMP 0x00408a60 */
  {  PROF_EXIT(); f_408a60(cpu); return; }
}

void f_4026d0(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u17200_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0;
  PROF_ENTER(0x4026d0u);
  /* JMP 0x0043e0f0 */
  goto L_43e0f0;
L_43e0f0: ; /* MOV EAX,dword ptr [ESP + 0x4] */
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
  /* MOV EAX,dword ptr [EAX + ECX*0x4 + 0x58ae1c] */
  u7a00_4 = (uint32_t)(0x58ae1cu + r_EAX);
  u7b00_4 = (uint32_t)(r_ECX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17200_4 = M32(u7d00_4);
  r_EAX = u17200_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4026d5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026d5u);
  /* JMP 0x00410b10 */
  {  PROF_EXIT(); f_410b10(cpu); return; }
}

void f_4026da(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026dau);
  /* JMP 0x004dc540 */
  {  PROF_EXIT(); f_4dc540(cpu); return; }
}

void f_4026df(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026dfu);
  /* JMP 0x0048d910 */
  {  PROF_EXIT(); f_48d910(cpu); return; }
}

void f_4026e4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026e4u);
  /* JMP 0x004c1f00 */
  {  PROF_EXIT(); f_4c1f00(cpu); return; }
}

void f_4026e9(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026e9u);
  /* JMP 0x00435500 */
  {  PROF_EXIT(); f_435500(cpu); return; }
}

void f_4026ee(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026eeu);
  /* JMP 0x00478e20 */
  {  PROF_EXIT(); f_478e20(cpu); return; }
}

void f_4026f3(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint16_t u17100_2 = 0; uint32_t u6600_4 = 0; uint32_t u7600_4 = 0; uint16_t ua200_2 = 0;
  PROF_ENTER(0x4026f3u);
  /* JMP 0x0041f470 */
  goto L_41f470;
L_41f470: ; /* MOV AX,word ptr [ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  u17100_2 = M16(u7600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV word ptr [ECX + 0x30],AX */
  u6600_4 = (uint32_t)(r_ECX + 0x30u);
  ua200_2 = ((uint16_t)r_EAX);
  W16(u6600_4, ua200_2);
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4026f8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4026f8u);
  /* JMP 0x00417440 */
  {  PROF_EXIT(); f_417440(cpu); return; }
}

void f_4026fd(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBP = cpu->EBP; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18900_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint8_t u4c600_1 = 0; uint32_t u4c700_4 = 0; uint32_t u4c800_4 = 0; uint8_t u4c900_1 = 0; uint8_t u4ca00_1 = 0; uint8_t u4cb00_1 = 0; uint8_t u4cc00_1 = 0; uint16_t u61800_2 = 0; uint16_t u61a00_2 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6d00_4 = 0; uint32_t u6f00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u7700_4 = 0; uint32_t u7900_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint8_t u9b900_1 = 0; uint32_t u9c000_4 = 0; uint32_t u9c100_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x4026fdu);
  /* JMP 0x00485120 */
  goto L_485120;
L_485120: ; /* MOV EAX,[0x00612fb4] */
  r_EAX = M32(0x612fb4u);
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
  /* JNZ 0x004852b2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4852b2;
  /* MOV EAX,[0x00612fc4] */
  r_EAX = M32(0x612fc4u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004852b2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4852b2;
  /* MOV EAX,[0x00597238] */
  r_EAX = M32(0x597238u);
  /* MOV ESI,dword ptr [ESP + 0x1c] */
  u7600_4 = (uint32_t)(0x1cu + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
  /* LEA EAX,[EAX + EAX*0x4 + 0xffffff1a] */
  u7a00_4 = (uint32_t)(0xffffff1au + r_EAX);
  u7b00_4 = (uint32_t)(r_EAX * 0x4u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* LEA ECX,[EBP + EAX*0x2] */
  u7700_4 = (uint32_t)(r_EAX * 0x2u);
  u7900_4 = (uint32_t)(r_EBP + u7700_4);
  r_ECX = u7900_4;
  /* MOVSX EAX,word ptr [ECX*0x2 + 0x595d9c] */
  u6d00_4 = (uint32_t)(r_ECX * 0x2u);
  u6f00_4 = (uint32_t)(0x595d9cu + u6d00_4);
  u17100_2 = M16(u6f00_4);
  r_EAX = (uint32_t)(int32_t)(int16_t)u17100_2;
  /* SUB ESI,0x4 */
  r_ESI = (uint32_t)(r_ESI - 0x4u);
  /* CMP EAX,0xa */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xau);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0048516d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48516d;
  /* MOV EDX,dword ptr [0x0059a6f0] */
  r_EDX = M32(0x59a6f0u);
  /* LEA EAX,[EDX + 0xa] */
  u6600_4 = (uint32_t)(r_EDX + 0xau);
  r_EAX = u6600_4;
L_48516d: ; /* CMP EAX,0x1c */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1cu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0048517a */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_48517a;
  /* MOV EAX,[0x005f7ed0] */
  r_EAX = M32(0x5f7ed0u);
  /* ADD EAX,0x1c */
  r_EAX = (uint32_t)(r_EAX + 0x1cu);
L_48517a: ; /* CMP EAX,0x27 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x27u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00485188 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_485188;
  /* MOV ECX,dword ptr [0x005f7ed4] */
  r_ECX = M32(0x5f7ed4u);
  /* LEA EAX,[ECX + 0x27] */
  u6600_4 = (uint32_t)(r_ECX + 0x27u);
  r_EAX = u6600_4;
L_485188: ; /* CMP EAX,0xf */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xfu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x00485196 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_485196;
  /* MOV EDX,dword ptr [0x005f7ed8] */
  r_EDX = M32(0x5f7ed8u);
  /* LEA EAX,[EDX + 0xf] */
  u6600_4 = (uint32_t)(r_EDX + 0xfu);
  r_EAX = u6600_4;
L_485196: ; /* CMP EAX,0x2b */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x2bu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004851a3 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4851a3;
  /* MOV EAX,[0x005f7edc] */
  r_EAX = M32(0x5f7edcu);
  /* ADD EAX,0x2b */
  r_EAX = (uint32_t)(r_EAX + 0x2bu);
L_4851a3: ; /* MOV EBX,dword ptr [0x005d75e8] */
  r_EBX = M32(0x5d75e8u);
  /* CMP word ptr [EBX + 0xc],0x6a */
  u6600_4 = (uint32_t)(r_EBX + 0xcu);
  u17100_2 = M16(u6600_4);
  u61800_2 = u17100_2;
  u61a00_2 = (uint16_t)(u61800_2 - 0x6au);
  r_ZF = (uint8_t)(u61a00_2 == 0x0u);
  /* JNZ 0x004851b9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4851b9;
  /* MOVSX ECX,byte ptr [EAX + 0x595e00] */
  u6800_4 = (uint32_t)(r_EAX + 0x595e00u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* JMP 0x004851d2 */
  goto L_4851d2;
L_4851b9: ; /* MOVSX ECX,byte ptr [EAX + 0x595e54] */
  u6800_4 = (uint32_t)(r_EAX + 0x595e54u);
  u17000_1 = M8(u6800_4);
  r_ECX = (uint32_t)(int32_t)(int8_t)u17000_1;
  /* MOV EAX,[0x0059723c] */
  r_EAX = M32(0x59723cu);
  /* LEA EDX,[EBP + 0xfffffe34] */
  u6800_4 = (uint32_t)(r_EBP + 0xfffffe34u);
  r_EDX = u6800_4;
  /* SHL ECX,0x1 */
  r_ECX = SHL32(r_ECX, 0x1u);
  /* CMP EAX,EDX */
  u62d00_4 = r_EDX;
  u62f00_4 = (uint32_t)(r_EAX - u62d00_4);
  r_ZF = (uint8_t)(u62f00_4 == 0x0u);
  /* JNZ 0x004851d2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4851d2;
  /* INC ECX */
  r_ECX = (uint32_t)(r_ECX + 0x1u);
L_4851d2: ; /* TEST ECX,ECX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x00485202 */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_485202;
  /* MOV EAX,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EAX = u17200_4;
  /* MOV ECX,dword ptr [ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* LEA EDX,[EAX + ECX*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_EAX);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* MOV ECX,dword ptr [ESP + 0x24] */
  u7600_4 = (uint32_t)(0x24u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ECX = u17200_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESI + ECX*0x1 + -0x1] */
  u7100_4 = (uint32_t)(0xffffffffu + r_ESI);
  u7200_4 = (uint32_t)(r_ECX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,ESI */
  r_EDX = r_ESI;
  /* MOV ECX,0x60c188 */
  r_ECX = 0x60c188u;
  /* CALL 0x004ffdd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4851fbu);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4ffdd0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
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
L_485202: ; /* MOV EDI,dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDI = u17200_4;
  /* MOV EAX,dword ptr [EBX] */
  u17200_4 = M32(r_EBX);
  r_EAX = u17200_4;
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
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* SHL ECX,0x6 */
  u9c000_4 = (uint32_t)(0x6u & 0x1fu);
  r_ECX = SHL32(r_ECX, u9c000_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* ADD ECX,EAX */
  r_ECX = (uint32_t)(r_ECX + r_EAX);
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x485230u);
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_501b90(cpu); r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EAX,[0x005d75ec] */
  r_EAX = M32(0x5d75ecu);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* ADD ECX,0xc0 */
  r_ECX = (uint32_t)(r_ECX + 0xc0u);
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x485260u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* LEA ECX,[EBP + 0x1e] */
  u6600_4 = (uint32_t)(r_EBP + 0x1eu);
  r_ECX = u6600_4;
  /* CALL 0x004e77d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x485268u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e77d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,EBP */
  r_ECX = r_EBP;
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* CALL 0x004e77d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x485271u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e77d0(cpu); r_EAX = cpu->EAX; r_EBP = cpu->EBP; r_EBX = cpu->EBX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* TEST byte ptr [EAX + 0x4a],0x4 */
  u6600_4 = (uint32_t)(r_EAX + 0x4au);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JNZ 0x00485281 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_485281;
  /* TEST EBX,EBX */
  ua4600_4 = (uint32_t)(r_EBX & r_EBX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004852b2 */
  if (r_ZF) goto L_4852b2;
  /* TEST byte ptr [EBX + 0x4a],0x4 */
  u6600_4 = (uint32_t)(r_EBX + 0x4au);
  u17000_1 = M8(u6600_4);
  ua3c00_1 = (uint8_t)(u17000_1 & 0x4u);
  r_ZF = (uint8_t)(ua3c00_1 == 0x0u);
  /* JZ 0x004852b2 */
  if (r_ZF) goto L_4852b2;
L_485281: ; /* MOV ECX,dword ptr [0x005d75ec] */
  r_ECX = M32(0x5d75ecu);
  /* MOV ECX,dword ptr [ECX] */
  u17200_4 = M32(r_ECX);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* ADD ECX,0x80 */
  r_ECX = (uint32_t)(r_ECX + 0x80u);
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4852b2u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
L_4852b2: ; /* POP EDI */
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
  { cpu->EAX = r_EAX; cpu->EBP = r_EBP; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402702(rt_cpu *cpu) {
  
  PROF_ENTER(0x402702u);
  /* JMP 0x004c2b80 */
  {  PROF_EXIT(); f_4c2b80(cpu); return; }
}

void f_402707(rt_cpu *cpu) {
  
  PROF_ENTER(0x402707u);
  /* JMP 0x004312c0 */
  {  PROF_EXIT(); f_4312c0(cpu); return; }
}

void f_40270c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40270cu);
  /* JMP 0x0045d2f0 */
  {  PROF_EXIT(); f_45d2f0(cpu); return; }
}

void f_402711(rt_cpu *cpu) {
  
  PROF_ENTER(0x402711u);
  /* JMP 0x004665f0 */
  {  PROF_EXIT(); f_4665f0(cpu); return; }
}

void f_402716(rt_cpu *cpu) {
  
  PROF_ENTER(0x402716u);
  /* JMP 0x004cfc30 */
  {  PROF_EXIT(); f_4cfc30(cpu); return; }
}

void f_40271b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40271bu);
  /* JMP 0x004a7fb0 */
  {  PROF_EXIT(); f_4a7fb0(cpu); return; }
}

void f_402720(rt_cpu *cpu) {
  
  PROF_ENTER(0x402720u);
  /* JMP 0x00410b00 */
  {  PROF_EXIT(); f_410b00(cpu); return; }
}

void f_402725(rt_cpu *cpu) {
  
  PROF_ENTER(0x402725u);
  /* JMP 0x00436dd0 */
  {  PROF_EXIT(); f_436dd0(cpu); return; }
}

void f_40272a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40272au);
  /* JMP 0x004a1810 */
  {  PROF_EXIT(); f_4a1810(cpu); return; }
}

void f_40272f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40272fu);
  /* JMP 0x00408610 */
  {  PROF_EXIT(); f_408610(cpu); return; }
}

void f_402734(rt_cpu *cpu) {
  
  PROF_ENTER(0x402734u);
  /* JMP 0x004270a0 */
  {  PROF_EXIT(); f_4270a0(cpu); return; }
}

void f_402739(rt_cpu *cpu) {
  
  PROF_ENTER(0x402739u);
  /* JMP 0x004af540 */
  {  PROF_EXIT(); f_4af540(cpu); return; }
}

void f_40273e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40273eu);
  /* JMP 0x00424020 */
  {  PROF_EXIT(); f_424020(cpu); return; }
}

void f_402743(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x402743u);
  /* JMP 0x0041f410 */
  goto L_41f410;
L_41f410: ; /* MOVZX AX,byte ptr [ECX + 0x34] */
  u6600_4 = (uint32_t)(r_ECX + 0x34u);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)((uint16_t)u17000_1) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402748(rt_cpu *cpu) {
  
  PROF_ENTER(0x402748u);
  /* JMP 0x00444f80 */
  {  PROF_EXIT(); f_444f80(cpu); return; }
}

void f_40274d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40274du);
  /* JMP 0x0041f490 */
  {  PROF_EXIT(); f_41f490(cpu); return; }
}

void f_402752(rt_cpu *cpu) {
  
  PROF_ENTER(0x402752u);
  /* JMP 0x004c95c0 */
  {  PROF_EXIT(); f_4c95c0(cpu); return; }
}

void f_402757(rt_cpu *cpu) {
  
  PROF_ENTER(0x402757u);
  /* JMP 0x004827c0 */
  {  PROF_EXIT(); f_4827c0(cpu); return; }
}

void f_40275c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40275cu);
  /* JMP 0x00438060 */
  {  PROF_EXIT(); f_438060(cpu); return; }
}

void f_402761(rt_cpu *cpu) {
  
  PROF_ENTER(0x402761u);
  /* JMP 0x004d7400 */
  {  PROF_EXIT(); f_4d7400(cpu); return; }
}

void f_402766(rt_cpu *cpu) {
  
  PROF_ENTER(0x402766u);
  /* JMP 0x00468ee0 */
  {  PROF_EXIT(); f_468ee0(cpu); return; }
}

void f_40276b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40276bu);
  /* JMP 0x004c5170 */
  {  PROF_EXIT(); f_4c5170(cpu); return; }
}

void f_402770(rt_cpu *cpu) {
  
  PROF_ENTER(0x402770u);
  /* JMP 0x004d6350 */
  {  PROF_EXIT(); f_4d6350(cpu); return; }
}

void f_402775(rt_cpu *cpu) {
  uint8_t r_AF = 0; uint8_t r_CF = 0; uint8_t r_DF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u0_1 = 0; uint8_t u100_1 = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u200_1 = 0; uint8_t u300_1 = 0; uint8_t u400_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint8_t u49d00_1 = 0; uint8_t u49f00_1 = 0; uint8_t u4a000_1 = 0; uint8_t u4a100_1 = 0; uint8_t u4a200_1 = 0; uint8_t u4a500_1 = 0; uint8_t u4a600_1 = 0; uint8_t u4a700_1 = 0; uint8_t u4a800_1 = 0; uint32_t u4aa00_4 = 0; uint8_t u4ab00_1 = 0; uint8_t u4ac00_1 = 0; uint8_t u4ae00_1 = 0; uint8_t u4af00_1 = 0; uint8_t u4b000_1 = 0; uint8_t u4b100_1 = 0; uint64_t u4b700_8 = 0; uint8_t u4d300_1 = 0; uint32_t u4d400_4 = 0; uint32_t u4d500_4 = 0; uint32_t u4d600_4 = 0; uint8_t u4d700_1 = 0; uint8_t u4d800_1 = 0; uint8_t u4d900_1 = 0; double u4e300_10 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint64_t u76700_8 = 0; uint64_t u76800_8 = 0; uint64_t u76a00_8 = 0; uint32_t u76d00_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u7f00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua1b00_4 = 0; uint32_t ua1c00_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; uint64_t uaa00_8 = 0;
  PROF_ENTER(0x402775u);
  /* JMP 0x0044e180 */
  goto L_44e180;
L_44e180: ; /* SUB ESP,0x470 */
  r_ESP = (uint32_t)(r_ESP - 0x470u);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* CMP ESI,-0x1 */
  u61b00_4 = r_ESI;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0044e1ea */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e1ea;
  /* MOV EAX,[0x005b2130] */
  r_EAX = M32(0x5b2130u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV EAX,[0x005cfbd4] */
  r_EAX = M32(0x5cfbd4u);
  /* JNZ 0x0044e1a1 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e1a1;
  /* MOV EAX,0x5cfbdc */
  r_EAX = 0x5cfbdcu;
L_44e1a1: ; /* PUSH 0x0 */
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
  /* MOV EDX,0x325 */
  r_EDX = 0x325u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e1b5u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5cfbe0 */
  u84f00_4 = 0x5cfbe0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x329 */
  r_EDX = 0x329u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e1cdu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x5cfbe4 */
  u84f00_4 = 0x5cfbe4u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x331 */
  r_EDX = 0x331u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e1e5u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x0044e46e */
  goto L_44e46e;
L_44e1ea: ; /* MOV ECX,dword ptr [0x005cfbd4] */
  r_ECX = M32(0x5cfbd4u);
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* MOV dword ptr [0x005b2130],0x0 */
  W32(0x5b2130u, 0x0u);
  /* JZ 0x0044e20a */
  if (r_ZF) goto L_44e20a;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0x5cfbe8 */
  r_EDX = 0x5cfbe8u;
  /* CALL 0x004e5800 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e20au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e5800(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_44e20a: ; /* MOV EAX,[0x005cfbcc] */
  r_EAX = M32(0x5cfbccu);
  /* IMUL ESI,ESI,0xedd7 */
  u76700_8 = (uint64_t)(int64_t)(int32_t)r_ESI;
  u76800_8 = (uint64_t)(int64_t)(int32_t)0xedd7u;
  u76a00_8 = (uint64_t)(u76700_8 * u76800_8);
  r_ESI = (uint32_t)(u76a00_8);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA ECX,[ESI + EAX*0x1 + 0x131] */
  u7a00_4 = (uint32_t)(0x131u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x325 */
  r_EDX = 0x325u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* MOV dword ptr [0x005cfbd4],0x0 */
  W32(0x5cfbd4u, 0x0u);
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e23au);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EAX,[0x005cfbc4] */
  r_EAX = M32(0x5cfbc4u);
  /* CMP EAX,0x5 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x5u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0044e2fd */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e2fd;
  /* MOV EDX,dword ptr [0x005cfbcc] */
  r_EDX = M32(0x5cfbccu);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EAX,[ESI + EDX*0x1 + 0x2c8] */
  u7a00_4 = (uint32_t)(0x2c8u + r_ESI);
  u7b00_4 = (uint32_t)(r_EDX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EAX = u7d00_4;
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x329 */
  r_EDX = 0x329u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e269u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005cfbcc] */
  r_ECX = M32(0x5cfbccu);
  /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ESI + ECX*0x1 + 0xed10] */
  u7a00_4 = (uint32_t)(0xed10u + r_ESI);
  u7b00_4 = (uint32_t)(r_ECX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  u17000_1 = M8(u7d00_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV dword ptr [ESP + 0x4],0xc6d */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0xc6du;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x8],0xc6e */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = 0xc6eu;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0xc],0xc6f */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  ua300_4 = 0xc6fu;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x10],0xc70 */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
  ua300_4 = 0xc70u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x14],0xc71 */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  ua300_4 = 0xc71u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x18],0xc72 */
  u7600_4 = (uint32_t)(0x18u + r_ESP);
  ua300_4 = 0xc72u;
  W32(u7600_4, ua300_4);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x0044e2b1 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_44e2b1;
  /* CMP EAX,0x6 */
  u61b00_4 = r_EAX;
  r_OF = SBORROW32(u61b00_4, 0x6u);
  u61d00_4 = (uint32_t)(u61b00_4 - 0x6u);
  r_SF = (uint8_t)((int32_t)u61d00_4 < (int32_t)0x0u);
  /* JL 0x0044e2b3 */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_44e2b3;
L_44e2b1: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
L_44e2b3: ; /* MOV ECX,dword ptr [ESP + EAX*0x4 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESP);
  u7200_4 = (uint32_t)(r_EAX * 0x4u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17200_4 = M32(u7400_4);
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
  W32(r_ESP, 0x44e2cau);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0xc76 */
  r_ECX = 0xc76u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e2d5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* LEA ECX,[ESP + 0x48] */
  u7600_4 = (uint32_t)(0x48u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e2e0u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESP + 0x30] */
  u7600_4 = (uint32_t)(0x30u + r_ESP);
  r_EDX = u7600_4;
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x331 */
  r_EDX = 0x331u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e2f8u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* JMP 0x0044e46e */
  goto L_44e46e;
L_44e2fd: ; /* CMP EAX,0x4 */
  u61b00_4 = r_EAX;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x4u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x0044e46e */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e46e;
  /* MOV EAX,[0x005cfbcc] */
  r_EAX = M32(0x5cfbccu);
  /* FILD dword ptr [ESI + EAX*0x1 + 0x2bc] */
  u7a00_4 = (uint32_t)(0x2bcu + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7d00_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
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
  /* LEA ECX,[ESP + 0x3c0] */
  u7f00_4 = (uint32_t)(0x3c0u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f0bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e32eu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f0bd0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x824 */
  r_ECX = 0x824u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e339u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV ECX,dword ptr [0x005cfbcc] */
  r_ECX = M32(0x5cfbccu);
  /* FILD dword ptr [ESI + ECX*0x1 + 0x2b8] */
  u7a00_4 = (uint32_t)(0x2b8u + r_ESI);
  u7b00_4 = (uint32_t)(r_ECX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7d00_4);
  r_ST0 = ((double)(int32_t)ua300_4);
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
  /* LEA ECX,[ESP + 0x174] */
  u7f00_4 = (uint32_t)(0x174u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e362u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x823 */
  r_ECX = 0x823u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e36du);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [0x005cfbcc] */
  r_EDX = M32(0x5cfbccu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* LEA EDX,[ESI + EDX*0x1 + 0x2b2] */
  u7a00_4 = (uint32_t)(0x2b2u + r_ESI);
  u7b00_4 = (uint32_t)(r_EDX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_EDX = u7d00_4;
  /* LEA ECX,[ESP + 0x300] */
  u7f00_4 = (uint32_t)(0x300u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f0330 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e389u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0330(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x822 */
  r_ECX = 0x822u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e394u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005cfbcc] */
  r_EAX = M32(0x5cfbccu);
  /* LEA ECX,[ESI + EAX*0x1 + 0x131] */
  u7a00_4 = (uint32_t)(0x131u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x594d38 */
  r_EDX = 0x594d38u;
  /* MOV ECX,0x60a83c */
  r_ECX = 0x60a83cu;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e3b1u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EAX,[0x005cfbcc] */
  r_EAX = M32(0x5cfbccu);
  /* FILD dword ptr [ESI + EAX*0x1 + 0x2c4] */
  u7a00_4 = (uint32_t)(0x2c4u + r_ESI);
  u7b00_4 = (uint32_t)(r_EAX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7d00_4);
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
  /* LEA ECX,[ESP + 0x240] */
  u7f00_4 = (uint32_t)(0x240u + r_ESP);
  r_ECX = u7f00_4;
  /* CALL 0x004f05c0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e3e0u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f05c0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x826 */
  r_ECX = 0x826u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e3ebu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV ECX,dword ptr [0x005cfbcc] */
  r_ECX = M32(0x5cfbccu);
  /* FILD dword ptr [ESI + ECX*0x1 + 0x2c0] */
  u7a00_4 = (uint32_t)(0x2c0u + r_ESI);
  u7b00_4 = (uint32_t)(r_ECX * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua300_4 = M32(u7d00_4);
  r_ST0 = ((double)(int32_t)ua300_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0xb */
  u84b00_4 = 0xbu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* SUB ESP,0x8 */
  r_ESP = (uint32_t)(r_ESP - 0x8u);
  /* MOV EDX,0x8 */
  r_EDX = 0x8u;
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
  /* LEA ECX,[ESP + 0x50] */
  u7600_4 = (uint32_t)(0x50u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004f0bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e40fu);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_4f0bd0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,0x825 */
  r_ECX = 0x825u;
  /* CALL 0x004f1f40 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e41au);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f1f40(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,0x594db4 */
  r_EDX = 0x594db4u;
  /* MOV ECX,0x612398 */
  r_ECX = 0x612398u;
  /* CALL 0x004f0bf0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e42au);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4f0bf0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* MOV EDI,0x612398 */
  r_EDI = 0x612398u;
  /* SCASB.REPNE ES:EDI */
  { uint8_t al_ = (uint8_t)r_EAX; int d_ = r_DF ? -1 : 1; while (r_ECX) { r_ECX--; uint8_t b_ = M8(r_EDI); r_EDI += d_; uint8_t res_ = (uint8_t)(al_ - b_); r_CF = al_ < b_; r_ZF = res_ == 0; r_SF = res_ >> 7; r_OF = SBORROW8(al_, b_); r_PF = !(__builtin_popcount(res_) & 1); r_AF = ((al_ ^ b_ ^ res_) >> 4) & 1; if (r_ZF) break; } }
  /* NOT ECX */
  r_ECX = (uint32_t)(~r_ECX);
  /* SUB EDI,ECX */
  r_EDI = (uint32_t)(r_EDI - r_ECX);
  /* MOV ESI,EDI */
  r_ESI = r_EDI;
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
  /* MOV EDI,0x60a83c */
  r_EDI = 0x60a83cu;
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
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* AND ECX,0x3 */
  r_ECX = (uint32_t)(r_ECX & 0x3u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOVSB.REP ES:EDI,ESI */
  { if (!r_DF) { rep_movs_fwd(r_EDI, r_ESI, r_ECX * 1u); r_EDI += r_ECX * 1u; r_ESI += r_ECX * 1u; r_ECX = 0; } else { while (r_ECX) { W8(r_EDI, M8(r_ESI)); r_EDI -= 1; r_ESI -= 1; r_ECX--; } } }
  /* PUSH 0x60a83c */
  u84f00_4 = 0x60a83cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x329 */
  r_EDX = 0x329u;
  /* MOV ECX,0x71 */
  r_ECX = 0x71u;
  /* CALL 0x004e7c50 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e46du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7c50(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_44e46e: ; /* MOV EAX,[0x005cfbd0] */
  r_EAX = M32(0x5cfbd0u);
  /* LEA ECX,[ESP + 0x4] */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  r_ECX = u7600_4;
  /* MOV dword ptr [ESP + 0x4],0x8f */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x8fu;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP + 0x8],EAX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_EAX;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e7bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e488u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_4e7bd0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* CMP dword ptr [ESP + 0xc],-0x1 */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  u17200_4 = M32(u7600_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0xffffffffu);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* JNZ 0x0044e4ab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e4ab;
  /* MOV EAX,[0x005b2130] */
  r_EAX = M32(0x5b2130u);
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x0044e4ab */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_44e4ab;
  /* MOV dword ptr [ESP + 0x4],0x326 */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x326u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP],0x91 */
  ua300_4 = 0x91u;
  W32(r_ESP, ua300_4);
  /* JMP 0x0044e4bb */
  goto L_44e4bb;
L_44e4ab: ; /* MOV dword ptr [ESP + 0x4],0x326 */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x326u;
  W32(u7600_4, ua300_4);
  /* MOV dword ptr [ESP],0x65 */
  ua300_4 = 0x65u;
  W32(r_ESP, ua300_4);
L_44e4bb: ; /* LEA ECX,[ESP] */
  r_ECX = r_ESP;
  /* MOV dword ptr [ESP + 0x8],0x2 */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = 0x2u;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e7bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e4ccu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4e7bd0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* LEA ECX,[ESP] */
  r_ECX = r_ESP;
  /* MOV dword ptr [ESP + 0x4],0x32a */
  u7600_4 = (uint32_t)(0x4u + r_ESP);
  ua300_4 = 0x32au;
  W32(u7600_4, ua300_4);
  /* CALL 0x004e7bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x44e4ddu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e7bd0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* ADD ESP,0x470 */
  r_ESP = (uint32_t)(r_ESP + 0x470u);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40277a(rt_cpu *cpu) {
  
  PROF_ENTER(0x40277au);
  /* JMP 0x004b7350 */
  {  PROF_EXIT(); f_4b7350(cpu); return; }
}

void f_40277f(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18900_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u6600_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7100_4 = 0; uint32_t u7200_4 = 0; uint32_t u7400_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x40277fu);
  /* JMP 0x00459340 */
  goto L_459340;
L_459340: ; /* PUSH 0xfffffb2e */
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
  /* MOV ECX,0x598e2c */
  r_ECX = 0x598e2cu;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459377u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* DEC dword ptr [0x005f21f8] */
  W32(0x5f21f8u, (uint32_t)(M32(0x5f21f8u) - 0x1u));
  r_ZF = (uint8_t)(M32(0x5f21f8u) == 0x0u);
  /* JNZ 0x004593a2 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4593a2;
  /* CALL 0x00402cc5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459384u);
  { cpu->ESP = r_ESP; f_402cc5(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x004f1ef0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459389u);
  { cpu->ESP = r_ESP; f_4f1ef0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x00401d84 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45938eu);
  { cpu->ESP = r_ESP; f_401d84(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x004e5a60 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459393u);
  { cpu->ESP = r_ESP; f_4e5a60(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x004f41d0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x459398u);
  { cpu->ESP = r_ESP; f_4f41d0(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CALL 0x004e9eb0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x45939du);
  { cpu->ESP = r_ESP; f_4e9eb0(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* JMP 0x004e5870 */
  goto L_4e5870;
L_4593a2: ; /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4e5870: ; /* MOV EAX,[0x0060a198] */
  r_EAX = M32(0x60a198u);
  /* SUB ESP,0x12c */
  r_ESP = (uint32_t)(r_ESP - 0x12cu);
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDI,[EAX + -0x1] */
  u6600_4 = (uint32_t)(r_EAX + 0xffffffffu);
  r_EDI = u6600_4;
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JL 0x004e58fd */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4e58fd;
  /* LEA EAX,[EDI + EDI*0x2] */
  u6a00_4 = (uint32_t)(r_EDI * 0x2u);
  u6c00_4 = (uint32_t)(r_EDI + u6a00_4);
  r_EAX = u6c00_4;
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA ESI,[EAX + EAX*0x4] */
  u6a00_4 = (uint32_t)(r_EAX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  r_ESI = u6c00_4;
L_4e588a: ; /* MOV ECX,dword ptr [0x0060a194] */
  r_ECX = M32(0x60a194u);
  /* CMP dword ptr [ECX + EDI*0x4],0x0 */
  u6a00_4 = (uint32_t)(r_EDI * 0x4u);
  u6c00_4 = (uint32_t)(r_ECX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x0u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JZ 0x004e58f4 */
  if (r_ZF) goto L_4e58f4;
  /* MOV EAX,[0x0060a190] */
  r_EAX = M32(0x60a190u);
  /* MOV EDX,dword ptr [ESI + EAX*0x1] */
  u6a00_4 = (uint32_t)(r_EAX * 0x1u);
  u6c00_4 = (uint32_t)(r_ESI + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [ESI + EAX*0x1 + 0xd] */
  u7100_4 = (uint32_t)(0xdu + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  u17100_2 = M16(u7400_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* LEA EDX,[ESI + EAX*0x1 + 0x4] */
  u7100_4 = (uint32_t)(0x4u + r_ESI);
  u7200_4 = (uint32_t)(r_EAX * 0x1u);
  u7400_4 = (uint32_t)(u7100_4 + u7200_4);
  r_EDX = u7400_4;
  /* LEA EAX,[ESP + 0xc] */
  u7600_4 = (uint32_t)(0xcu + r_ESP);
  r_EAX = u7600_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* PUSH 0x59f9a8 */
  u84f00_4 = 0x59f9a8u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x0054daf5 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e58bbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_54daf5(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* ADD ESP,0x14 */
  r_ESP = (uint32_t)(r_ESP + 0x14u);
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
  /* LEA ECX,[ESP + 0x28] */
  u7600_4 = (uint32_t)(0x28u + r_ESP);
  r_ECX = u7600_4;
  /* CALL 0x004ea280 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4e58f4u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4ea280(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
L_4e58f4: ; /* DEC EDI */
  r_EDI = (uint32_t)(r_EDI - 0x1u);
  /* SUB ESI,0xf */
  r_ESI = (uint32_t)(r_ESI - 0xfu);
  /* TEST EDI,EDI */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EDI & r_EDI);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  /* JGE 0x004e588a */
  u18900_1 = (uint8_t)(r_OF == r_SF);
  if (u18900_1) goto L_4e588a;
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
L_4e58fd: ; /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
  /* ADD ESP,0x12c */
  r_ESP = (uint32_t)(r_ESP + 0x12cu);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402784(rt_cpu *cpu) {
  
  PROF_ENTER(0x402784u);
  /* JMP 0x00412040 */
  {  PROF_EXIT(); f_412040(cpu); return; }
}

void f_402789(rt_cpu *cpu) {
  
  PROF_ENTER(0x402789u);
  /* JMP 0x00457b40 */
  {  PROF_EXIT(); f_457b40(cpu); return; }
}

void f_40278e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40278eu);
  /* JMP 0x00416230 */
  {  PROF_EXIT(); f_416230(cpu); return; }
}

void f_402793(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402793u);
  /* JMP 0x004c3720 */
  goto L_4c3720;
L_4c3720: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,ECX */
  r_ESI = r_ECX;
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004c3750 */
  if (r_ZF) goto L_4c3750;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
L_4c372d: ; /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c3734u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV EDI,dword ptr [EAX + 0x46] */
  u6600_4 = (uint32_t)(r_EAX + 0x46u);
  u17200_4 = M32(u6600_4);
  r_EDI = u17200_4;
  /* MOV ECX,EAX */
  r_ECX = r_EAX;
  /* CALL 0x0040240a */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c373eu);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESP = r_ESP; f_40240a(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* PUSH EDI */
  u41500_4 = r_EDI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3880 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c3746u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4f3880(cpu); r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* MOV ECX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_ECX = u17200_4;
  /* MOV EAX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004c372d */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c372d;
  /* POP EDI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EDI = u84300_4;
L_4c3750: ; /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_402798(rt_cpu *cpu) {
  
  PROF_ENTER(0x402798u);
  /* JMP 0x00450580 */
  {  PROF_EXIT(); f_450580(cpu); return; }
}

void f_40279d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40279du);
  /* JMP 0x0048f980 */
  {  PROF_EXIT(); f_48f980(cpu); return; }
}

void f_4027a2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027a2u);
  /* JMP 0x004c56d0 */
  {  PROF_EXIT(); f_4c56d0(cpu); return; }
}

void f_4027a7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027a7u);
  /* JMP 0x004483a0 */
  {  PROF_EXIT(); f_4483a0(cpu); return; }
}

void f_4027ac(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint8_t u60f00_1 = 0; uint8_t u61100_1 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0; double ua9d00_10 = 0; double ub1700_10 = 0;
  PROF_ENTER(0x4027acu);
  /* JMP 0x004bd350 */
  goto L_4bd350;
L_4bd350: ; /* PUSH ECX */
  u41500_4 = r_ECX;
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* CALL dword ptr [EAX + 0x18] */
  u6600_4 = (uint32_t)(r_EAX + 0x18u);
  u17200_4 = M32(u6600_4);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd35cu);
  { uint32_t t_ = u5ef00_4; cpu->EAX = r_EAX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  W32(r_ESP, 0x4bd364u);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004014fb */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd370u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4014fb(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JNZ 0x004bd383 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd383;
  /* MOV EDX,EDI */
  r_EDX = r_EDI;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004023a6 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd37du);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4023a6(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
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
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bd383: ; /* CMP byte ptr [EAX + 0x1d3],0x2 */
  u6800_4 = (uint32_t)(r_EAX + 0x1d3u);
  u17000_1 = M8(u6800_4);
  u60f00_1 = u17000_1;
  u61100_1 = (uint8_t)(u60f00_1 - 0x2u);
  r_ZF = (uint8_t)(u61100_1 == 0x0u);
  /* JNZ 0x004bd3c5 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4bd3c5;
  /* XOR ECX,ECX */
  r_ECX = (uint32_t)(r_ECX ^ r_ECX);
  /* MOV CX,word ptr [EAX + 0x1d4] */
  u6800_4 = (uint32_t)(r_EAX + 0x1d4u);
  u17100_2 = M16(u6800_4);
  r_ECX = (uint32_t)((r_ECX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* MOV dword ptr [ESP + 0x8],ECX */
  u7600_4 = (uint32_t)(0x8u + r_ESP);
  ua300_4 = r_ECX;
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
  /* DEC ECX */
  r_ECX = (uint32_t)(r_ECX - 0x1u);
  /* MOV word ptr [EAX + 0x1d4],CX */
  u6800_4 = (uint32_t)(r_EAX + 0x1d4u);
  ua200_2 = ((uint16_t)r_ECX);
  W16(u6800_4, ua200_2);
  /* FMUL double ptr [0x0057d8a0] */
  ub1700_10 = (u2d(M64(0x57d8a0u)));
  r_ST0 = (r_ST0 * ub1700_10);
  /* FIADD dword ptr [0x00613b98] */
  ua9d00_10 = ((double)(int32_t)M32(0x613b98u));
  r_ST0 = (r_ST0 + ua9d00_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bd3b6u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x18 */
  u84b00_4 = 0x18u;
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
  W32(r_ESP, 0x4bd3c5u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
L_4bd3c5: ; /* MOV dword ptr [EDI],0x0 */
  ua300_4 = 0x0u;
  W32(r_EDI, ua300_4);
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

void f_4027b1(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027b1u);
  /* JMP 0x00448de0 */
  {  PROF_EXIT(); f_448de0(cpu); return; }
}

void f_4027b6(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027b6u);
  /* JMP 0x004cfc50 */
  {  PROF_EXIT(); f_4cfc50(cpu); return; }
}

void f_4027bb(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027bbu);
  /* JMP 0x004c6740 */
  {  PROF_EXIT(); f_4c6740(cpu); return; }
}

void f_4027c0(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u7a00_4 = 0; uint32_t u7b00_4 = 0; uint32_t u7d00_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0; uint32_t ua300_4 = 0; double ub7b00_10 = 0;
  PROF_ENTER(0x4027c0u);
  /* JMP 0x00439b50 */
  goto L_439b50;
L_439b50: ; /* MOV EAX,[0x005b03fc] */
  r_EAX = M32(0x5b03fcu);
  /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ESI,dword ptr [ESP + 0x14] */
  u7600_4 = (uint32_t)(0x14u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_ESI = u17200_4;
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
  /* LEA ECX,[ESI + 0x960] */
  u6800_4 = (uint32_t)(r_ESI + 0x960u);
  r_ECX = u6800_4;
  /* PUSH 0x1 */
  u84b00_4 = 0x1u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV dword ptr [ESP + 0x34],ECX */
  u7600_4 = (uint32_t)(0x34u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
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
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x2 */
  u84b00_4 = 0x2u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* FSUB float ptr [0x005b03f4] */
  ub7b00_10 = (u2f(M32(0x5b03f4u)));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* PUSH 0x7d0 */
  u84f00_4 = 0x7d0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x439b90u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EDX,dword ptr [ESP + 0x48] */
  u7600_4 = (uint32_t)(0x48u + r_ESP);
  u17200_4 = M32(u7600_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [0x005b03f0] */
  r_ECX = M32(0x5b03f0u);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005b0430] */
  r_EAX = M32(0x5b0430u);
  /* ADD EDX,0xfffff830 */
  r_EDX = (uint32_t)(r_EDX + 0xfffff830u);
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EDX,dword ptr [EAX + ECX*0x4] */
  u6a00_4 = (uint32_t)(r_ECX * 0x4u);
  u6c00_4 = (uint32_t)(r_EAX + u6a00_4);
  u17200_4 = M32(u6c00_4);
  r_EDX = u17200_4;
  /* MOV ECX,dword ptr [0x005b044c] */
  r_ECX = M32(0x5b044cu);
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
  W32(r_ESP, 0x439bbbu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4027f7(cpu); r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
  /* MOV EAX,[0x005b03fc] */
  r_EAX = M32(0x5b03fcu);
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
  /* LEA ECX,[EAX + ESI*0x1 + 0x8de] */
  u7a00_4 = (uint32_t)(0x8deu + r_EAX);
  u7b00_4 = (uint32_t)(r_ESI * 0x1u);
  u7d00_4 = (uint32_t)(u7a00_4 + u7b00_4);
  r_ECX = u7d00_4;
  /* MOV dword ptr [ESP + 0x20],ECX */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
  ua300_4 = r_ECX;
  W32(u7600_4, ua300_4);
  /* FILD dword ptr [ESP + 0x20] */
  u7600_4 = (uint32_t)(0x20u + r_ESP);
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
  /* PUSH 0x1d */
  u84b00_4 = 0x1du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSUB float ptr [0x005b03f4] */
  ub7b00_10 = (u2f(M32(0x5b03f4u)));
  r_ST0 = (r_ST0 - ub7b00_10);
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
  /* FSUB float ptr [0x0057c88c] */
  ub7b00_10 = (u2f(M32(0x57c88cu)));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* FSUB float ptr [0x0057c888] */
  ub7b00_10 = (u2f(M32(0x57c888u)));
  r_ST0 = (r_ST0 - ub7b00_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x439bfdu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV EAX,[0x005d7610] */
  r_EAX = M32(0x5d7610u);
  /* MOV ECX,dword ptr [EAX] */
  u17200_4 = M32(r_EAX);
  r_ECX = u17200_4;
  /* PUSH 0x67c */
  u84f00_4 = 0x67cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84f00_4);
  /* MOV EDX,0x60c188 */
  r_EDX = 0x60c188u;
  /* CALL 0x00501b90 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x439c14u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_501b90(cpu); r_EAX = cpu->EAX; r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* POP ESI */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESI = u84300_4;
  /* RET 0x1c */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x1cu);
  { cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4027c5(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027c5u);
  /* JMP 0x00411ba0 */
  {  PROF_EXIT(); f_411ba0(cpu); return; }
}

void f_4027ca(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027cau);
  /* JMP 0x004657f0 */
  {  PROF_EXIT(); f_4657f0(cpu); return; }
}

void f_4027cf(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027cfu);
  /* JMP 0x0041fd90 */
  {  PROF_EXIT(); f_41fd90(cpu); return; }
}

void f_4027d4(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027d4u);
  /* JMP 0x004661a0 */
  {  PROF_EXIT(); f_4661a0(cpu); return; }
}

void f_4027d9(rt_cpu *cpu) {
  uint32_t r_ESP = cpu->ESP;
  PROF_ENTER(0x4027d9u);
  /* JMP 0x0048f860 */
  goto L_48f860;
L_48f860: ; /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_4027de(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027deu);
  /* JMP 0x004b05b0 */
  {  PROF_EXIT(); f_4b05b0(cpu); return; }
}

void f_4027e3(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027e3u);
  /* JMP 0x0046f410 */
  {  PROF_EXIT(); f_46f410(cpu); return; }
}

void f_4027e8(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027e8u);
  /* JMP 0x0045b6f0 */
  {  PROF_EXIT(); f_45b6f0(cpu); return; }
}

void f_4027ed(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027edu);
  /* JMP 0x0043a130 */
  {  PROF_EXIT(); f_43a130(cpu); return; }
}

void f_4027f2(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027f2u);
  /* JMP 0x0048e860 */
  {  PROF_EXIT(); f_48e860(cpu); return; }
}

void f_4027f7(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027f7u);
  /* JMP 0x00452940 */
  {  PROF_EXIT(); f_452940(cpu); return; }
}

void f_4027fc(rt_cpu *cpu) {
  
  PROF_ENTER(0x4027fcu);
  /* JMP 0x004a8b20 */
  {  PROF_EXIT(); f_4a8b20(cpu); return; }
}

void f_402801(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint8_t u18700_1 = 0; uint8_t u18a00_1 = 0; uint8_t u18c00_1 = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u61b00_4 = 0; uint32_t u61d00_4 = 0; uint32_t u62d00_4 = 0; uint32_t u62f00_4 = 0; uint32_t u6600_4 = 0; uint32_t u84300_4 = 0; uint32_t ua300_4 = 0; uint32_t ua4600_4 = 0;
  PROF_ENTER(0x402801u);
  /* JMP 0x004c3470 */
  goto L_4c3470;
L_4c3470: ; /* MOV EAX,[0x005f21ac] */
  r_EAX = M32(0x5f21acu);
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
  /* JZ 0x004c34b3 */
  if (r_ZF) goto L_4c34b3;
  /* MOV ECX,dword ptr [EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* TEST ECX,ECX */
  ua4600_4 = (uint32_t)(r_ECX & r_ECX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* LEA EDI,[EAX + 0x4] */
  u6600_4 = (uint32_t)(r_EAX + 0x4u);
  r_EDI = u6600_4;
  /* JZ 0x004c34b3 */
  if (r_ZF) goto L_4c34b3;
  /* MOV EAX,dword ptr [ECX + 0x1c] */
  u6600_4 = (uint32_t)(r_ECX + 0x1cu);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* XOR ESI,ESI */
  r_ESI = (uint32_t)(r_ESI ^ r_ESI);
  /* TEST EAX,EAX */
  r_OF = 0x0u;
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_SF = (uint8_t)((int32_t)ua4600_4 < (int32_t)0x0u);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JLE 0x004c34b3 */
  u18a00_1 = (uint8_t)(r_OF != r_SF);
  u18c00_1 = (uint8_t)(r_ZF | u18a00_1);
  if (u18c00_1) goto L_4c34b3;
L_4c348e: ; /* PUSH ESI */
  u41500_4 = r_ESI;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004f3bd0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4c3494u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->EDX = r_EDX; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4f3bd0(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; }
  /* CMP dword ptr [EAX],0x1 */
  u17200_4 = M32(r_EAX);
  u61b00_4 = u17200_4;
  u61d00_4 = (uint32_t)(u61b00_4 - 0x1u);
  r_ZF = (uint8_t)(u61d00_4 == 0x0u);
  /* JNZ 0x004c34a9 */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4c34a9;
  /* MOV EDX,dword ptr [EAX + 0x9] */
  u6600_4 = (uint32_t)(r_EAX + 0x9u);
  u17200_4 = M32(u6600_4);
  r_EDX = u17200_4;
  /* TEST EDX,EDX */
  ua4600_4 = (uint32_t)(r_EDX & r_EDX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* LEA ECX,[EAX + 0xd] */
  u6600_4 = (uint32_t)(r_EAX + 0xdu);
  r_ECX = u6600_4;
  /* MOV dword ptr [EAX + 0x5],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x5u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
  /* JZ 0x004c34a9 */
  if (r_ZF) goto L_4c34a9;
  /* MOV dword ptr [EAX + 0x9],ECX */
  u6600_4 = (uint32_t)(r_EAX + 0x9u);
  ua300_4 = r_ECX;
  W32(u6600_4, ua300_4);
L_4c34a9: ; /* MOV ECX,dword ptr [EDI] */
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
  /* JL 0x004c348e */
  u18700_1 = (uint8_t)(r_OF != r_SF);
  if (u18700_1) goto L_4c348e;
L_4c34b3: ; /* POP EDI */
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

void f_402806(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint32_t u41500_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x402806u);
  /* JMP 0x00483200 */
  goto L_483200;
L_483200: ; /* PUSH -0x1 */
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
  /* PUSH EDX */
  u41500_4 = r_EDX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* XOR EDX,EDX */
  r_EDX = (uint32_t)(r_EDX ^ r_EDX);
  /* MOV ECX,0x10 */
  r_ECX = 0x10u;
  /* CALL 0x00402329 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x483213u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_402329(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40280b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40280bu);
  /* JMP 0x00435dd0 */
  {  PROF_EXIT(); f_435dd0(cpu); return; }
}

void f_402810(rt_cpu *cpu) {
  
  PROF_ENTER(0x402810u);
  /* JMP 0x00467970 */
  {  PROF_EXIT(); f_467970(cpu); return; }
}

void f_402815(rt_cpu *cpu) {
  uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint8_t u17000_1 = 0; uint32_t u6600_4 = 0;
  PROF_ENTER(0x402815u);
  /* JMP 0x0041f450 */
  goto L_41f450;
L_41f450: ; /* MOV AL,byte ptr [ECX + 0x2e] */
  u6600_4 = (uint32_t)(r_ECX + 0x2eu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40281a(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0;
  PROF_ENTER(0x40281au);
  /* JMP 0x00404d20 */
  goto L_404d20;
L_404d20: ; /* MOV dword ptr [0x00584ec8],ECX */
  W32(0x584ec8u, r_ECX);
  /* PUSH 0x0 */
  u84b00_4 = 0x0u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV EDX,0xa */
  r_EDX = 0xau;
  /* MOV ECX,0x3 */
  r_ECX = 0x3u;
  /* CALL 0x004015dc */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x404d37u);
  { cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; f_4015dc(cpu); r_ECX = cpu->ECX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40281f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40281fu);
  /* JMP 0x00424100 */
  {  PROF_EXIT(); f_424100(cpu); return; }
}

void f_402824(rt_cpu *cpu) {
  
  PROF_ENTER(0x402824u);
  /* JMP 0x0045ece0 */
  {  PROF_EXIT(); f_45ece0(cpu); return; }
}

void f_402829(rt_cpu *cpu) {
  
  PROF_ENTER(0x402829u);
  /* JMP 0x00490a30 */
  {  PROF_EXIT(); f_490a30(cpu); return; }
}

void f_40282e(rt_cpu *cpu) {
  
  PROF_ENTER(0x40282eu);
  /* JMP 0x0048b5c0 */
  {  PROF_EXIT(); f_48b5c0(cpu); return; }
}

void f_402833(rt_cpu *cpu) {
  
  PROF_ENTER(0x402833u);
  /* JMP 0x0048b560 */
  {  PROF_EXIT(); f_48b560(cpu); return; }
}

void f_402838(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u84b00_4 = 0; uint32_t u84f00_4 = 0;
  PROF_ENTER(0x402838u);
  /* JMP 0x0049f830 */
  goto L_49f830;
L_49f830: ; /* MOV ECX,dword ptr [0x005b039c] */
  r_ECX = M32(0x5b039cu);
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
  /* MOV dword ptr [0x0059cd70],0xffffffff */
  W32(0x59cd70u, 0xffffffffu);
  /* CALL 0x004e82e0 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x49f851u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4e82e0(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* JMP 0x004e6f90 */
  {  PROF_EXIT(); f_4e6f90(cpu); return; }
}

void f_40283d(rt_cpu *cpu) {
  
  PROF_ENTER(0x40283du);
  /* JMP 0x00427060 */
  {  PROF_EXIT(); f_427060(cpu); return; }
}

void f_402842(rt_cpu *cpu) {
  
  PROF_ENTER(0x402842u);
  /* JMP 0x00416750 */
  {  PROF_EXIT(); f_416750(cpu); return; }
}

void f_402847(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDX = cpu->EDX; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint32_t u17200_4 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; uint32_t u6600_4 = 0; uint32_t ua1200_4 = 0;
  PROF_ENTER(0x402847u);
  /* JMP 0x0041f250 */
  goto L_41f250;
L_41f250: ; /* XOR EAX,EAX */
  r_EAX = (uint32_t)(r_EAX ^ r_EAX);
  /* MOV AL,byte ptr [ECX + 0xd] */
  u6600_4 = (uint32_t)(r_ECX + 0xdu);
  u17000_1 = M8(u6600_4);
  r_EAX = (uint32_t)((r_EAX & 0xffffff00u) | ((uint32_t)(u17000_1) << 0));
  /* MOV EDX,EAX */
  r_EDX = r_EAX;
  /* MOV EAX,dword ptr [ECX + 0x8] */
  u6600_4 = (uint32_t)(r_ECX + 0x8u);
  u17200_4 = M32(u6600_4);
  r_EAX = u17200_4;
  /* SHR EDX,0x1 */
  r_EDX = SHR32(r_EDX, 0x1u);
  /* SUB EAX,EDX */
  r_EAX = (uint32_t)(r_EAX - r_EDX);
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40284c(rt_cpu *cpu) {
  
  PROF_ENTER(0x40284cu);
  /* JMP 0x00436c10 */
  {  PROF_EXIT(); f_436c10(cpu); return; }
}

void f_402851(rt_cpu *cpu) {
  
  PROF_ENTER(0x402851u);
  /* JMP 0x0048bd00 */
  {  PROF_EXIT(); f_48bd00(cpu); return; }
}

void f_402856(rt_cpu *cpu) {
  
  PROF_ENTER(0x402856u);
  /* JMP 0x00408590 */
  {  PROF_EXIT(); f_408590(cpu); return; }
}

void f_40285b(rt_cpu *cpu) {
  
  PROF_ENTER(0x40285bu);
  /* JMP 0x004e43b0 */
  {  PROF_EXIT(); f_4e43b0(cpu); return; }
}

void f_402860(rt_cpu *cpu) {
  
  PROF_ENTER(0x402860u);
  /* JMP 0x0040f5a0 */
  {  PROF_EXIT(); f_40f5a0(cpu); return; }
}

void f_402865(rt_cpu *cpu) {
  
  PROF_ENTER(0x402865u);
  /* JMP 0x00422590 */
  {  PROF_EXIT(); f_422590(cpu); return; }
}

void f_40286a(rt_cpu *cpu) {
  uint32_t r_ECX = cpu->ECX; uint32_t r_ESP = cpu->ESP; uint32_t u41500_4 = 0;
  PROF_ENTER(0x40286au);
  /* JMP 0x004595f0 */
  goto L_4595f0;
L_4595f0: ; /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4595fcu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017f3(cpu); r_ECX = cpu->ECX; r_ESP = cpu->ESP; }
  /* RET */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->ESP = r_ESP; PROF_EXIT(); return; }
}

void f_40286f(rt_cpu *cpu) {
  
  PROF_ENTER(0x40286fu);
  /* JMP 0x004b74f0 */
  {  PROF_EXIT(); f_4b74f0(cpu); return; }
}

void f_402874(rt_cpu *cpu) {
  
  PROF_ENTER(0x402874u);
  /* JMP 0x00459a30 */
  {  PROF_EXIT(); f_459a30(cpu); return; }
}

void f_402879(rt_cpu *cpu) {
  
  PROF_ENTER(0x402879u);
  /* JMP 0x0040e2d0 */
  {  PROF_EXIT(); f_40e2d0(cpu); return; }
}

void f_40287e(rt_cpu *cpu) {
  uint8_t r_CF = 0; uint32_t r_EAX = cpu->EAX; uint32_t r_EBX = cpu->EBX; uint32_t r_ECX = cpu->ECX; uint32_t r_EDI = cpu->EDI; uint32_t r_EDX = cpu->EDX; uint32_t r_ESI = cpu->ESI; uint32_t r_ESP = cpu->ESP; uint8_t r_OF = 0; uint8_t r_PF = 0; uint8_t r_SF = 0; double r_ST0 = cpu->ST0; double r_ST1 = cpu->ST1; double r_ST2 = cpu->ST2; double r_ST3 = cpu->ST3; double r_ST4 = cpu->ST4; double r_ST5 = cpu->ST5; double r_ST6 = cpu->ST6; double r_ST7 = cpu->ST7; uint8_t r_ZF = 0; uint8_t u17000_1 = 0; uint16_t u17100_2 = 0; uint32_t u17200_4 = 0; uint8_t u17c00_1 = 0; uint32_t u41500_4 = 0; uint8_t u49800_1 = 0; uint16_t u49800_2 = 0; uint32_t u49800_4 = 0; uint8_t u49900_1 = 0; uint8_t u49a00_1 = 0; double u4e300_10 = 0; uint32_t u5ef00_4 = 0; uint16_t u60c00_2 = 0; uint32_t u6600_4 = 0; uint32_t u6800_4 = 0; uint32_t u6a00_4 = 0; uint32_t u6c00_4 = 0; uint32_t u7600_4 = 0; uint32_t u84300_4 = 0; uint32_t u84b00_4 = 0; uint16_t ua200_2 = 0; uint32_t ua300_4 = 0; uint8_t ua3c00_1 = 0; uint32_t ua4600_4 = 0; uint32_t ua900_4 = 0; double ub1500_10 = 0;
  PROF_ENTER(0x40287eu);
  /* JMP 0x004baac0 */
  goto L_4baac0;
L_4baac0: ; /* MOV EAX,[0x005f21bc] */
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
  /* MOV EDI,EDX */
  r_EDI = r_EDX;
  /* JZ 0x004baae2 */
  if (r_ZF) goto L_4baae2;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baadeu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bab30 */
  goto L_4bab30;
L_4baae2: ; /* MOV AX,word ptr [ESI + 0x8f] */
  u6800_4 = (uint32_t)(r_ESI + 0x8fu);
  u17100_2 = M16(u6800_4);
  r_EAX = (uint32_t)((r_EAX & 0xffff0000u) | ((uint32_t)(u17100_2) << 0));
  /* CMP AX,0xffff */
  u60c00_2 = (uint16_t)(((uint16_t)r_EAX) - 0xffffu);
  r_ZF = (uint8_t)(u60c00_2 == 0x0u);
  /* JNZ 0x004baafc */
  u17c00_1 = (uint8_t)(!r_ZF);
  if (u17c00_1) goto L_4baafc;
  /* PUSH 0x13 */
  u84b00_4 = 0x13u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4baaf8u);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x14 */
  u84b00_4 = 0x14u;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* JMP 0x004bab30 */
  goto L_4bab30;
L_4baafc: ; /* MOV ECX,dword ptr [0x005f21b0] */
  r_ECX = M32(0x5f21b0u);
  /* AND EAX,0xffff */
  r_EAX = (uint32_t)(r_EAX & 0xffffu);
  /* PUSH EAX */
  u41500_4 = r_EAX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* CALL 0x004017f3 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab0du);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; f_4017f3(cpu); r_EAX = cpu->EAX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV EBX,EAX */
  r_EBX = r_EAX;
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00401505 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab16u);
  { cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401505(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* TEST EAX,EAX */
  ua4600_4 = (uint32_t)(r_EAX & r_EAX);
  r_ZF = (uint8_t)(ua4600_4 == 0x0u);
  /* JZ 0x004bab48 */
  if (r_ZF) goto L_4bab48;
  /* MOV ECX,dword ptr [ESI + 0x46] */
  u6600_4 = (uint32_t)(r_ESI + 0x46u);
  u17200_4 = M32(u6600_4);
  r_ECX = u17200_4;
  /* PUSH ECX */
  u41500_4 = r_ECX;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u41500_4);
  /* MOV ECX,EBX */
  r_ECX = r_EBX;
  /* CALL 0x00401f73 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab25u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_401f73(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x3d */
  u84b00_4 = 0x3du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab2eu);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* PUSH 0x2c */
  u84b00_4 = 0x2cu;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
L_4bab30: ; /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x0040213f */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab37u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_40213f(cpu); r_ECX = cpu->ECX; r_EDI = cpu->EDI; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI],0x1 */
  ua300_4 = 0x1u;
  W32(r_EDI, ua300_4);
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
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
L_4bab48: ; /* PUSH 0x2d */
  u84b00_4 = 0x2du;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, u84b00_4);
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL 0x004017b7 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab51u);
  { cpu->ECX = r_ECX; cpu->ESP = r_ESP; f_4017b7(cpu); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV dword ptr [EDI],0x0 */
  ua300_4 = 0x0u;
  W32(r_EDI, ua300_4);
  /* MOV EDX,dword ptr [ESI] */
  u17200_4 = M32(r_ESI);
  r_EDX = u17200_4;
  /* MOV ECX,ESI */
  r_ECX = r_ESI;
  /* CALL dword ptr [EDX] */
  u17200_4 = M32(r_EDX);
  u5ef00_4 = u17200_4;
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab5du);
  { uint32_t t_ = u5ef00_4; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; rt_dispatch(cpu, t_); r_EAX = cpu->EAX; r_EBX = cpu->EBX; r_EDI = cpu->EDI; r_ESI = cpu->ESI; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; }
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
  /* FLD float ptr [EAX + 0x6f] */
  u6600_4 = (uint32_t)(r_EAX + 0x6fu);
  r_ST7 = r_ST6;
  r_ST6 = r_ST5;
  r_ST5 = r_ST4;
  r_ST4 = r_ST3;
  r_ST3 = r_ST2;
  r_ST2 = r_ST1;
  r_ST1 = r_ST0;
  ua900_4 = M32(u6600_4);
  r_ST0 = (u2f(ua900_4));
  /* FMUL float ptr [0x0057d2d4] */
  ub1500_10 = (u2f(M32(0x57d2d4u)));
  r_ST0 = (r_ST0 * ub1500_10);
  /* CALL 0x0054dba8 */
  r_ESP = (uint32_t)(r_ESP - 0x4u);
  W32(r_ESP, 0x4bab7cu);
  { cpu->EAX = r_EAX; cpu->ECX = r_ECX; cpu->EDX = r_EDX; cpu->ESP = r_ESP; cpu->ST0 = r_ST0; cpu->ST1 = r_ST1; cpu->ST2 = r_ST2; cpu->ST3 = r_ST3; cpu->ST4 = r_ST4; cpu->ST5 = r_ST5; cpu->ST6 = r_ST6; cpu->ST7 = r_ST7; f_54dba8(cpu); r_EAX = cpu->EAX; r_EDX = cpu->EDX; r_ESP = cpu->ESP; r_ST0 = cpu->ST0; r_ST1 = cpu->ST1; r_ST2 = cpu->ST2; r_ST3 = cpu->ST3; r_ST4 = cpu->ST4; r_ST5 = cpu->ST5; r_ST6 = cpu->ST6; r_ST7 = cpu->ST7; }
  /* MOV ECX,dword ptr [ESP + 0x10] */
  u7600_4 = (uint32_t)(0x10u + r_ESP);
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
  /* MOV word ptr [ECX],AX */
  ua200_2 = ((uint16_t)r_EAX);
  W16(r_ECX, ua200_2);
  /* MOV EAX,0x8 */
  r_EAX = 0x8u;
  /* POP EBX */
  u84300_4 = M32(r_ESP);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_EBX = u84300_4;
  /* RET 0x4 */
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  r_ESP = (uint32_t)(r_ESP + 0x4u);
  { cpu->EAX = r_EAX; cpu->EBX = r_EBX; cpu->ECX = r_ECX; cpu->EDI = r_EDI; cpu->ESI = r_ESI; cpu->ESP = r_ESP; PROF_EXIT(); return; }
}
